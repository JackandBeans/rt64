//
// RT64
//

#pragma once

#include "rt64_hlsl.h"

#ifdef HLSL_CPU
namespace interop {
#endif
    struct RDPParams {
        float4 primColor;
        float2 primLOD;
        float2 primDepth;
        float4 envColor;
        float4 fogColor;
        float4 blendColor;
        float3 keyCenter;
        float3 keyScale;
        int convertK[6];
        // Pokemon Snap port: when snapPrimBlend is set, the primitive colour
        // this call had in the previous matched frame; the raster shader
        // blends from it to primColor by the sub-frame's weight
        // (hle/rt64_game_frame.cpp, GameFrame::snapMatchPrimColors).
        float4 snapPrevPrimColor;
        float snapPrimBlend;
        // Pokemon Snap port: when snapDepthBlend is set, the primitive depth
        // (primDepth.x) this named rectangle had in the previous matched
        // frame; the raster shader blends from it to primDepth.x by the
        // sub-frame's weight (GameFrame::snapMatchRects), so a puff drawn at
        // one depth meets nearer scenery where the in-between image puts it.
        float snapPrevPrimDepth;
        float snapDepthBlend;
        float snapPrimPad2;
    };
#ifdef HLSL_CPU
};
#endif