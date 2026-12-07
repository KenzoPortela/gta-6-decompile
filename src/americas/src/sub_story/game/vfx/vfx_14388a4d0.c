#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1401935c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/scene/scene_140575550.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/physics/physics_141e07770.h"
#include "americas/src/sub_story/game/vfx/vfx_1420fdaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/camera/camera_143867fc0.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/peds/peds_143d68170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_14388a4d0(struct s_14388a4d0_0 *a1, struct s_14388a4d0_1 *a2)
{
    float v1;
    uint8_t v2;
    struct s_14388a4d0_32 *v3;
    void *v4, *v15;
    uint32_t v5, v16;
    struct s_14388a4d0_33 *v6;
    struct s_144e40a00_0 *v7;
    struct s_145224ba0_1 *v8;
    struct s_144f9fed0_0 *v9;
    struct s_14388a4d0_34 *v10;
    struct s_14388a4d0_36 *v11;
    uint128_t v12, v13, v14, v17;
    uint128_t local_78;
    uint64_t local_68;

    v1 = *(float_u *)&g_1492e16e8 - *(float_u *)&g_14abbef4c;
    *(float_u *)&g_1492e16e8 = v1;
    if (v1 > 0.0f) {
        return;
    }
    *(uint32_u *)&g_1492e16e8 = 0;
    v2 = a1->f0x121_8;
    v3 = (struct s_14388a4d0_32 *)a1->f0x100_64;
    if (((v3 != NULL) & (v2 >> 1)) != 1) {
        return;
    }
    if ((v2 & 4) == 0) {
        return;
    }
    if (a1->f0xd8_64 == 0) {
        return;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = *(uint32_u *)(v4 + 156);
    v6 = (struct s_14388a4d0_33 *)sub_1450572a0(v5);
    if (v6 != NULL && (v6->f0x10_8 & 4) == 0) {
        return;
    }
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_145224ba0_1 *)sub_145234970(v4, 0, 0);
    if ((uint64_t)v8 == *(uint64_u *)&g_14ab56e38) {
        sub_145224aa0(&local_68, v8);
        v9 = (struct s_144f9fed0_0 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xbb03a4c0, &local_68);
        if (v9 != NULL) {
            *(uint8_t *)&g_148fef188 = (uint8_t)sub_144f9fed0(v9);
        }
        v3 = (struct s_14388a4d0_32 *)a1->f0x100_64;
    }
    if ((uint8_t)sub_1409d3e70(0x7d371dcc, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
        v10 = (struct s_14388a4d0_34 *)a1->f0xd8_64;
        if (v10 != NULL && v10->f0x1c4_32 != 0) {
            v11 = *(ptr_u *)(v10->f0x1c8_64 + 232);
            if (v11 != NULL && v11->f0x30_8 == 2) {
                sub_144e40a00(v7, &local_78);
                v12 = local_78;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x4210000042100000, 0x4210000042100000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return;
                }
            }
        }
    }
    if ((int16_t)v3->f0x48_16 >= 1 && *(uint8_t *)&g_148fef188 == 1) {
        v15 = (void *)v3 + 48;
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_68, a2->f0x2cbc_16, a2->f0x2cbe_8);
        v16 = *(uint32_u *)&g_14a9b3f50;
        v17 = sub_14501bc80(sub_14501bc50(local_68), v16);
        sub_14388a6f0(a1->f0xd8_64, v15, v17);
    }
    return;
}

void sub_14388a6f0(struct s_14388a6f0_0 *a1, struct s_14388a6f0_1 *a2, float a3)
{
    struct s_14388a6f0_33 *v1;
    struct s_14388a6f0_34 *v2;
    bool v3, v8, v21;
    uint8_t v4;
    struct s_14388a6f0_35 *v5;
    float v6, v7, v9, v10, v11, v13, v14, v16, v17, v18, v19, v20;
    uint32_t v12;
    struct s_14388a6f0_32 *v15;
    struct s_14388a6f0_36 *v22;

    if (a1 != NULL) {
        v1 = (struct s_14388a6f0_33 *)a1->f0x1c8_64;
        v2 = (struct s_14388a6f0_34 *)v1->f0xe8_64;
        v3 = v2 == NULL;
        if (!v3) {
            v4 = v2->f0x30_8;
            if (v4 != 2) {
                v5 = (struct s_14388a6f0_35 *)sub_140682120(a2->f0x20_64, 0);
                v6 = v5->f0x38_f32;
                v7 = v5->f0x40_f32;
                if (v6 > v7 && v5->f0x3c_f32 > v6) {
                    v5->f0x8_32 = as_u32(a3);
                    goto L_b34;
                }
                v8 = f32_unordered(v6, v7);
                v9 = v1->f0x134_f32;
                v10 = v1->f0x150_f32;
                if (f32_lessgreater(v6, v7) || v8) {
                    if (!(0.0f > a3) || !(v10 >= v9)) {
                        if (v4 != 4) goto L_b34;
                        v11 = f32_fma(f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3), 1.6666666f, -0.6666667f);
                        v12 = -(int32_t)(v11 < 0.0f);
                        v13 = f32_min_x86(1.0f, v11);
                        goto L_b29;
                    }
                } else if (!(a3 > 0.0f) || !(v9 >= v10)) {
                    v14 = f32_fma(f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3), 1.6666666f, -0.6666667f);
                    v12 = -(int32_t)(v14 < 0.0f);
                    v13 = f32_min_x86(1.0f, v14);
                    goto L_b29;
                }
                a1->f0x1ec_32 = 0;
                v5->f0x8_32 = as_u32(a3);
                goto L_b34;
            L_b29:
                if (!(a3 > 0.4f)) {
                    if (!(-0.4f > a3)) goto L_b34;
                    a1->f0x1ec_32 = 3;
                } else {
                    a1->f0x1ec_32 = 2;
                }
                a1->f0x1f0_32 = ~v12 & as_u32(v13);
                goto L_b34;
            }
        }
        if ((int16_t)a2->f0x18_16 >= 1) {
            v15 = (struct s_14388a6f0_32 *)sub_140682120(a2->f0x20_64, 0);
            if (v15->f0x4_32 != -1) {
                v16 = v15->f0x3c_f32;
                v17 = v15->f0x40_f32;
                if (v3) {
                    v18 = v16;
                } else if (v2->f0x30_8 != 2) {
                    v18 = v16;
                } else {
                    v18 = a1->f0x130_f32;
                    v19 = a1->f0xd4_f32;
                    v17 = as_f32((uint32_t)v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v19), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(v17)));
                    if (!(v18 > -1.0f)) {
                        v18 = v16;
                    }
                }
                v20 = v15->f0x38_f32;
                if ((0.0f > a3 && v20 > v17) || (a3 > 0.0f && v18 > v20)) {
                    v15->f0x8_f32 = a3;
                }
            }
        }
        a1->f0x1ec_32 = 0;
        if ((!(a3 > 0.0f) | (v2 != NULL)) == 0) {
            sub_143d68170(a1);
        }
    }
L_b34:
    v21 = f32_unordered(a3, 0.0f);
    if (!f32_lessgreater(a3, 0.0f) && !v21) {
        v22 = (struct s_14388a6f0_36 *)sub_140682120(a2->f0x20_64, 0);
        v22->f0x8_32 = 0;
        v22->f0x38_32 = v22->f0x34_32;
    }
    return;
}

void *sub_14388a950(struct s_14388a950_0 *a1)
{
    uint64_t rax;
    struct s_14388a950_32 *v1, *v12;
    uint8_t v2;
    struct s_14388a950_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_144e40a00_0 *v6;
    struct s_14388a950_34 *v7;
    uint128_t v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v28;
    uint32_t v11;
    struct s_14388a950_35 *v13;
    float v14, v23, v25, v26, v27;
    struct s_14388a950_36 *v24;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14388a950_32 *)a1->f0x100_64;
    v2 = a1->f0x121_8 >> 1;
    v3 = (struct s_14388a950_33 *)((rax & 0xffffffffffffff00) | v2);
    if (((v1 != NULL) & v2) != 1) {
        return (void *)v3;
    }
    if ((int16_t)v1->f0x48_16 < 1) {
        return (void *)v3;
    }
    v4 = a1->f0x8_64;
    v3 = (struct s_14388a950_33 *)sub_140682120(v1->f0x50_64, 0);
    if (v3->f0x4_32 == -1) {
        return (void *)v3;
    }
    v5 = (void *)(v4 & 0xfffffffffffffff0);
    v6 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(v5 + 156), 0);
    if (v6 != NULL) {
        v7 = (struct s_14388a950_34 *)a1->f0xd8_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_1409d3e70(0x7d371dcc, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                sub_144e40a00(v6, &local_58);
                v8 = local_58;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= 36.0f) {
                    v11 = 0;
                    v7->f0x12c_32 = v11;
                    goto L_b10;
                }
            }
            v12 = (struct s_14388a950_32 *)a1->f0x100_64;
            if ((int16_t)v12->f0x48_16 >= 1) {
                v13 = (struct s_14388a950_35 *)sub_140682120(v12->f0x50_64, 0);
                v14 = v13->f0x40_f32;
                v15 = (uint128_t)as_u32((v13->f0x34_f32 - v14) * 2.2222223f / (v13->f0x3c_f32 - v14) + -1.0f);
                sub_144e40a00(v6, &local_68);
                v16 = local_68;
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_shuffle32x4(insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.027777778f), 0, 32), v15, 0, 4, 2, 3);
                v21 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20), 0x3f4000003f19999a);
                v22 = v_select32x4(v_fcmp_olt32x4(v20, 0), 0x3e8000003f800000, v_shuffle32x4(v_fsub32x4(0x3f800000, v21), v_fadd32x4(v21, u128(0x3e8000003e800000, 0x3e8000003e800000)), 0, 5, 2, 3));
                v23 = as_f32((uint32_t)v22) * as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
                v7->f0x12c_32 = as_u32(v23);
            }
        }
    }
L_b10:
    VCALL(&v1->f0x30_64, 1)((void *)v1 + 48, *(uint32_u *)&g_14abbef4c);
    v24 = (struct s_14388a950_36 *)sub_140682120(v1->f0x50_64, 0);
    v25 = v24->f0x40_f32;
    v26 = v24->f0x3c_f32 - v25;
    if (v26 != 0.0f) {
        v27 = (v24->f0x34_f32 - v25) / v26;
        v28 = ~(uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
    } else {
        v28 = 0;
    }
    v3 = (struct s_14388a950_33 *)sub_1420fdaf0(v5, v24->f0xc_32, 0.0, v28);
    return (void *)v3;
}

int32_t sub_14388ab90(uint32_t a1, uint64_t a2)
{
    struct s_14388abc0_0 *v1;

    v1 = (struct s_14388abc0_0 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14388abc0(v1, a2);
}

int8_t sub_14388abc0(struct s_14388abc0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14388abc0_32 *v3;
    uint64_t v4;

    if ((a1->f0x121_8 & 2) == 0) {
        return 0;
    }
    if (a1->f0x100_64 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_14108d2a0(a2);
        if (v2 == -1) {
            v1 = 0;
        } else {
            v3 = (struct s_14388abc0_32 *)a1->f0x100_64;
            v4 = sub_143d67a20(v3->f0x48_16, v3->f0x50_64);
            v1 = (uint32_t)v4 == v2;
        }
    }
    return v1;
}

void sub_14388ac20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fef1a4 = 0;
    v1 = *(uint64_u *)&g_148fef1a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fef1a0 = 0;
    *(uint64_u *)&g_148fef1a8 = 0;
    return;
}

void sub_14388ac60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fef1bc = 0;
    v1 = *(uint64_u *)&g_148fef1c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fef1b8 = 0;
    *(uint64_u *)&g_148fef1c0 = 0;
    return;
}
