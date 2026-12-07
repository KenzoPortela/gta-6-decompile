#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f2b2a0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"

int32_t sub_145f2b2a0(uint128_t a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint64_u *)&g_149e540b0;
    v2 = *(uint64_u *)&g_149e540a8;
    v3 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v4 = *(uint64_u *)&g_149e540b8;
    v5 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v3, v2), v2, v_fmin_x86_32x4(v_fmuladd32x4(v4, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v1) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v2), v3)), v2), v4);
    v6 = v_ftosi_rtz32x4(v5);
    v7 = v_eq32x4(v6, v6);
    v8 = v_umin32x4(v_add32x4((uint128_t)v1, v7), v6 | (v_ftosi_rtz32x4(v_fsub32x4(v5, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v6, 31)));
    return (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, v_umin32x4((uint128_t)v1, v8)) ^ (uint64_t)v7) & v7 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v8 + (uint32_t)(v8 >> 32) * (uint32_t)v1 : 0xffffffff;
}
