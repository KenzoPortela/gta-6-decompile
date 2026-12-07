#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143013930.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"

void sub_143013930(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    float v1, v2;
    uint64_t v3;
    uint8_t local_48[32];

    *(v256_u *)local_48 = *(v256_u *)&g_14ab5cdc0;
    sub_1451ad0e0(&g_14ab5cdc0, a1, a2, a3);
    v1 = (float)*(int32_u *)&g_14ab5cdd8 * 0.016666668f;
    v2 = v1 * (float)(int32_t)sub_1410344a0();
    *(uint32_u *)&g_147f028f0 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v2);
    v3 = sub_1451acf50(local_48, &g_14ab5cdc0);
    sub_141ab9be0((uint32_t)v3); return;
}
