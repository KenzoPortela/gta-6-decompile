#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/system/system_140c8ee50.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_14205fcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9680.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c47c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ee40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_14506fda0.h"
#include "americas/src/sub_story/game/scene/scene_14506fe30.h"
#include "americas/src/sub_story/game/scene/scene_14506fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14506ff30.h"
#include "americas/src/sub_story/game/renderer/renderer_145070000.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_14542fc00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e1730.h"
#include "americas/src/sub_story/game/system/system_1456e1750.h"

void sub_1409662a0(struct class_146500cd0 *a1, struct s_1409662a0_1 *a2, struct s_1409662a0_2 *a3)
{
    uint128_t v1, v2, v3, v13;
    float v4, v6;
    uint64_t v5, v7, v8, v9, v10;
    struct s_1409662a0_32 *v11;
    struct s_1409662a0_33 *v12;
    struct s_140966510_0 *v14;
    uint32_t local_48;
    uint32_t local_2c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x198_32 = 0x3f800000;
        local_48 = 0x3f800000;
        v1 = 0;
        v2 = 0x3f800000;
        v3 = 0;
    } else {
        v4 = a2->f0x194_f32;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (a2->f0x198_f32 - v4) * 3.051851e-5f;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x198_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4);
        v3 = a2->f0x1bc_32;
        v1 = a2->f0x1ac_32;
        v2 = a2->f0x1b0_32;
        local_48 = a2->f0x1c0_32;
    }
    sub_1409665a0(((struct s_1409665a0_0 *)(a1)), v1, v2, v3, local_48);
    a1->f0x130_32 = 0;
    a1->f0x140_32 = 0;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    a1->f0x19c_64 = v_fround_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v9, (uint16_t)v10, 16, 16) & 0x7fff7fff7fff7fff)), u128(0x38c0000038c00000, 0x38c0000038c00000)));
    v11 = (struct s_1409662a0_32 *)sub_140967310();
    v12 = (struct s_1409662a0_33 *)sub_1409672d0(v11);
    sub_140967d10(((struct s_140967d10_0 *)(a1)), ((struct s_140967980_1 *)(v12)), v12->f0x10_32, v12->f0x8_32, v12->f0x0_32, v12->f0x1d_8, v12->f0x1c_8);
    sub_14506ff30(((struct s_14506ff30_0 *)(a1)), ((struct s_140967980_1 *)(v12)), 0.0f);
    sub_145070000(a1, ((struct s_140967980_1 *)(v12)), 0.0f, 1.0f);
    sub_140019da0(v11->f0x29c_32, &local_2c);
    v13 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_2c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x134_64 = v13;
    a1->f0x13c_32 = (uint32_t)(v13 >> 64);
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    a1->f0x154_64 = 0x3f800000;
    a1->f0x15c_32 = 0x3f0f8f90;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    a1->f0x384_32 = 0;
    a1->f0x38c_32 = 0;
    a1->f0x394_32 = 0;
    a1->f0x1cc_64 = 0;
    a1->f0x1d4_32 = 0;
    a1->f0x100_32 = 0;
    if (a3 != NULL) {
        v14 = (struct s_140966510_0 *)sub_144ec8c40(a3->f0x9c_32);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            sub_140968010(a1, ((struct s_140967980_1 *)(v12)), 0.0, 0.0);
        } else {
            sub_140966510(v14, a1);
        }
    }
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void sub_140966510(struct s_140966510_0 *a1, struct class_146500cd0 *a2)
{
    struct s_144e68240_0 *v1;
    uint8_t local_48[56];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_32();
    v1 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_144e68240(v1, ((struct s_144e68240_1 *)(local_48)));
    }
    sub_140966600(a1, ((struct s_140026960_0 *)(local_48)), ((struct s_1409673e0_0 *)(a2)));
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_32()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x91dbe5f6;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 38;
    return this;
}

void sub_1409665a0(struct s_1409665a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    a1->f0x144_f32 = a4;
    a1->f0x148_f32 = 1.0f / f32_max_x86(1e-6f, v1 - a4);
    a1->f0x14c_f32 = a2;
    a1->f0x150_f32 = 1.0f / f32_max_x86(1e-6f, a3 - a2);
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

uint64_t sub_140966600(struct s_140966600_0 *a1, struct s_140966600_1 *a2, struct s_1409673e0_0 *a3)
{
    uint64_t v1, v4, v5, v6, v9, v24, v26, v30, v49, v50, v53, v55, v74, v75, v77, v78, v79, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v36, v39, v45, v47, v48, v51, v52, v54, v56, v65,
        v66, v68, v69, v71, v72;
    void *v3, *v8, *v29, *v31, *v57;
    struct s_140966600_32 *v7;
    uint32_t v17, v20, v21, v22, v23, v25, v27, v32, v33, v46, v60, v73;
    struct s_140966600_33 *v18, *v19;
    struct s_140966600_36 *v28;
    float v34, v35, v37, v38, v40, v41, v42, v61, v62, v63, v64, v67, v70;
    uint32_t v43, v44;
    uint8_t v58, v80, v88;
    struct s_140966600_38 *v59;
    bool v76;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 112);
    *(uint64_u *)&local_148[24] = v1;
    local_108 = v2;
    sub_144dc3790(&local_108, &local_118);
    if (a3 == NULL) {
        a3 = ((struct s_1409673e0_0 *)(*(ptr_u *)&local_148[24]));
        v3 = *(ptr_u *)(((char *)((void *)a3)) + 40);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return (uint64_t)a3;
        }
        a3 = (struct s_1409673e0_0 *)sub_144f56f90(v3);
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return (uint64_t)a3;
        }
    }
    a1->f0x48_32 = 0;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x70_64 = v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v5, (uint16_t)v6, 16, 16) & 0x7fff7fff7fff7fff)), u128(0x38c0000038c00000, 0x38c0000038c00000)));
    ((struct class_14652c620 *)((struct class_14652c620 *)a1))->vf12();
    sub_1409672f0(((struct s_1402ca680_2 *)(a1)));
    sub_140967300(((struct s_140066da0_33 *)(a1)));
    v7 = (struct s_140966600_32 *)sub_1409677e0(a1->f0x8_64);
    v8 = (void *)a2->f0x20_64;
    v9 = ((uint64_t)(sub_140967310()));
    a1->f0x50_64 = v9;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        *(uint32_u *)&local_148[4] = 0x2800ff;
        *(uint32_u *)&local_148[8] = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0x2800ff;
    } else {
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if ((uint8_t)sub_1409677c0(v8) != 0) {
                sub_140967b70(((void *)(a2->f0x20_64)), &local_11c);
                v18 = (struct s_140966600_33 *)sub_140c8ee50(local_11c);
                if (v18 != NULL) {
                    a1->f0x50_64 = (uint64_t)v18;
                }
            }
        }
        v19 = (struct s_140966600_33 *)a1->f0x50_64;
        v20 = v19->f0x29c_32;
        sub_140019da0(v20, local_148);
        v21 = *(uint32_u *)local_148;
        sub_140019da0(v20, local_148);
        if (v7 == NULL) {
            v11 = v19->f0x4_32;
            v10 = v19->f0x8_32;
            v12 = v19->f0xc_32;
            *(uint32_u *)&local_148[4] = v21;
            v13 = v19->f0x10_32;
            v14 = 0;
            v17 = *(uint32_u *)local_148;
            v15 = 0;
        } else {
            v22 = v7->f0x44_32;
            *(ptr_u *)&local_148[8] = a3;
            *(ptr_u *)&local_148[16] = v8;
            v23 = v7->f0x40_32;
            *(ptr_u *)&local_148[32] = a2;
            sub_140019da0(v22, local_148);
            *(uint32_u *)&local_148[4] = *(uint32_u *)local_148;
            sub_140019da0(v22, local_148);
            v24 = *(uint64_u *)&g_146df5b88;
            v25 = *(uint32_u *)local_148;
            v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            if (__builtin_expect(!!(v7->f0x68_f32 > (float)(int32_t)((uint32_t)v26 & 0x7fff) * 0.003051851f), 1)) {
                v27 = v7->f0x5c_32;
                v23 = v7->f0x58_32;
                sub_140019da0(v27, local_148);
                *(uint32_u *)&local_148[4] = *(uint32_u *)local_148;
                sub_140019da0(v27, local_148);
                v25 = *(uint32_u *)local_148;
            }
            sub_140967320(&local_120, (uint32_t)*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_148[24] + 32) + 986) & 0x1f);
            v28 = (struct s_140966600_36 *)sub_140967350(local_120);
            v29 = ((char *)((void *)v28)) + ((uint64_t)v23 << 4);
            v11 = *(uint32_u *)(((char *)(v29)) + 12);
            v10 = *(uint32_u *)(((char *)(v29)) + 16);
            v30 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)&g_146df5b88 = v30;
            if (__builtin_expect(!!(!(v28->f0x7c_f32 > (float)(int32_t)((uint32_t)v30 & 0x7fff) * 3.051851e-5f)), 0)) {
                v12 = 0;
                v13 = 0;
            } else {
                v12 = v28->f0x80_32;
                v13 = v28->f0x84_32;
            }
            v8 = *(ptr_u *)&local_148[16];
            a2 = ((struct s_140026960_0 *)(*(ptr_u *)&local_148[32]));
            a3 = ((struct s_1409673e0_0 *)(*(ptr_u *)&local_148[8]));
            v14 = *(uint32_u *)(((char *)(v29)) + 20);
            v15 = *(uint32_u *)(((char *)(v29)) + 24);
            v17 = v25;
        }
        if (v8 != NULL) {
            v31 = (void *)a2->f0x20_64;
            *(ptr_u *)&local_148[16] = v7;
            if ((uint8_t)sub_140967700(v31) == 0) {
                v32 = *(uint32_u *)&local_148[4];
                *(uint32_u *)&local_148[8] = 0;
            } else {
                sub_140967960(((void *)(a2->f0x20_64)), local_148);
                v32 = *(uint32_u *)&local_148[4];
                if (*(uint32_u *)local_148 == 0) {
                    *(uint32_u *)&local_148[8] = 0;
                } else {
                    sub_140967960(((void *)(a2->f0x20_64)), local_148);
                    v33 = *(uint32_u *)local_148;
                    v34 = (float)(int32_t)((v33 >> 16) & 0xff);
                    v35 = v34 * 0.003921569f;
                    if (0.0f >= v35) {
                        v36 = 0;
                    } else if (0.04045f >= v35) {
                        v36 = insert128(__clobbered_xmm2, as_u32(v34 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v35)) {
                        v36 = 0x3f800000;
                    } else {
                        v36 = powf(f32_fma(v34, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v37 = (float)(int32_t)(uint32_t)(uint8_t)(v33 >> 8);
                    v38 = v37 * 0.003921569f;
                    if (__builtin_expect(!!(0.0f >= v38), 0)) {
                        v39 = 0;
                    } else if (0.04045f >= v38) {
                        v39 = insert128(__clobbered_xmm3, as_u32(v37 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v38)) {
                        v39 = 0x3f800000;
                    } else {
                        v39 = powf(f32_fma(v37, 0.003717127f, 0.052132703f), 2.4f);
                    }
                    v40 = (float)(int32_t)(uint32_t)(uint8_t)v33;
                    v41 = v40 * 0.003921569f;
                    if (0.0f >= v41) {
                        v42 = 0.0f;
                    } else if (0.04045f >= v41) {
                        v42 = v40 * 0.000303527f;
                    } else if (!(1.0f >= v41)) {
                        v42 = 1.0f;
                    } else {
                        v42 = as_f32((uint32_t)as_u128(powf(f32_fma(v40, 0.003717127f, 0.052132703f), 2.4f)));
                    }
                    v43 = f32_to_i32_trunc(f32_fma(v42, 255.0f, 0.5f));
                    v44 = v43 < 255 ? v43 : 255;
                    v45 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v39, v36, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
                    v46 = ~(v44 >> 31) & v44;
                    v32 = (uint32_t)(v45 | v_shuffle32x4(v45, v45, 1, 1, 1, 1)) | v46;
                    *(uint32_u *)&local_148[8] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    v17 = v32;
                }
            }
            if ((uint8_t)sub_1409676e0(((void *)(a2->f0x20_64))) != 0) {
                ((void (*)(FD_ANYARGS))sub_140967920)(a2->f0x20_64,   &v11);
                ((void (*)(FD_ANYARGS))sub_140967940)(a2->f0x20_64,   &v10);
            }
            if (__builtin_expect(!!((uint8_t)sub_140967740(((void *)(a2->f0x20_64))) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1409682f0)(a2->f0x20_64,   &v12);
                ((void (*)(FD_ANYARGS))sub_140968310)(a2->f0x20_64,   &v13);
            }
            if (__builtin_expect(!!((uint8_t)sub_140967720(((void *)(a2->f0x20_64))) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_140968390)(a2->f0x20_64,   &v47);
                ((void (*)(FD_ANYARGS))sub_140968370)(a2->f0x20_64,   &v48);
                v49 = *(uint64_u *)&g_146df5b88;
                v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                *(uint64_u *)&g_146df5b88 = v50;
                ((void (*)(FD_ANYARGS))sub_1409683d0)(a2->f0x20_64,   &v51);
                ((void (*)(FD_ANYARGS))sub_1409683b0)(a2->f0x20_64,   &v52);
                v53 = *(uint64_u *)&g_146df5b88;
                v54 = v_shuffle32x4(v52, v48, 0, 4, 2, 3);
                v55 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                *(uint64_u *)&g_146df5b88 = v55;
                v56 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v55, (uint16_t)v50, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v51, v47, 0, 4, 2, 3), v54), u128(0x3800010038000100, 0x3800010038000100)), v54);
                v16 = v_fcmp_uge32x4(v56, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
            } else {
                v16 = 0;
            }
            if ((uint8_t)sub_140967760(((void *)(a2->f0x20_64))) != 0) {
                ((void (*)(FD_ANYARGS))sub_140968330)(a2->f0x20_64,   &v14);
                ((void (*)(FD_ANYARGS))sub_140968350)(a2->f0x20_64,   &v15);
            }
            if (__builtin_expect(!!((uint8_t)sub_140967780(((void *)(a2->f0x20_64))) != 0), 0)) {
                a1->f0x70_32 = (uint32_t)sub_1409683f0(((void *)(a2->f0x20_64)));
            }
            v57 = (void *)a2->f0x20_64;
            *(uint32_u *)&local_148[4] = v32;
            if (__builtin_expect(!!((uint8_t)sub_1409677a0(v57) != 0), 0)) {
                a1->f0x70_32 = (uint32_t)sub_1432e9680(((void *)(a2->f0x20_64)));
            }
            v58 = (uint8_t)sub_1409676c0(((void *)(a2->f0x20_64)));
            v19 = (struct s_140966600_33 *)a1->f0x50_64;
            v7 = ((struct s_140966600_32 *)(*(ptr_u *)&local_148[16]));
        } else {
            *(uint32_u *)&local_148[8] = 0;
            v58 = 0;
            v16 = 0;
        }
        sub_140967980(a1, ((struct s_140967980_1 *)(sub_1409672d0(v19))), v58, ((struct s_140967d10_0 *)(a3)));
    }
    v59 = (struct s_140966600_38 *)sub_14501d0a0(*(uint32_u *)(*(uint64_u *)&local_148[24] + 156));
    v60 = *(uint32_u *)&local_148[4];
    if (v59 == NULL) {
        v61 = as_f32((uint32_t)v11);
        v62 = as_f32((uint32_t)v14);
        v63 = as_f32((uint32_t)v12);
    } else if (v59->f0xaf_8 == 1) {
        v64 = v59->f0xb0_f32;
        v65 = v59->f0xb4_32;
        v66 = (uint32_t)-(int32_t)(0.0f < v64);
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v65) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v64), v65)) & 1) == 0) {
            v65 = v10;
        }
        v67 = v59->f0xb8_f32;
        v68 = v59->f0xbc_32;
        v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v67), (uint128_t)as_u32(v67), v12);
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v68) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v67), v68)) & 1) == 0) {
            v68 = v13;
        }
        v70 = v59->f0xc0_f32;
        v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v70), (uint128_t)as_u32(v70), v14);
        v72 = v59->f0xc4_32;
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v72) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v70), v72)) & 1) == 0) {
            v72 = v15;
        }
        v10 = v65;
        v61 = as_f32((uint32_t)v_select32x4(v66, (uint128_t)as_u32(v64), v11));
        v15 = v72;
        v62 = as_f32((uint32_t)v71);
        v13 = v68;
        v63 = as_f32((uint32_t)v69);
        v60 = *(uint32_u *)&local_148[4];
    } else {
        v61 = as_f32((uint32_t)v11);
        v62 = as_f32((uint32_t)v14);
        v63 = as_f32((uint32_t)v12);
    }
    a1->f0x44_32 = 0x3c75c28f;
    if (__builtin_expect(!!(((v7 == NULL) | *(uint8_t *)&local_148[8]) == 0), 0)) {
        v73 = v7->f0x44_32;
        sub_140019da0(v73, local_148);
        if (*(uint32_u *)local_148 != 0) {
            sub_140019da0(v73, local_148);
            v60 = *(uint32_u *)local_148;
            sub_140019da0(v73, local_148);
            v17 = *(uint32_u *)local_148;
        }
    }
    local_f8 = local_118;
    sub_140967330(((struct s_1401aded0_32 *)(a1)), &local_f8);
    v74 = *(uint64_u *)&g_146df5b88;
    v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
    *(uint64_u *)&g_146df5b88 = v75;
    a1->f0x6c_f32 = (float)(int32_t)((uint32_t)v75 & 0x7fff) * 3.051851e-5f;
    v76 = v8 != NULL;
    if (__builtin_expect(!!(v76), 0)) {
        v77 = sub_1409678e0(((void *)(a2->f0x20_64)));
        v78 = *(uint64_u *)&g_146df5b88;
        v79 = (uint64_t)(uint32_t)v78 * 0x5cdcfaa7 + (v78 >> 32);
        *(uint64_u *)&g_146df5b88 = v79;
        sub_140967b90(a1, insert128(v10, as_u32(f32_fma((float)(int32_t)((uint32_t)v79 & 0x7fff), (as_f32((uint32_t)v10) - v61) * 3.051851e-5f, v61)), 0, 32), 0, (uint8_t)v77, 1, ((uint64_t)(a3)));
        v80 = (uint8_t)sub_140967900(((void *)(a2->f0x20_64)));
    } else {
        v81 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
        *(uint64_u *)&g_146df5b88 = v81;
        sub_140967b90(a1, insert128(v10, as_u32(f32_fma((float)(int32_t)((uint32_t)v81 & 0x7fff), (as_f32((uint32_t)v10) - v61) * 3.051851e-5f, v61)), 0, 32), 0, 0, 1, ((uint64_t)(a3)));
        v80 = 0;
    }
    v82 = *(uint64_u *)&g_146df5b88;
    v83 = (uint64_t)(uint32_t)v82 * 0x5cdcfaa7 + (v82 >> 32);
    *(uint64_u *)&g_146df5b88 = v83;
    sub_14506fea0(a1, f32_fma((float)(int32_t)((uint32_t)v83 & 0x7fff), (as_f32((uint32_t)v15) - v62) * 3.051851e-5f, v62), v80, 1, ((uint64_t)(a3)));
    if (__builtin_expect(!!(v76), 0)) {
        v84 = sub_140967680(((void *)(a2->f0x20_64)));
        v85 = *(uint64_u *)&g_146df5b88;
        v86 = (uint64_t)(uint32_t)v85 * 0x5cdcfaa7 + (v85 >> 32);
        *(uint64_u *)&g_146df5b88 = v86;
        sub_14506fe30(a1, f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fff), (as_f32((uint32_t)v13) - v63) * 3.051851e-5f, v63), (uint8_t)v84, ((struct s_14506ff30_0 *)(a3)));
        v87 = sub_140967470(((void *)(a2->f0x20_64)));
        sub_140967370(a1, v_shuffle32x4(v16, v16, 1, 1, 3, 3), (uint8_t)v87, a3);
        v88 = (uint8_t)sub_140967470(((void *)(a2->f0x20_64)));
    } else {
        v89 = *(uint64_u *)&g_146df5b88;
        v90 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
        *(uint64_u *)&g_146df5b88 = v90;
        sub_14506fe30(a1, f32_fma((float)(int32_t)((uint32_t)v90 & 0x7fff), (as_f32((uint32_t)v13) - v63) * 3.051851e-5f, v63), 0, ((struct s_14506ff30_0 *)(a3)));
        sub_140967370(a1, v_shuffle32x4(v16, v16, 1, 1, 3, 3), 0, a3);
        v88 = 0;
    }
    sub_14506fda0(a1, v16, v88, ((struct s_143515a60_46 *)(a3)));
    a1->f0xd2_8 = 1;
    a1->f0xd3_8 = 1;
    a1->f0xd4_8 = 1;
    if (v60 != 0) {
        if (__builtin_expect(!!(v76), 0)) {
            v91 = (uint32_t)sub_140967660(((void *)(a2->f0x20_64)));
        } else {
            v91 = 0;
        }
        sub_1409674c0(a1, v60, v91, ((struct s_1409674c0_3 *)(a3)));
    }
    if (v17 != 0) {
        sub_140967400(a1, v17);
    }
    a1->f0xd0_16 = 257;
    return sub_140967550(a2, ((struct s_140967610_0 *)(a3)));
}

void *sub_1409672d0(void *a1)
{
    return ((char *)(a1)) + 40;
}

void class_14652c620::vf12()
{
    this->f0x3c_8 = 0;
    return;
}

void sub_1409672f0(struct s_1409672f0_0 *a1)
{
    a1->f0x3d_8 = 0;
    return;
}

void sub_140967300(struct s_140967300_0 *a1)
{
    a1->f0x3e_8 = 0;
    return;
}

void *sub_140967310(void)
{
    return *(ptr_u *)&g_1487ba1d8;
}

void sub_140967320(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_146546190 + ((uint64_t)a2 << 2));
    return;
}

void sub_140967330(struct s_140967330_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
    a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_140967350(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1435c47c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_1435c4b10()));
    }
    return v1;
}

void sub_140967370(struct s_140967370_0 *a1, uint128_t a2, uint8_t a3, struct s_1409673e0_0 *a4)
{
    void *v1;

    if (a1->f0x40_8 != 0) {
        return;
    }
    a1->f0x40_8 = a3;
    a1->f0xb0_32 = a2;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return;
        }
        a4 = (struct s_1409673e0_0 *)sub_144f56f90(v1);
        if (a4 == NULL) {
            return;
        }
    }
    sub_1409673e0(a4, a2); return;
}

__regs_t sub_1409673e0(struct s_1409673e0_0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x330_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x330_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_140967400(struct s_140967400_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140967400_32 *v2;
    uint128_t v3;

    a1->f0x78_32 = a2;
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140967400_32 *)sub_144f56f90(v1);
        if (v2 != NULL) {
            v3 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x78_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v2->f0x124_64 = v3;
            v2->f0x12c_32 = (uint32_t)(v3 >> 64);
            sub_1450b6bd0(((struct class_1465006b0 *)(v2))); return;
        }
    }
    return;
}

int8_t sub_140967470(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 73);
    return v1;
}

void *sub_140967490(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x91dbe5f6)   != 0 ? a1 : NULL;
}

void sub_1409674c0(struct s_1409674c0_0 *a1, uint32_t a2, uint8_t a3, struct s_1409674c0_3 *a4)
{
    void *v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1->f0x3e_8 != 0), 0)) {
        return;
    }
    a1->f0x3e_8 = a3;
    a1->f0x80_32 = a2;
    if (a4 == NULL) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (v1 == NULL) {
            return;
        }
        a4 = (struct s_1409674c0_3 *)sub_144f56f90(v1);
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            return;
        }
    }
    v2 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x80_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a4->f0x134_64 = v2;
    a4->f0x13c_32 = (uint32_t)(v2 >> 64);
    sub_1450b6bd0(((struct class_1465006b0 *)(a4))); return;
}

uint64_t sub_140967550(struct s_140967550_0 *a1, struct s_140967610_0 *a2)
{
    void *v1;
    int64_t v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 20;
        v3 = 0;
        sub_140967630(((struct s_1409012f0_0 *)(a2)), v2);
        return ((uint64_t)(sub_140967610(a2, v3)).reg[0]);
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1409676a0)(v1, 20)   != 0), 0)) {
        v4 = sub_1456e1730(((void *)(a1->f0x20_64)));
        if ((uint8_t)sub_1456e1750(((void *)(a1->f0x20_64))) != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        if ((uint32_t)v4 == 4) {
            v2 = 20;
            sub_140967630(((struct s_1409012f0_0 *)(a2)), v2);
            return ((uint64_t)(sub_140967610(a2, v3)).reg[0]);
        }
        if ((uint32_t)v4 == 3) {
            v2 = 15;
        } else if ((uint32_t)v4 == 2) {
            v2 = 10;
        } else if ((uint32_t)v4 != 1) {
            v2 = 0xfffffffe;
        } else {
            v2 = 5;
        }
    } else {
        v2 = 20;
        v3 = 0;
    }
    sub_140967630(((struct s_1409012f0_0 *)(a2)), v2);
    return ((uint64_t)(sub_140967610(a2, v3)).reg[0]);
}

__regs_t sub_140967610(struct s_140967610_0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x458_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x458_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_140967630(struct s_140967630_0 *a1, int32_t a2)
{
    int32_t v1, v2;

    v1 = a2 < 20 ? a2 : 20;
    v2 = v1 > -2 ? v1 : -2;
    if (__builtin_expect(!!(a1->f0x45c_32 == (uint32_t)v2), 0)) {
        return;
    }
    a1->f0x45c_32 = v2;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

int8_t sub_140967660(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 77);
    return v1;
}

int8_t sub_140967680(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 74);
    return v1;
}

int8_t sub_1409676a0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 86);
    return v1;
}

int8_t sub_1409676c0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 76);
    return v1;
}

int8_t sub_1409676e0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 78);
    return v1;
}

int8_t sub_140967700(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 80);
    return v1;
}

int8_t sub_140967720(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 82);
    return v1;
}

int8_t sub_140967740(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 81);
    return v1;
}

int8_t sub_140967760(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 83);
    return v1;
}

int8_t sub_140967780(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 84);
    return v1;
}

int8_t sub_1409677a0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 85);
    return v1;
}

int8_t sub_1409677c0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 79);
    return v1;
}

void *sub_1409677e0(uint64_t a1)
{
    uint64_t v1, v2;
    struct s_1409677e0_34 *v3;
    void *v4;
    uint128_t local_258;
    uint8_t local_240[17];
    uint8_t local_228[32];
    uint8_t local_208[72];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return NULL;
    }
    local_258 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_258, local_208);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[16] = 0;
    *(uint8_t *)&local_208[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7716c;
    *(uint32_u *)&local_208[56] = 109;
    *(uint128_u *)&local_208[40] = 0;
    *(uint128_u *)&local_208[28] = 0;
    *(uint32_u *)&local_208[36] = 0x2000000;
    *(uint32_u *)&local_208[60] = 2;
    *(uint64_u *)&local_240[8] = 0;
    *(uint8_t *)&local_240[16] = 1;
    *(ptr_u *)local_240 = (void *)&g_14655d240;
    *(uint64_u *)&local_208[64] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_228)), local_240);
    v3 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_240[8]));
    if (v3 != NULL) {
        v4 = (void *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 89);
        return v4;
    }
    return NULL;
}

int8_t sub_1409678e0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 75);
    return v1;
}

int8_t sub_140967900(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_140967490(a1))) + 72);
    return v1;
}

void sub_140967920(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140967940(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140967960(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140967490(a1))) + 16);
    return;
}

void sub_140967980(struct s_140967980_0 *a1, struct s_140967980_1 *a2, uint8_t a3, struct s_140967d10_0 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    uint128_t v5;
    float v7, v8;
    uint64_t local_28;

    if (a1->f0x3c_8 == 0) {
        a1->f0x58_64 = (uint64_t)a2;
        a1->f0x3c_8 = a3;
        v1 = *(uint32_u *)(((char *)(sub_14542fc00(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 28);
        sub_144e523e0(&local_28, v1);
        v2 = local_28;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = v_shuffle32x4((uint128_t)a2->f0x10_32, (uint128_t)a2->f0x8_32, 0, 4, 2, 3);
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        a1->f0x60_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v4, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)a2->f0x14_32, (uint128_t)a2->f0xc_32, 0, 4, 2, 3), v5), u128(0x3400000034000000, 0x3400000034000000)), v5);
        v7 = a2->f0x0_f32;
        v8 = a2->f0x4_f32;
        local_28 = v6;
        a1->f0x68_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v8 - v7) * 1.1920929e-7f, v7);
        sub_140967a90(a1, a4);
    }
    return;
}

void sub_140967a90(struct s_140967a90_0 *a1, struct s_140967d10_0 *a2)
{
    struct s_140967d10_1 *v1, *v5;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    uint128_t v6, v7;

    v1 = (struct s_140967d10_1 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2 == NULL) {
        v3 = *(ptr_u *)(v2 + 40);
        if (v3 == NULL) {
            return;
        }
        a2 = (struct s_140967d10_0 *)sub_144f56f90(v3);
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return;
        }
    }
    sub_140967d10(a2, v1, a1->f0x60_32, a1->f0x64_32, a1->f0x68_32, a1->f0x70_32, a1->f0x74_32);
    v4 = *(uint32_u *)(v2 + 156);
    if (*(uint64_u *)(((char *)(sub_14542fc00(v4))) + 16) != 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_14542fc00(v4))) + 16) + 16) + 17)) != 0) {
            v5 = (struct s_140967d10_1 *)a1->f0x58_64;
            v6 = a1->f0xa4_32;
            v7 = a1->f0x6c_32;
            sub_140968010(((struct class_146500cd0 *)(a2)), v5, v6, v7); return;
        }
    }
    v5 = (struct s_140967d10_1 *)a1->f0x58_64;
    v6 = 0;
    v7 = 0;
    sub_140968010(((struct class_146500cd0 *)(a2)), v5, v6, v7); return;
}

void sub_140967b70(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_140967490(a1))) + 20);
    return;
}

uint64_t sub_140967b90(struct s_140967b90_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_140968010_0 *v1;
    uint8_t v2, v4;
    uint64_t v3, v7;
    void *v5, *v15;
    uint128_t v6, v10, v11, v13;
    uint32_t v8, v14;
    struct s_140968010_1 *v9, *v12;

    v1 = (struct s_140968010_0 *)a6;
    v2 = a1->f0x3d_8;
    if ((a5 | a4 | (v2 ^ 1)) != 1) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (uint32_t)a3;
    v4 = v2 | a4;
    v5 = (void *)((rax & 0xffffffffffffff00) | v4);
    v6 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 164) = v6;
    a1->f0x3d_8 = v4;
    if ((uint32_t)a3 == 0) {
        if (a1->f0x58_64 == 0) {
            return (uint64_t)v5;
        }
    } else if ((uint32_t)a3 != 2) {
        return (uint64_t)v5;
    }
    v7 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == NULL) {
        v5 = *(ptr_u *)(v7 + 40);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v1 = (struct s_140968010_0 *)sub_144f56f90(v5);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        a3 = v3;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 2), 1)) {
        if ((uint32_t)a3 == 0) {
            v8 = *(uint32_u *)(v7 + 156);
            if (*(uint64_u *)(((char *)(sub_14542fc00(v8))) + 16) == 0) {
                v9 = (struct s_140968010_1 *)a1->f0x58_64;
                v10 = 0;
                v11 = 0;
                sub_140968010(v1, v9, v10, v11);
            } else {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_14542fc00(v8))) + 16) + 16) + 17)) == 0) {
                    v12 = (struct s_140968010_1 *)a1->f0x58_64;
                    v6 = 0;
                    v13 = 0;
                } else {
                    v12 = (struct s_140968010_1 *)a1->f0x58_64;
                    v13 = a1->f0x6c_32;
                }
                sub_140968010(v1, v12, v6, v13);
            }
        }
    } else {
        sub_14374ee40(((struct s_140166af0_45 *)(v1)), a1->f0xac_32);
    }
    v14 = 0;
    for (;;) {
        v5 = (void *)sub_14205fcf0(*(uint32_u *)(v7 + 156), v14);
        if (v5 == NULL) break;
        v15 = *(ptr_u *)(((char *)(v5)) + 40);
        if (v15 != NULL) {
            sub_140f7f7d0(((struct class_146500cd0 *)(sub_144f56f90(v15))), ((struct s_140f7f7d0_1 *)(v1)));
        }
        v14 = v14 + 1;
    }
    return (uint64_t)v5;
}

void sub_140967d10(struct s_140967d10_0 *a1, struct s_140967d10_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11;
    uint128_t v4, v5, v8, v12, v15, v16, v17, v21, v22;
    v256_t v6, v9, v10, v13, v14, v18;
    uint64_t v7, v19, v20;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    a1->f0x224_32 = as_u32(a3);
    a1->f0x228_32 = as_u32(a4);
    a1->f0x22c_32 = v3;
    v4 = *(uint128_u *)(((char *)((void *)a2)) + 120);
    v5 = v_shuffle32x4(v4, v4, 3, 0, 1, 2);
    v6 = zext256_32(a2->f0x88_32);
    *(v256_u *)(((char *)((void *)a1)) + 560) = v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v5), zext256_128(v5), 0, 1, 0, 3), zext256_32(a2->f0x18_32), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)a2->f0x8c_64, v5), 0, 5, 2, 6);
    a1->f0x250_64 = a2->f0x94_64;
    a1->f0x258_32 = a2->f0x9c_32;
    v7 = a2->f0x13c_64;
    *(v256_u *)(((char *)((void *)a1)) + 904) = *(v256_u *)(((char *)((void *)a2)) + 324);
    v8 = *(uint128_u *)(((char *)((void *)a2)) + 500);
    v9 = zext256_32(a2->f0x1f0_32);
    v10 = zext256_32(a2->f0x20c_32);
    v11 = a2->f0xa8_32;
    v12 = a2->f0x204_64;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v8), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)a2->f0x210_64, v8), 0, 5, 2, 6);
    a1->f0x1c8_32 = a2->f0x218_32;
    a1->f0x32c_32 = a2->f0x21c_8;
    v13 = zext256_128(*(uint128_u *)(((char *)((void *)a2)) + 448));
    v14 = v_shuffle64x4(v13, v13, 0, 0, 1, 3);
    *(v256_u *)(((char *)((void *)a1)) + 840) = v_shuffle64x4(v_shuffle64x4(v14, zext256_128(v_shuffle32x4(v12, v12, 1, 0, 6, 7)), 4, 1, 2, 3), concat256_128((uint128_t)a2->f0x1d0_64, trunc128_256(v14)), 0, 5, 2, 6);
    v15 = *(uint128_u *)(((char *)((void *)a2)) + 472);
    *(v256_u *)(((char *)((void *)a1)) + 872) = v_shuffle64x4(concat256_128((uint128_t)a2->f0x1e8_64, v15), concat256_128((uint128_t)v7, v15), 0, 5, 2, 6);
    v16 = *(uint128_u *)(((char *)((void *)a2)) + 544);
    v17 = v_shuffle32x4(v16, v16, 3, 0, 1, 2);
    v18 = zext256_32(a2->f0x230_32);
    *(v256_u *)(((char *)((void *)a1)) + 620) = v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v17), zext256_128(v17), 0, 1, 0, 3), zext256_32(v11), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)a2->f0x234_64, v17), 0, 5, 2, 6);
    a1->f0x308_32 = a2->f0x23c_32;
    a1->f0x6c_32 = a2->f0x17c_32;
    a1->f0x10c_64 = a2->f0x180_64;
    a1->f0x324_32 = v1;
    a1->f0x328_32 = v2;
    v19 = a2->f0x260_64;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = a2->f0x258_64;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = a2->f0x268_64;
    *(uint64_u *)(((char *)((void *)a1)) + 824) = a2->f0x40_64;
    *(uint64_u *)(((char *)((void *)a1)) + 832) = v19;
    v20 = a2->f0x38_64;
    a1->f0x28c_32 = 0;
    a1->f0x290_64 = ((uint64_t)(uint32_t)v20 << 32) | (uint32_t)(v20 >> 32);
    *(uint128_u *)(((char *)((void *)a1)) + 664) = insert128(v_shuffle32x4((uint128_t)a2->f0x34_32, (uint128_t)a2->f0x48_32, 0, 4, 2, 3), a2->f0x4c_64, 64, 64);
    a1->f0x2a8_32 = a2->f0x54_32;
    a1->f0x2bc_32 = a2->f0x24_32;
    *(uint128_u *)(((char *)((void *)a1)) + 704) = v_shuffle32x4(v_shuffle32x4((uint128_t)a2->f0x58_64, (uint128_t)a2->f0x28_32, 0, 1, 4, 3), (uint128_t)a2->f0x60_32, 0, 1, 2, 4);
    a1->f0x2d0_32 = a2->f0x64_32;
    a1->f0x31c_64 = a2->f0x2c_64;
    v21 = *(uint128_u *)(((char *)((void *)a2)) + 104);
    *(uint128_u *)(((char *)((void *)a1)) + 684) = v_shuffle32x4(v21, v21, 1, 0, 3, 2);
    v22 = v_zext8to32x4(a2->f0x1e_32);
    *(uint128_u *)(((char *)((void *)a1)) + 780) = v_shuffle32x4(v22, v22, 2, 3, 0, 1);
    *(v256_u *)(((char *)((void *)a1)) + 728) = *(v256_u *)(((char *)((void *)a2)) + 392);
    *(uint128_u *)(((char *)((void *)a1)) + 760) = *(uint128_u *)(((char *)((void *)a2)) + 424);
    a1->f0x3d0_64 = a2->f0x1b8_64;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void sub_140968010(struct s_140968010_0 *a1, struct s_140968010_1 *a2, uint128_t a3, uint128_t a4)
{
    float v1, v4, v5, v13, v14, v15, v16;
    uint32_t v2;
    uint128_t v3, v6, v8, v9, v10, v11, v12, v17, v18, v19;
    uint64_t v7;

    v1 = a1->f0x140_f32;
    a1->f0x140_32 = a3;
    if (a2 != NULL) {
        if (as_f32((uint32_t)a3) > 0.0f) {
            v2 = a2->f0x138_32;
            v3 = powf(a3, a2->f0x164_32);
            v4 = a2->f0xac_f32;
            v5 = (as_f32((uint32_t)v3) - v4) / (a2->f0xe4_f32 - v4);
            v6 = powf(~insert128(v3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), v2);
            a1->f0x1a4_f32 = as_f32((uint32_t)v6) * a2->f0x134_f32;
            v7 = a2->f0x168_64;
            v8 = a2->f0xb0_64;
            v9 = a2->f0xe8_64;
            v10 = powf(a3, (uint32_t)v7);
            v11 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v10, as_u128(powf(a3, v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 1, 1, 3, 3))), 0, 4, 2, 3), v8), v_fsub32x4(v9, v8));
            a1->f0x1cc_64 = (uint64_t)v_fcmp_uge32x4(v11, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
            v12 = powf(a3, a2->f0x170_32);
            v13 = a2->f0xb8_f32;
            v14 = (as_f32((uint32_t)v12) - v13) / (a2->f0xf0_f32 - v13);
            a1->f0x1d4_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
            v15 = a2->f0xd0_f32;
            v16 = (as_f32((uint32_t)a3) - v15) / (a2->f0x108_f32 - v15);
            a1->f0x1e0_32 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
            v17 = v_shuffle32x4(a4, a3, 0, 4, 2, 3);
            v18 = *(uint128_u *)(((char *)((void *)a2)) + 212);
            v19 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v17, v17, 0, 1, 5, 5), v18), v_fsub32x4(*(uint128_u *)(((char *)((void *)a2)) + 268), v18));
            *(uint128_u *)(((char *)((void *)a1)) + 508) = v_fcmp_uge32x4(v19, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
            if (!(as_f32((uint32_t)a3) >= v1)) {
                sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
            }
            sub_1409682b0(((struct s_1409012f0_0 *)(a1)), 0xffffffff);
            sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
        }
    }
    a1->f0x1a4_32 = 0;
    a1->f0x1cc_64 = 0;
    a1->f0x1d4_32 = 0;
    a1->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 508) = 0;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

int32_t sub_1409682b0(struct s_1409682b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x45c_32;
    v2 = a2 + v1;
    v3 = v2 < 20 ? v2 : 20;
    v4 = v3 > -2 ? v3 : -2;
    if (v1 == (uint32_t)v4) {
        return v4;
    }
    a1->f0x45c_32 = v4;
    return sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
}

void sub_1409682f0(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140968310(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140968330(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140968350(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140968370(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_140968390(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_1409683b0(void *a1)
{
    sub_140967490(a1);
    return;
}

void sub_1409683d0(void *a1)
{
    sub_140967490(a1);
    return;
}

int32_t sub_1409683f0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_140967490(a1))) + 64);
    return v1;
}
