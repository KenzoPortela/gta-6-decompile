#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140372eb0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/animation/animation_14521f210.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

void sub_140372780(struct s_140372780_0 *a1, struct s_140372780_1 *a2, struct s_140372780_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint64_t v1, v2, v10, v22, v28;
    uint8_t v3, v17, v23, v27, v29, v30, v31, v41;
    struct s_140372780_40 *v4;
    uint128_t v5, v6, v7, v8, v9, v12, v15, v16, v18, v19, v36, v37;
    uint32_t v11, v24, v38, v40, v42, v44, v45, v46;
    float v13, v14, v35;
    struct s_140372780_33 *v20;
    bool v21, v32;
    struct s_140372780_34 *v25;
    struct s_140372780_35 *v26;
    struct s_140372780_36 *v33;
    struct s_140372780_38 *v34;
    struct s_140372780_37 *v39;
    struct s_140372780_39 *v43;
    void *v47;
    uint8_t local_cc[4];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a4;
    VCALL(a2, 137)(a2, &local_b8, v1);
    VCALL(a2, 142)(a2, local_c8, v1,   &v2);
    v3 = a2->f0xfa_8;
    if ((uint8_t)(((v2 & 0xffffffffffffff00) | v3) - 12) < 3) {
        v4 = (struct s_140372780_40 *)sub_140c45dd0(a2);
        if (v4 != NULL && (v4->f0xc_8 & 1) != 0) {
            sub_140c42ba0(v4->f0x0_64, v4->f0x2b4_8, &local_a8);
            local_b8 = local_a8;
            sub_1417446b0(v4->f0x0_64, v4->f0x2b4_8, &local_a8);
            *(uint128_t *)local_c8 = local_a8;
        }
    } else if ((uint8_t)(v3 - 9) <= 2) {
        sub_144eb3f70(&local_a8, a2, (uint8_t)a4);
        v5 = local_a8;
        *(uint32_u *)&local_c8[8] = 0;
        local_b8 = v5;
    }
    v6 = *(uint128_t *)((void *)a3 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v6 = v_fadd32x4(local_b8, *(uint128_u *)local_c8);
    }
    v7 = *(uint128_t *)local_c8;
    v8 = local_b8;
    local_78 = v6;
    local_88 = v7;
    local_98 = v8;
    sub_140372c30(a2, &local_98, &local_88, &local_78, (void *)a1 + 64, (void *)a1 + 48);
    *(uint128_t *)((void *)a1 + 32) = 0;
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_a8);
    v9 = local_a8;
    v10 = (rbx & 0xffffffffffffff00) | a2->f0xfa_8;
    v11 = v10 - 9;
    v12 = v_fmul32x4(v9, v9);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    v16 = sub_14521f210(v15, 0);
    a1->f0xc0_32 = v16;
    v17 = 1;
    v18 = sub_14521f210(v15, 1);
    a1->f0xc4_32 = v18;
    a1->f0xcc_32 = 0;
    *(uint32_u *)local_cc = v11;
    if ((uint8_t)v11 <= 2) {
        a1->f0xc0_64 = v_fmul32x4(v_shuffle32x4(v16, v18, 0, 4, 2, 3), u128(0x4080000040800000, 0x4080000040800000));
        ((uint64_t (*)(FD_ANYARGS))sub_140372eb0)(a2, 1,   &v19);
        a1->f0xcc_32 = v19;
        v10 = (rbx & 0xffffffffffffff00) | a2->f0xfa_8;
    }
    if ((uint8_t)((uint8_t)v10 - 12) >= 3) {
        v17 = (uint8_t)sub_1451190e0(*(uint32_u *)(a2->f0x20_64 + 92));
    }
    a1->f0x1c_8 = v17;
    v20 = (struct s_140372780_33 *)sub_144e24670(a2->f0x9c_32);
    v21 = v20 == NULL;
    if (v21) {
        v22 = 192;
    } else {
        v22 = ((uint64_t)((v20->f0x12_8 & 2) >> 1) << 2) + 192;
    }
    a1->f0xc8_32 = *(uint32_u *)((void *)a1 + v22);
    a1->f0xc_32 = a3->f0x20_32;
    a1->f0x10_32 = a3->f0x4_32;
    v23 = a2->f0x30_8;
    v24 = a2->f0x9c_32;
    v25 = (struct s_140372780_34 *)sub_144eb35a0(v23, v24);
    v26 = (struct s_140372780_35 *)sub_144fe39f0(v24);
    if (v25 == NULL) {
        v27 = 0;
    } else {
        v27 = v25->f0x198_8 == 0;
    }
    a1->f0x18_8 = v27;
    v28 = sub_144dc2000(v23, a2->f0x9c_32, 5, 0);
    a1->f0x19_8 = v28;
    if (v21) {
        v29 = 0;
    } else {
        v29 = v20->f0x12_8 & 1;
    }
    a1->f0x1a_8 = v29;
    if (v26 == NULL) {
        v30 = 0;
    } else {
        v30 = (v26->f0x60_8 >> 1) & 1;
    }
    v31 = *(uint8_t *)local_cc;
    a1->f0x1b_8 = v30;
    v32 = v31 < 3;
    v33 = (struct s_140372780_36 *)sub_145056860(a2->f0x9c_32);
    if (((v33 == NULL) | v32) == 0) {
        v34 = (struct s_140372780_38 *)v33->f0x18_64;
        if (v34 == NULL) {
            v35 = as_f32((uint32_t)sub_1424e5ad0((void *)v33 + 16));
            v29 = a1->f0x1a_8;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v33->f0x8c_f32 * v34->f0x9c_f32,   &v36);
            v35 = as_f32((uint32_t)v36);
        }
        v37 = (uint128_t)as_u32(f32_min_x86(a3->f0x0_f32, v35));
    } else {
        v37 = a3->f0x0_32;
    }
    a1->f0x0_32 = v37;
    if ((v29 & 1) != 0) {
        v37 = v15;
    }
    a1->f0x4_32 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v15)), 0, 32), v15, v37);
    if (a1->f0x18_8 == 1) {
        v38 = v25->f0x160_32;
    } else {
        v38 = 16;
    }
    a1->f0x14_32 = v38;
    a1->f0x1d_16 = 0;
    v39 = (struct s_140372780_37 *)sub_144eb34d0(a2->f0x9c_32);
    if (v39 == NULL) {
        return;
    }
    v40 = v39->f0x10_32 & 0x80;
    a1->f0x1d_8 = (uint8_t)(v40 >> 7);
    if (v40 == 0) {
        v41 = 0;
        a1->f0x1e_8 = v41;
        return;
    }
    v42 = v39->f0x118_32;
    if (v42 == 0x1ffff) {
        v41 = 0;
        a1->f0x1e_8 = v41;
        return;
    }
    v43 = *(ptr_u *)&g_14a1e8388;
    v44 = v42 & 0x1ffff;
    v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
    if ((v42 ^ v45) > 0x1ffff || (v46 = v43->f0x30_32, (v45 & v46) != v46)) {
        v41 = 0;
        a1->f0x1e_8 = v41;
        return;
    }
    v47 = (void *)v43->f0x0_64;
    if (v47 != NULL) {
        v41 = *(uint32_u *)(v47 + v44 * v43->f0x8_32 + 4) == 4;
        a1->f0x1e_8 = v41;
        return;
    }
    v41 = 0;
    a1->f0x1e_8 = v41;
    return;
}

void sub_140372c30(struct s_140372c30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_14521f360_0 *v2;
    uint128_t v3, v4, v9, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    float v5, v6, v7, v8, v10, v13, v14, v16;
    struct s_140372c30_32 *v12;
    uint8_t v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a6;
    v2 = (struct s_14521f360_0 *)a5;
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_88);
    v3 = local_88;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
    v8 = f32_fma(v7, 0.06666667f, -0.33333334f);
    v9 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x41a00000, as_u32(f32_fma(f32_min_x86(1.0f, v8), 20.0f, 5.0f)), 0, 32));
    v10 = f32_max_x86(as_f32((uint32_t)v9), *(float_u *)v1 + -0.1f);
    v11 = insert128(v9, as_u32(v10), 0, 32);
    *(float_u *)v1 = v10;
    v12 = (struct s_140372c30_32 *)sub_144eb3640(a1->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x3eb8_f32;
        if (v13 >= 0.0f) {
            v11 = (uint128_t)as_u32(v13);
            v14 = 0.0f;
            *(uint32_u *)v1 = v11;
            goto L_b8;
        }
    }
    v15 = a1->f0xfa_8;
    v16 = f32_fma(v7, 0.125f, -0.25f);
    v17 = v_select32x4(insert128(0x3e000000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3ecccccd, as_u32(f32_fma(f32_min_x86(1.0f, v16), 0.4f, 0.4f)), 0, 32));
    if ((uint8_t)((((uint64_t)v12 & 0xffffffffffffff00) | v15) - 9) < 3) {
        *(float_u *)v1 = v10 * 3.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_140372eb0)(a1,   &v18);
        v11 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v18), 0.5f, *(float_u *)v1)), 0, 32);
        v14 = as_f32((uint32_t)v17);
        *(uint32_u *)v1 = v11;
    } else if ((uint8_t)(v15 - 13) > 1) {
        v14 = as_f32((uint32_t)v17);
    } else if ((uint8_t)sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92)) != 0) {
        v14 = as_f32((uint32_t)v17);
    } else {
        v11 = insert128(v9, as_u32(v10 + v10), 0, 32);
        v14 = as_f32((uint32_t)v17);
        *(uint32_u *)v1 = v11;
    }
L_b8:
    v19 = *(uint128_t *)a2;
    v20 = v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)a4, v19), *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = (uint128_t)as_u32(as_f32((uint32_t)v11) * v14);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    local_a8 = v26;
    local_98 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19);
    sub_14521f310(v2, &local_98, &local_a8, insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v11)), 0, 32), as_f32((uint32_t)v11) * 1.5f, 1);
    return;
}
