#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144801bc0.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8050.h"
#include "americas/src/sub_story/game/physics/physics_145f2a880.h"

void sub_144801bc0(struct s_144801bc0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12, *v15;
    uint128_t v3, v4, v5, v6, v7, v9;
    uint16_t v8, v13;
    uint64_t v10, v14;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        return;
    }
    if ((uint8_t)(movemask32x4(v5) ^ 0xf) != 0) {
        return;
    }
    v6 = v_fmax_x86_32x4(*(uint128_t *)v2, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v7 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v8 = a1->f0x8_16;
    v9 = rsqrtps(u128(0x3e4000003e400000, 0x3e4000003e400000));
    if (v8 == a1->f0xa_16) {
        sub_1456f8050(a1, (uint64_t)v8 + 16, v8);
        v10 = a1->f0x8_16;
    } else {
        v10 = v8;
    }
    v11 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v10 + 1;
    v12 = v11 + ((uint32_t)(uint16_t)v10 << 6);
    *(uint128_t *)v12 = v_shuffle32x4(v3, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), u128(0x3e4000003e400000, 0x3e4000003e400000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3e4000003e400000, 0x3e4000003e400000)), 0, 1, 2, 4);
    *(uint128_t *)(v12 + 16) = v4;
    *(uint128_t *)(v12 + 32) = v_shuffle32x4(v6, a4, 0, 1, 2, 4);
    *(uint128_t *)(v12 + 48) = v7;
    v13 = a1->f0x18_16;
    if (v13 == a1->f0x1a_16) {
        sub_145f2a880((void *)a1 + 16, (uint64_t)v13 + 16, v13);
        v14 = a1->f0x18_16;
    } else {
        v14 = v13;
    }
    v15 = (void *)a1->f0x10_64;
    a1->f0x18_16 = v14 + 1;
    *(uint128_t *)(v15 + ((uint32_t)(uint16_t)v14 << 4)) = u128(0x63e800000, 0x3e8000003e800000);
    return;
}
