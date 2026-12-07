#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/scene/scene_14053c8a0.h"
#include "americas/src/sub_story/game/peds/peds_14053c990.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bd80.h"
#include "americas/src/sub_story/game/peds/peds_142788920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_145380970.h"

void sub_14053cd50(struct s_14053cd50_0 *a1, struct s_14053cd50_1 *a2)
{
    struct s_1453809b0_1 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20;
    float v15, v17, v18, v19, v22;
    bool v21;
    uint32_t local_48;

    sub_14053cfb0(a1);
    sub_14053d060(a1);
    sub_14053cf50(a1);
    sub_14053d0e0(a1, a2);
    v1 = (struct s_1453809b0_1 *)sub_144dd0bd0(a1->f0xf0_32);
    v2 = a2->f0x118_64;
    v3 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v4 = *(uint128_t *)((void *)v1 + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    sub_145380970(&local_48, v1);
    v15 = a2->f0x114_f32;
    if (__builtin_expect(!!(as_f32(local_48) > 0.1f), 0)) {
        v16 = v_fmul32x4(v14, v3);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = f32_min_x86(f32_fma(f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17), *(float_u *)&g_147895458, a2->f0xfc_f32), f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)&g_14789545c, v15));
    } else {
        v18 = f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)&g_147895460, v15);
        v19 = a2->f0xfc_f32;
        if (v19 > v18) {
            v18 = v19;
        }
    }
    a2->f0x114_f32 = v18;
    v20 = v_fmul32x4(v_fmuladd32x4(v3, u128(0x40c0000040c00000, 0x40c0000040c00000), v14), u128(0x3e1249253e124925, 0x3e1249253e124925));
    v21 = f32_unordered(as_f32((uint32_t)v20), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v20), 0.0f) && !v21) {
        v22 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        if (v22 == 0.0f) {
            return;
        }
    }
    if ((uint8_t)sub_14053cf10(a1) != 0) {
        return;
    }
    a2->f0x118_64 = v20;
    return;
}

int8_t sub_14053cf10(struct s_14053cf10_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = 1;
    if ((a1->f0xc1_8 & 0xc0) != 0) {
        return v1;
    }
    v2 = a1->f0xc4_8;
    if ((int8_t)v2 >= 0 && v2 <= 31) {
        v3 = a1->f0xc5_8;
        if (__builtin_expect(!!((v3 & 1) == 0 && (v3 & 0x18) == 0), 1)) {
            v1 = a1->f0xe8_32 != 0;
        }
    }
    return v1;
}

void sub_14053cf50(struct s_14053cf50_0 *a1)
{
    uint64_t rdi;
    struct s_14053cf50_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14053cf50_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 != NULL) {
        v2 = a1->f0xc5_8;
        v3 = (v2 & 0xef) | ((uint8_t)(((rdi & 0xffffffffffffff00) | v2) << 1) & 0x10);
        a1->f0xc5_8 = v3;
        a1->f0xc5_8 = (v3 & 0xf7) | ((uint8_t)sub_144e71090(v1->f0x9c_32) << 3);
    }
    return;
}

void sub_14053cfb0(struct s_14053cfb0_0 *a1)
{
    uint64_t rbx;
    struct s_14053cfb0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14053cfb0_32 *)sub_144dd0bd0(a1->f0xf0_32);
    if (sub_144f3a220(a1->f0xf4_32) != 0 || v1->f0x30_8 == 4) {
        v2 = a1->f0xc4_8;
        v3 = (v2 & 0xef) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v2) << 1) & 0x10);
        a1->f0xc4_8 = v3;
        a1->f0xc4_8 = (v3 & 0xf7) | ((uint8_t)sub_14053d020(v1) << 3);
    }
    return;
}

int8_t sub_14053d020(struct s_140b07760_0 *a1)
{
    struct s_14053d020_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14053d020_32 *)sub_140b07760(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = 1;
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return v2;
        }
    }
    v3 = sub_144fe4680(a1);
    return v3 != 0;
}

void sub_14053d060(struct s_14053d060_0 *a1)
{
    struct s_14053d060_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14053d060_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xc4_8;
    a1->f0xc4_8 = (v2 & 0x9f) | ((v2 >> 1) & 0x20);
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0), 0)) {
        if ((uint8_t)sub_14053dc50(v1) == 2) {
            v3 = a1->f0xec_32 + 1;
            a1->f0xec_32 = v3;
            if (v3 < 10) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 0x40;
            return;
        }
    }
    a1->f0xec_32 = 0;
    return;
}

void sub_14053d0e0(struct s_14053d0e0_0 *a1, struct s_14053d0e0_1 *a2)
{
    struct s_14053d0e0_32 *v1;
    struct s_14053d0e0_33 *v2;
    void *v3, *v4, *v29;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v33, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65, v68,
        v69, v70, v75, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v95, v96, v97, v103, v104, v107, v108, v109, v110, v111, v112;
    uint32_t v6, v24, v28, v63;
    struct s_14053d0e0_38 *v17;
    struct s_14053d0e0_39 *v18, *v25;
    float v19, v20, v21, v35, v36, v47, v64, v66, v71, v72, v74, v76, v94, v102;
    uint64_t v22, v30, v101, v106;
    struct s_14053d0e0_44 *v23;
    struct s_14053d0e0_45 *v26;
    int32_t v27;
    struct s_14053d0e0_46 *v31;
    struct s_14053d0e0_47 *v32;
    uint16_t v34, v100;
    struct s_14053d0e0_40 *v62;
    struct s_14053d0e0_42 *v67;
    struct s_14053d0e0_43 *v73;
    struct s_14053d0e0_48 *v81;
    struct s_14053d0e0_35 *v98;
    struct s_14053d0e0_37 *v99;
    struct s_1403e2d30_0 *v105;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = (struct s_14053d0e0_32 *)sub_144f3a220(a1->f0xf4_32);
    v2 = (struct s_14053d0e0_33 *)sub_144dd0bd0(a1->f0xf0_32);
    a1->f0x100_32 = (uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32));
    v3 = (void *)v2 + 112;
    local_c8 = *(uint128_t *)v3;
    sub_144dc3790(&local_c8, &local_a8);
    *(uint128_t *)((void *)a1 + 160) = local_a8;
    if (v1 == NULL) {
        v4 = (void *)v2 + 80;
        v5 = *(uint128_t *)v4;
        v6 = a1->f0xf8_32;
        if (__builtin_expect(!!(sub_140830ac0(v6) != 0), 1)) {
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            local_e8 = *(uint128_t *)v3;
            sub_144dc3790(&local_e8, local_b8);
            v12 = sub_140af7390(sub_140830ac0(v6), 0);
            *(float_u *)&local_b8[8] = *(float_u *)&local_b8[8] - as_f32((uint32_t)v12);
            sub_140f709f0(a2, local_b8);
            v13 = v_fmul32x4(v11, v11);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rsqrtps(v15);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v15) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
            v17 = (struct s_14053d0e0_38 *)sub_140830ac0(a1->f0xf8_32);
            v18 = (struct s_14053d0e0_39 *)v17->f0x20_64;
            a2->f0x104_32 = v18->f0x204_32;
            v19 = v18->f0x20c_f32;
            v20 = v18->f0x210_f32;
            if (!(a1->f0x14c_f32 > 0.0f)) {
                v21 = v20 * a1->f0x90_f32;
                a2->f0xfc_f32 = v19 * a1->f0x94_f32;
                v22 = 256;
            } else {
                a2->f0x100_f32 = v19 * 0.5f * a1->f0x148_f32;
                v21 = v20 * 0.5f * a1->f0x14c_f32;
                v22 = 252;
            }
            *(float_u *)((void *)a2 + v22) = v21;
            v23 = *(ptr_u *)&g_14abbe8c8;
            v24 = (uint32_t)(((uint64_t)v17 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            a2->f0xc0_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            v25 = (struct s_14053d0e0_39 *)v17->f0x20_64;
            *(uint128_t *)((void *)a2 + 208) = *(uint128_t *)((void *)v25 + 48);
            *(uint128_t *)((void *)a2 + 224) = *(uint128_t *)((void *)v25 + 64);
            v26 = (struct s_14053d0e0_45 *)sub_14515d910(v17->f0x9c_32);
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = v26->f0x94_32;
                if (v28 - 1 > 3) {
                    v27 = 0;
                } else if (v18->f0x209_8 == 0) {
                    v27 = 0;
                } else {
                    v29 = (void *)a2 + 112;
                    v30 = 0;
                    v27 = 0;
                    do {
                        v31 = *(ptr_u *)(v26->f0x98_64 + (v30 << 3));
                        if ((uint8_t)sub_144fbcfc0(v31->f0xa0_32, v31->f0x110_64, 0) != 0) {
                            *(uint128_t *)(v29 + ((int64_t)v27 << 4)) = *(uint128_t *)((void *)v31 + 176);
                            v27 = v27 + 1;
                        }
                        v30 = v30 + 1;
                    } while (v28 != v30);
                }
            }
            a2->f0x28_32 = v27;
            a2->f0x30_8 = 1;
            v32 = (struct s_14053d0e0_47 *)sub_144dd1230(v2->f0x9c_32);
            if (v32 == NULL || (v32->f0x10_8 & 1) == 0) {
                sub_14179bd80(a2); return;
            }
            return;
        }
        if (v2->f0x30_8 != 4) {
            return;
        }
        if ((a1->f0xc4_8 & 8) != 0) {
            a2->f0x2c_8 = 0;
            return;
        }
        a2->f0x2c_8 = 1;
        local_f8 = *(uint128_t *)v3;
        sub_144dc3790(&local_f8, local_148);
        v33 = *(uint128_u *)local_148;
        *(uint128_t *)local_118 = v_shuffle32x4(v33, v33, 0, 1, 2, 0);
        sub_140f709f0(a2, local_118);
        v34 = a1->f0xc0_32;
        if ((v34 >> 10) & 1) {
            if ((int16_t)v34 < 0) {
                v35 = a1->f0xfc_f32 * 0.004f;
                v36 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32)));
            } else {
                v36 = 1.0f;
            }
            v37 = *(uint128_t *)v4;
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            v43 = v_fmul32x4(v42, v42);
            v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = rsqrtps(v45);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v45) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
            a2->f0xfc_f32 = v36 * a1->f0x110_f32;
            a2->f0x100_f32 = v36 * a1->f0x110_f32;
            v47 = v36 * 0.25f;
            a2->f0xf4_f32 = v47;
            a2->f0xf0_f32 = v47;
            a2->f0x30_8 = 1;
            a2->f0x104_32 = 0x3f800000;
            a2->f0x2c_8 = v36 > 0.0f;
            return;
        }
        a2->f0x108_64 = 0x3f800000;
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_118);
        v48 = v_fsub32x4(*(uint128_t *)&local_118[16], *(uint128_u *)local_118);
        v49 = v_fcmp_olt32x4(v_shuffle32x4(v48, v48, 1, 1, 3, 3), v48);
        v50 = (uint32_t)v49;
        v51 = v_fmul32x4(v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v48, v_shuffle32x4(v48, v48, 1, 0, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        a2->f0xfc_64 = v51;
        v52 = *(uint128_t *)((void *)v2 + (((uint32_t)(uint8_t)~(uint8_t)v49 & 1) << 4) + 64);
        a2->f0x24_32 = (uint32_t)(v48 >> 64);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        v58 = v_fmul32x4(v57, v57);
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = rsqrtps(v60);
        a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v60) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
        a2->f0xf0_64 = 0x3e8000003e800000;
        a2->f0xfc_64 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fadd32x4(v51, u128(0xbe000000be000000, 0xbe000000be000000)));
    } else {
        if (__builtin_expect(!!((a1->f0xc4_8 & 8) != 0), 0)) {
            a2->f0x2c_8 = 0;
            return;
        }
        a2->f0x2c_8 = 1;
        if ((uint8_t)sub_14053cf10(a1) == 0) {
            local_d8 = *(uint128_t *)v3;
            sub_144dc3790(&local_d8, local_148);
            v62 = (struct s_14053d0e0_40 *)v1->f0x20_64;
            v63 = v1->f0x9c_32;
            v64 = *(float_u *)(sub_144e63cf0(v62, v63) + 40);
            if (__builtin_expect(!!((uint8_t)sub_144ead9f0(v62->f0x264_32) != 0), 0)) {
                v65 = 0;
                v66 = 0.0f;
            } else {
                v67 = (struct s_14053d0e0_42 *)sub_144e63d10(v63);
                if (v67 == NULL) {
                    v65 = 0;
                    v66 = 0.0f;
                } else {
                    if ((v67->f0x234_8 & 0x40) != 0) {
                        if ((uint8_t)sub_1403e2d30(sub_144fa1020(v63), 0x34c53e77, local_118) == 0) {
                            v65 = 0;
                            v64 = 0.0f;
                            v66 = 0.0f;
                            goto L_b57;
                        }
                        v68 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)local_148);
                        v69 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                        v70 = v_fmul32x4(v68, v68);
                        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                        v72 = as_f32(rsqrtss(as_u32(v71)));
                        v65 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v68), v68, 0, 1, 6, 3);
                        v64 = 0.0f;
                        v66 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v71), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71), 0, 32)));
                        goto L_b57;
                    }
                    v73 = (struct s_14053d0e0_43 *)sub_144dd1230(v2->f0x9c_32);
                    if (v73 == NULL) {
                        v65 = 0;
                        v66 = 0.0f;
                    } else if ((v73->f0x10_8 & 1) == 0) {
                        v65 = 0;
                        v66 = 0.0f;
                    } else {
                        v74 = *(float_u *)&g_149588b28;
                        sub_1406db440(local_118, v2);
                        v75 = *(uint128_t *)((void *)v2 + 80);
                        v76 = v74 * f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_u *)local_118 & 0x7fffffff));
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = rsqrtps(v79);
                        v65 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v75), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
                        v66 = v76 * 0.5f;
                    }
                }
            }
            if (v64 > 0.0f) {
                v81 = (struct s_14053d0e0_48 *)sub_144dd1230(v1->f0x9c_32);
                if (v81 != NULL) {
                    v64 = f32_max_x86(-0.2f, v64 - v81->f0x44_f32);
                }
            }
        L_b57:
            v82 = *(uint128_u *)local_148;
            v83 = v_shuffle64x2(v65, v65, 1, 2);
            *(uint128_t *)local_118 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 1, 6, 4), insert128(v83, as_u32(as_f32((uint32_t)v83) - v64), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v82, v82, 0, 1, 2, 0));
            sub_140f709f0(a2, local_118);
            v84 = *(uint128_t *)((void *)v2 + 80);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
            v90 = v_fmul32x4(v89, v89);
            v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            v93 = rsqrtps(v92);
            a2->f0x108_64 = (uint64_t)v_fcmp_olt32x4(0, v92) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
            if ((a1->f0xc2_8 & 4) != 0) {
                v94 = a1->f0x94_f32 * 0.6f;
            } else {
                v94 = v66 + a1->f0x110_f32;
            }
            a2->f0xfc_f32 = v94;
            a2->f0x100_32 = a1->f0x110_32;
            a2->f0x30_8 = 0;
            a2->f0x104_32 = 0x3f800000;
            sub_14179bd80(a2);
            return;
        }
        sub_142788920(v1, &local_128, local_118, local_148);
        a2->f0x108_64 = *(uint64_u *)local_148;
        v95 = *(uint128_t *)local_118;
        if (sub_1450f21c0(v1->f0x9c_32) == 0) {
            v96 = v95;
            v97 = 0;
        } else {
            sub_14016a100(local_138, v1, 0x8133de19);
            v98 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_138 << 4));
            v99 = *(ptr_u *)(v98->f0x8_64 + 32);
            if (v99->f0x10_8 == 6) {
                v100 = *(uint16_u *)&local_138[4];
                if (v100 != 0xfffe) {
                    v101 = sub_1403dc2f0(v98, v100);
                    v99 = *(ptr_u *)(v99->f0x70_64 + ((uint64_t)(uint16_t)v101 << 3));
                }
            }
            v102 = v99->f0x20_f32 - v99->f0x30_f32;
            v96 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v102 < as_f32((uint32_t)v95)), (uint128_t)as_u32(v102), v95);
            if (as_f32((uint32_t)v95) > v102) {
                v97 = insert128(v95, as_u32(as_f32((uint32_t)v95) - v102), 0, 32);
            } else {
                v97 = 0;
            }
        }
        if (__builtin_expect(!!((a1->f0xc3_8 & 1) != 0), 0)) {
            if (as_f32((uint32_t)v96) > 0.25f) {
                if (0.25f > as_f32((uint32_t)v97)) {
                    v103 = 0x3e800000;
                    v96 = insert128(v96, as_u32(as_f32((uint32_t)v96) + as_f32((uint32_t)v97) + -0.25f), 0, 32);
                    goto L_b50;
                }
            }
        }
        if ((int8_t)a1->f0xc4_8 < 0 || (a1->f0xc5_8 & 1) != 0) {
            if (as_f32((uint32_t)v96) > 0.25f) {
                if (0.25f > as_f32((uint32_t)v97)) {
                    v103 = 0x3e800000;
                    v96 = insert128(v96, as_u32(as_f32((uint32_t)v96) + as_f32((uint32_t)v97) + -0.25f), 0, 32);
                    goto L_b50;
                }
            }
        }
        if (!(0.25f > as_f32((uint32_t)v97))) {
            v103 = v97;
        } else {
            v96 = insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, as_f32((uint32_t)v96) + -0.25f + as_f32((uint32_t)v97))), 0, 32);
            v103 = 0x3e800000;
        }
    L_b50:
        v104 = v_shuffle32x4(v95, v95, 1, 1, 3, 3);
        a2->f0x100_32 = v96;
        a2->f0xf4_32 = v103;
        a2->f0xf0_32 = v103;
        a2->f0xfc_32 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < as_f32((uint32_t)v104)), 0, 32), insert128(v104, as_u32(as_f32((uint32_t)v104) - as_f32((uint32_t)v103)), 0, 32), v104);
        v105 = (struct s_1403e2d30_0 *)sub_144fa1020(v1->f0x9c_32);
        v106 = sub_144ead9f0(*(uint32_u *)(v2->f0x20_64 + 612));
        if ((uint8_t)sub_1403e2d30(v105, 0x34c53e77, local_138) != 0 && (uint8_t)v106 == 0) {
            v107 = local_128;
            v108 = v_fsub32x4(*(uint128_t *)local_138, v107);
            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            local_128 = v_fadd32x4(v_fcmp_olt32x4(0, v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v_fmul32x4(v108, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))), v107);
        }
        sub_140f709f0(a2, &local_128);
    }
    a2->f0x30_8 = 1;
    a2->f0x104_32 = 0x3f800000;
    a2->f0xf8_8 = 1;
    return;
}
