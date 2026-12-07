#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145729190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"

void sub_145729190(struct s_145729190_0 *a1, void *a2, struct s_145729190_2 *a3)
{
    uint128_t v1, v2, v3, v4, v8;
    uint64_t v5, v21;
    bool v6, v7, v12;
    uint32_t v9, v11, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v10;

    v1 = v_fdiv32x4(v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2)), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), (uint128_t)a1->f0x0_64) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x10_64);
    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, v1) & (uint32_t)v_fcmp_ole32x4(0, v_shuffle32x4(v1, v1, 1, 1, 3, 3))) & 1) == 0) {
        return;
    }
    v2 = v_ftosi_rtz32x4(v1);
    v3 = v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31));
    v4 = v_fcmp_ugt32x4(0, v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v3, u128(0xffffffffffffffff, 0xffffffffffffffff));
    v5 = a1->f0x8_64;
    v6 = (uint32_t)v4 == -1;
    v7 = (uint32_t)(v4 >> 32) == -1;
    v8 = v_fcmp_uge32x4(v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v5) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))) | v_sub32x4(v3, u128(0xffffffffffffffff, 0xffffffffffffffff));
    if (__builtin_expect(!!((v7 | v6) != 0), 0)) {
        a3->f0x14_32 = 0xffffffff;
        if ((uint32_t)(v4 >> 32) == -1) {
            a3->f0x10_32 = 0xffffffff;
            v9 = 0xffffffff;
            v10 = (uint32_t)v8 == -1;
            goto L_b6;
        }
    } else {
        a3->f0x14_32 = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v5, v_umin32x4((uint128_t)v5, v4))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v5 * (uint32_t)(v4 >> 32) + (uint32_t)v4 : 0xffffffff;
    }
    v11 = a1->f0x8_32;
    v12 = (uint32_t)v8 == -1;
    v10 = v12;
    a3->f0x10_32 = v11 <= (uint32_t)v3 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v4 >> 32) ? 0xffffffff : v11 * (uint32_t)(v4 >> 32) + (uint32_t)v3);
    if (__builtin_expect(!!(v7 || v12), 1)) {
        v9 = 0xffffffff;
    } else {
        v13 = a1->f0x8_32;
        v9 = v13 <= (uint32_t)v8 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v4 >> 32) ? 0xffffffff : v13 * (uint32_t)(v4 >> 32) + (uint32_t)v8);
        v10 = 0;
    }
L_b6:
    a3->f0xc_32 = v9;
    if (v6) {
        v14 = 0xffffffff;
    } else {
        v15 = a1->f0x8_32;
        v14 = v15 <= (uint32_t)v4 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v3 >> 32) ? 0xffffffff : v15 * (uint32_t)(v3 >> 32) + (uint32_t)v4);
    }
    a3->f0x18_32 = v14;
    if (v10 != 0) {
        v16 = 0xffffffff;
    } else {
        v17 = a1->f0x8_32;
        v16 = v17 <= (uint32_t)v8 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v3 >> 32) ? 0xffffffff : v17 * (uint32_t)(v3 >> 32) + (uint32_t)v8);
    }
    a3->f0x8_32 = v16;
    if (__builtin_expect(!!(!v6), 1)) {
        if ((uint32_t)(v8 >> 32) != -1) {
            v18 = a1->f0x8_32;
            a3->f0x1c_32 = v18 <= (uint32_t)v4 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v8 >> 32) ? 0xffffffff : v18 * (uint32_t)(v8 >> 32) + (uint32_t)v4);
            goto L_1457293c0;
        }
    }
    a3->f0x1c_32 = 0xffffffff;
    if ((uint32_t)(v8 >> 32) == -1) {
        a3->f0x0_32 = 0xffffffff;
        v19 = 0xffffffff;
        a3->f0x4_32 = v19;
        return;
    }
L_1457293c0:
    v20 = a1->f0x8_32;
    a3->f0x0_32 = v20 <= (uint32_t)v3 ? 0xffffffff : (a1->f0xc_32 <= (uint32_t)(v8 >> 32) ? 0xffffffff : v20 * (uint32_t)(v8 >> 32) + (uint32_t)v3);
    if (__builtin_expect(!!((((uint32_t)(v8 >> 32) == -1) | v10) != 0), 0)) {
        v19 = 0xffffffff;
    } else {
        v21 = a1->f0x8_64;
        v19 = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v21, v_umin32x4((uint128_t)v21, v8))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v21 * (uint32_t)(v8 >> 32) + (uint32_t)v8 : 0xffffffff;
    }
    a3->f0x4_32 = v19;
    return;
}
