#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e9cbd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/scene/scene_1451f3eb0.h"

int8_t sub_140e9cbd0(struct s_140e9cbd0_0 *a1)
{
    uint128_t v1, v2, v3, v5;
    void *v4;
    uint8_t v6;
    uint128_t local_d8;
    uint8_t local_c8[192];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)local_c8 = v_fmuladd32x4(v3, u128(0x3f59c444, 0xbf06964f00000000), v1);
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v3, u128(0x3f59c4443f06964f, 0x3f59c444), v1);
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v3, u128(0x3f59c444bf06964f, 0x3f59c444), v1);
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v3, u128(0xbf59c444bf06964f, 0xbf59c444), v1);
    *(uint128_t *)&local_c8[64] = v_fmuladd32x4(v3, u128(0xbf59c4443f06964f, 0xbf59c444), v1);
    *(uint128_t *)&local_c8[80] = v_fmuladd32x4(v3, u128(0xbf06964f00000000, 0x3f59c444bf06964f), v1);
    *(uint128_t *)&local_c8[96] = v_fmuladd32x4(v3, u128(0x3f06964f00000000, 0x3f59c4443f06964f), v1);
    *(uint128_t *)&local_c8[112] = v_fmuladd32x4(v3, u128(0x3f06964f00000000, 0xbf59c4443f06964f), v1);
    *(uint128_t *)&local_c8[128] = v_fmuladd32x4(v3, u128(0xbf06964f00000000, 0xbf59c444bf06964f), v1);
    *(uint128_t *)&local_c8[144] = v_fmuladd32x4(v3, u128(0xbf59c444, 0xbf06964f00000000), v1);
    *(uint128_t *)&local_c8[160] = v_fmuladd32x4(v3, u128(0xbf59c444, 0x3f06964f00000000), v1);
    *(uint128_t *)&local_c8[176] = v_fmuladd32x4(v3, u128(0x3f59c444, 0x3f06964f00000000), v1);
    v4 = (void *)sub_144dd4320(0);
    v5 = *(uint32_u *)&g_1483bb67c;
    local_d8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = (uint8_t)sub_1451f4060(&g_1483bb610, &local_d8, v4, local_c8, &g_146ade860, 12, 60) ^ 1;
    return v6;
}
