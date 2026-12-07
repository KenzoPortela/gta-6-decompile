#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

void sub_142023e70(struct s_142023e70_0 *a1, uint128_t a2)
{
    uint128_t v1, v3, v4, v5, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36,
        v37, v38, v39, v40;
    uint32_t v2, v7, v8;
    struct s_142023e70_33 *v6;
    float v9, v11, v12, v15, v16, v18, v19;
    uint8_t v10, v13, v32;
    struct s_142023e70_32 *v14;
    bool v17;
    struct s_145268800_0 *v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_68);
    v1 = local_68;
    v2 = a1->f0x510_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 848));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v2 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14ab7f648;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v7) <= 0x1ffff && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) {
            v9 = a1->f0x51c_f32;
            goto L_b4;
        }
    }
    if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
        if ((a1->f0x526_8 & 1) == 0) {
            v9 = 12.5f;
        } else if ((a1->f0x527_8 & 8) != 0) {
            v9 = a1->f0x51c_f32;
        } else {
            v9 = 12.5f;
        }
    } else {
        v9 = a1->f0x51c_f32;
    }
L_b4:
    v10 = a1->f0x378_8;
    v11 = v9 * v9;
    v12 = f32_min_x86(v9 * 0.9f, *(float_u *)(g_146170c50 + ((uint64_t)((v10 & 6) == 0) << 2)));
    if ((a1->f0xb73_8 & 8) == 0) {
        v13 = 0;
    } else {
        v14 = (struct s_142023e70_32 *)a1->f0x9f8_64;
        v13 = v14->f0x4c_32 == 1;
    }
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v16 = v12 * v12;
    if (!(v15 > v11)) {
        a1->f0x620_32 = 0;
        a1->f0x624_f32 = as_f32((uint32_t)a2) + a1->f0x624_f32;
    } else {
        a1->f0x620_f32 = as_f32((uint32_t)a2) + a1->f0x620_f32;
        a1->f0x624_32 = 0;
    }
    a1->f0x628_32 = (uint32_t)-(int32_t)(v15 < v16) & as_u32(as_f32((uint32_t)a2) + a1->f0x628_f32);
    if (v13 != 0) {
        a1->f0x62c_f32 = as_f32((uint32_t)a2) + a1->f0x62c_f32;
        a1->f0x630_32 = 0;
    } else {
        a1->f0x62c_32 = 0;
        a1->f0x630_f32 = as_f32((uint32_t)a2) + a1->f0x630_f32;
    }
    v17 = (v13 & 1) != 0;
    if (v17) {
        v18 = 0.0f;
    } else {
        v18 = as_f32((uint32_t)a2) + a1->f0x634_f32;
    }
    if (v17) {
        v19 = as_f32((uint32_t)a2) + a1->f0x638_f32;
    } else {
        v19 = 0.0f;
    }
    if (v15 > v11) {
        v18 = 0.0f;
    }
    a1->f0x634_f32 = v18;
    a1->f0x638_32 = (uint32_t)-(int32_t)(v11 < v15) & as_u32(v19);
    if (((!(900.0f > v15) | ~v10) & 1) == 0) {
        v20 = (struct s_145268800_0 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x328_32, 80);
        if (v20 == NULL) {
            v21 = 0;
        } else if ((uint8_t)sub_145268800(v20) == 0) {
            v21 = 0;
        } else {
            sub_144f2b0e0(&local_78);
            v22 = v_fsub32x4(v1, local_78);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            sub_1451fccf0(&local_88);
            v27 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000), local_88), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= 0.9961947f)) {
                v21 = 0;
            } else {
                v21 = insert128(a2, as_u32(as_f32((uint32_t)a2) + a1->f0x63c_f32), 0, 32);
            }
        }
    } else {
        v21 = 0;
    }
    a1->f0x63c_32 = v21;
    v29 = a1->f0x630_64;
    v30 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle64x2(v29, v29, 0, 0), 0x3e00000040000000), 0);
    v31 = v_fcmp_olt32x4(v30, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = movemask64x2(v_shuffle32x4(v31, v31, 0, 0, 5, 5));
    if ((v32 & 1) != 0) {
        v33 = v30;
    } else {
        v33 = 0x3f800000;
    }
    v34 = *(uint128_t *)&a1->f0x620_32;
    v35 = *(uint128_u *)&a1->f0x624_32;
    if ((v32 & 2) == 0) {
        v36 = 0x3f800000;
    } else {
        v36 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
    }
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle64x2(v_shuffle32x4(v35, v21, 0, 4, 2, 3), *(uint128_u *)&a1->f0x628_32, 0, 2), u128(0x3f44ec4f40555555, 0x3f5555553f0e38e4)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = (uint32_t)a2;
    v40 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, insert128(v36, as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))), 0, 32), 0, 4, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v34, (uint128_t)a1->f0x638_32, 0, 4, 2, 3), 0x3f0e38e442c80000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x3f00a4aa3f00a4aa, 0x3f00a4aa3f00a4aa)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)((void *)a1 + 1600) = insert128(v40, (uint64_t)v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40) & (uint64_t)v_fadd32x4((uint128_t)a1->f0x648_64, v_shuffle32x4(v39, v39, 0, 0, 0, 0)), 64, 64);
    return;
}
