#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2f00.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

uint64_t sub_141fe2f00(void *a1, void *a2, void *a3)
{
    uint64_t v1, v6;
    uint128_t v2, v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_147c86198;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&local_28[28] = 0;
    *(uint128_u *)local_28 = insert128(v2, (uint64_t)v_fdiv32x4(v_fsub32x4(v3, v2), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v1) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))), 64, 64);
    *(uint64_u *)&local_28[16] = v1;
    if (v4 != 0) {
        v5 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v5 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)&g_14abbef4c;
    }
    v6 = *(uint16_u *)&g_147c86190;
    *(uint32_u *)&local_28[24] = v5;
    return VCALL(a1, 23)(a1, v6, local_28, 32);
}
