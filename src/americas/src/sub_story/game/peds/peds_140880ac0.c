#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/peds/peds_140880e90.h"
#include "americas/src/sub_story/game/peds/peds_140880f20.h"
#include "americas/src/sub_story/game/animation/animation_1408e07e0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"

void sub_140880ac0(struct s_140880ac0_0 *a1, struct s_140880ac0_1 *a2, struct s_140880ac0_2 *a3, struct s_140880ac0_3 *a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v27, v34;
    struct s_140880ac0_32 *v2;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v35;
    void *v8, *v29, *v30, *v31, *v32;
    uint64_t v28, v33;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2->f0xb0_64 == -1 || a2->f0x94_8 == 4) {
        return;
    }
    v1 = a2->f0x98_32;
    v2 = (struct s_140880ac0_32 *)a1->f0x8_64;
    if ((v1 >> 9) & 1 && v2->f0x43_8 == 0) {
        return;
    }
    v3 = v2->f0x60_32;
    v4 = v1 & 3;
    if (a5 == 0) {
        if ((uint8_t)sub_1451f1f70(a2) != 0 || (v4 == 1 && v2->f0x42_8 == 0)) {
            return;
        }
    }
    v5 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    v6 = v_fmuladd32x4(v5, *(uint128_t *)((void *)a2 + 32), *(uint128_u *)a2);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v7 = v_fmuladd32x4(*(uint128_t *)((void *)a2 + 48), v5, *(uint128_u *)((void *)a2 + 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v8 = (void *)a2 + 160;
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v10 = *(uint128_t *)((void *)a2 + 64);
    v11 = *(uint128_t *)((void *)a2 + 80);
    if (v4 != 1) {
        v12 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v13 = v_fsub32x4(v10, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v13, v9)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f) {
            v20 = v_fsub32x4(v11, v12);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v20, v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f) {
                return;
            }
        }
    }
    v27 = a4->f0x4_32;
    if (v27 == a4->f0x0_32) {
        sub_1408e07e0(a4, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v28 = a4->f0x4_32;
    } else {
        v28 = v27;
    }
    v29 = (void *)a4->f0x8_64;
    a4->f0x4_32 = v28 + 1;
    v30 = v29 + (uint64_t)(uint32_t)v28 * 192;
    if (v29 != NULL) {
        *(uint64_u *)v30 = 0xffffffffffffffff;
        *(uint64_u *)(v30 + 8) = 0;
        *(uint32_u *)(v30 + 80) = 0;
        *(uint64_u *)(v30 + 84) = 0xc2c80000;
        *(uint64_u *)(v30 + 96) = 0xffffffffffffffff;
        *(uint32_u *)(v30 + 104) = 1;
        *(uint64_u *)(v30 + 108) = 0x42c80000;
        *(uint64_u *)(v30 + 120) = 0xffffffffffffffff;
        *(v256_u *)(v30 + 132) = v256(0, 0, 0, 0);
        *(v256_u *)(v30 + 144) = v256(0, 0, 0, 0);
        *(uint32_u *)(v30 + 128) = 5;
        *(uint32_u *)(v30 + 176) = 0xffffffff;
        *(uint64_u *)(v30 + 16) = 0x7f8000007f800000;
        *(uint64_u *)(v30 + 24) = 0x7f8000007f800000;
        *(uint64_u *)(v30 + 32) = 0x7f8000007f800000;
        *(uint64_u *)(v30 + 40) = 0x7f8000007f800000;
        *(uint64_u *)(v30 + 48) = 0x7f7fffff;
        *(uint16_u *)(v30 + 56) = 0;
        v31 = v30 + 60;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 3;
        v32 = v30 + 64;
        *(uint8_t *)v32 = *(uint8_t *)v32 & 0xf0;
        *(uint32_u *)(v30 + 68) = 0;
    }
    sub_140880e90(v30);
    *(uint32_u *)(v30 + 176) = a2->f0x96_16;
    v33 = a2->f0xb0_64;
    *(uint64_u *)v30 = v33;
    if (v33 == 0x7fffffff7fffffff) {
        *(ptr_u *)(v30 + 8) = a2;
    }
    local_98 = *(uint128_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = a3->f0x70_32;
    v35 = *(uint128_t *)((void *)a1 + 96);
    local_b8 = v11;
    local_a8 = v10;
    local_c8 = v35;
    sub_140880f20(v30 + 16, &local_a8, &local_b8, &local_c8, v34, &local_98);
    return;
}
