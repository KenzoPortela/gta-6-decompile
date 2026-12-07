#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142912cd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eccc0.h"

float sub_142912cd0(uint128_t a1)
{
    uint32_t v1;
    uint128_t v2;
    float v3;

    v1 = *(uint32_u *)&g_149162c7c;
    v2 = sub_1428ed0a0(v1, sub_1401201b0(), a1);
    v3 = as_f32((uint32_t)v2) / as_f32((uint32_t)sub_1401201a0());
    return v3;
}
