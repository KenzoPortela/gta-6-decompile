#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459089a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"

int32_t sub_1459089a0(struct class_146522430 *a1, struct s_1459089a0_1 *a2, struct s_1459089a0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v6, *v20, *v26;
    float v3, v5, v24, v27;
    struct s_1459089a0_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v22, v23, v25;
    uint64_t v12, v14, v21;
    uint32_t v13, v17, v18, v19;
    struct s_1459089a0_34 *v15;
    struct s_1459089a0_33 *v16;
    uint32_t local_64;
    uint64_t local_60;

    local_64 = 0;
    v1 = (void *)a1 + (uint64_t)a4 * 80;
    v2 = v1 + 3264;
    local_60 = 0x7f7fffffff7fffff;
    if ((uint8_t)sub_141c204c0(a1, &local_64, *(uint32_u *)(v1 + 3236), a1->f0x1cee_16, v2, a3, 0, 0x3f800000, &local_60) == 0) {
        return 0;
    }
    v3 = a3->f0x1c4_f32;
    v4 = (struct s_1459089a0_32 *)a1->f0x828_64;
    if (v4 != NULL) {
        v3 = as_f32((uint32_t)sub_141c1d090(v4->f0x20_64, v4->f0x9c_32, v3));
    }
    v5 = as_f32(local_64);
    a3->f0x2fc_f32 = v5;
    v6 = v1 + 3248;
    v7 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)((void *)a1 + 7440) = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    if (v5 > *(float_u *)(a1->f0x1d30_64 + 824)) {
        a3->f0x481_8 = a3->f0x481_8 | 1;
        v12 = a3->f0x480_8 < 64;
    } else {
        v12 = 1;
    }
    if (a2 != NULL && (uint8_t)v12 != 0 && (a2->f0xa9_8 & 0x40) == 0 && (a1->f0x838_8 & 2) != 0) {
        if (v3 > as_f32((uint32_t)sub_143a2b850(a1, 1))) {
            if (*(float_u *)(a1->f0x1d30_64 + 820) > v5) {
                v12 = 0;
            }
        }
    }
    v13 = a3->f0x328_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (struct s_1459089a0_33 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
        }
    } else {
        v16 = NULL;
    }
    if ((uint8_t)v12 == 0) {
        v19 = 0;
    } else {
        v20 = (void *)a1->f0x1d30_64;
        v21 = sub_141c22070(a3->f0x1c4_32, a1->f0x828_64);
        v19 = (v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v21 != 0) {
            return v19;
        }
        v22 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v6);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = *(float_u *)(v20 + 608);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v24 * v24)) {
            return v19;
        }
        v26 = v20 + ((uint64_t)!(*(float_u *)(v20 + 612) > v3) << 2);
        v27 = *(float_u *)(v26 + 616);
        if (v16 != NULL && v16->f0x30_8 == 2) {
            v27 = *(float_u *)(v26 + 624);
        }
        v19 = (v12 & 0xffffffffffffff00) | (uint8_t)!(v5 > v27);
    }
    return v19;
}
