#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ea1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452ea7f0.h"

void sub_1452ea1f0(struct s_1452ea1f0_0 *a1)
{
    void *v1, *v9, *v10;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_1452ea1f0_33 *v6;

    v1 = *(ptr_u *)(a1->f0x10_64 + 0x2998);
    v2 = *(uint32_u *)(v1 + 2632);
    if (v2 == 0) {
        return;
    }
    sub_14051ada0(a1);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1 + (v3 << 2) + 2536);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b12;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b12;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b12;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b12;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b12;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if (*(uint32_u *)(v10 + 156) == a1->f0x18_32) goto continue_b12;
        if ((*(uint8_t *)(a1->f0x10_64 + 0x2a5d) & 0x10) != 0) {
            sub_1452ea300(a1, v10);
        }
        if ((uint8_t)sub_14051ae40(a1, v10) == 0) {
            sub_14051d1b0(a1, v10);
        }
    continue_b12:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1452ea300(struct s_1452ea300_0 *a1, struct s_1452ea300_1 *a2)
{
    struct s_1452ea300_32 *v1, *v33, *v46;
    struct s_1452ea300_33 *v2;
    struct s_1452ea300_34 *v3;
    struct s_1452ea300_35 *v4, *v27, *v35;
    uint128_t v5, v6, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_144e40a00_0 *v7;
    float v10, v11, v12, v13;
    void *v32;
    uint64_t v63;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_1452ea300_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1452ea300_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1452ea300_34 *)v2->f0x700_64;
    if ((int32_t)v3->f0x15f0_32 < 1) {
        return;
    }
    v4 = (struct s_1452ea300_35 *)a1->f0x10_64;
    v5 = *(uint128_t *)((void *)v3 + 5904);
    v6 = v_fsub32x4(v5, *(uint128_u *)((void *)v4 + 224));
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v7 == NULL) {
        *(uint128_t *)local_1e8 = 0;
    } else {
        sub_144e40a00(v7, local_1e8);
        v4 = (struct s_1452ea300_35 *)a1->f0x10_64;
    }
    v8 = *(uint128_t *)((void *)v4 + 32);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    v13 = f32_min_x86(f32_max_x86(v12, 0.5f), v4->f0x104_f32);
    if (0.5f > v12) {
        v14 = *(uint128_t *)((void *)v4 + 128);
        v15 = v14;
    } else {
        v16 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v8);
        v15 = *(uint128_t *)((void *)v4 + 128);
    }
    v20 = v_fmul32x4(v14, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
    v21 = (uint128_t)as_u32(*(float_u *)local_1e8 - as_f32((uint32_t)v20));
    v22 = (uint128_t)as_u32(*(float_u *)&local_1e8[4] - as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
    v23 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 80), 4, 5, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), v23);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_c8);
    v27 = (struct s_1452ea300_35 *)a1->f0x10_64;
    v28 = *(uint128_t *)local_c8;
    v29 = *(uint128_t *)&local_c8[16];
    v30 = *(uint128_t *)((void *)v27 + 96);
    v31 = *(uint128_t *)((void *)v27 + 112);
    local_d8 = v26;
    local_e8 = v15;
    v32 = (void *)a2 + 112;
    v33 = (struct s_1452ea300_32 *)a1->f0x8_64;
    local_138 = *(uint128_t *)v32;
    local_158 = v31;
    local_148 = v30;
    local_168 = v28;
    local_178 = v29;
    ((void (*)(FD_ANYARGS))sub_1452ea7f0)(v33, &local_138, v21, v22, &local_e8, &local_d8, &local_148, &local_158, &local_168, &local_178,   &v34);
    if (!(1.0f > as_f32((uint32_t)v34))) {
        return;
    }
    v35 = (struct s_1452ea300_35 *)a1->f0x10_64;
    if ((v35->f0x1f4_8 & 0x20) != 0) {
        return;
    }
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    local_188 = *(uint128_t *)v32;
    local_1a8 = v5;
    local_198 = v_fmuladd32x4(v_fcmp_olt32x4(0, v39) & v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v5);
    local_1b8 = v28;
    local_1c8 = v29;
    sub_14051fe40(&local_f8, &local_188, &local_198, &local_1a8, (uint32_t)v26, (uint32_t)(v26 >> 32), &local_1b8, &local_1c8);
    v41 = local_f8;
    v42 = *(uint128_t *)((void *)v35 + 144);
    v43 = v_fmul32x4(v_fsub32x4(v5, v41), v42);
    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v45 = v35->f0x10_32;
    v46 = (struct s_1452ea300_32 *)a1->f0x8_64;
    VCALL(v46, 139)(v46, &local_108, local_118, &local_1a8);
    v47 = local_108;
    v48 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41), v47, 0, 1, 6, 3), v47);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fcmp_olt32x4(0, v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    local_1d8 = *(uint128_t *)v32;
    sub_144dc3790(&local_1d8, &local_128);
    v54 = v_fsub32x4(local_128, v47);
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
    v60 = v_fmul32x4(v53, v59);
    v61 = acosf(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v62 = v_fmul32x4(v15, v59);
    if (as_f32((uint32_t)v61) - as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) > 0.01f) {
        v63 = a1->f0x10_64 + 500;
        *(uint8_t *)v63 = *(uint8_t *)v63 | 0x20;
    }
    return;
}
