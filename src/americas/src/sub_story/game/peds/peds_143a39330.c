#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a39330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca5f0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_14433e860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145775170.h"

int8_t sub_143a39330(struct s_140d61400_0 *a1, struct s_143a39330_1 *a2, struct s_143a39330_2 *a3)
{
    uint128_t v1, v2, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    uint64_t v3, v9;
    float v5, v16, v17;

    v1 = *(uint128_t *)((void *)a2 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = *(uint128_t *)(a3->f0x0_8 != 0 ? (uint64_t)a3 + 16 : (uint64_t)a3 + 64);
        v3 = a3->f0x30_64;
        v4 = v_fsub32x4(v1, v2);
        v5 = as_f32((uint32_t)(v_shuffle64x2(v4, v4, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v3 == 0) {
            if (__builtin_expect(!!(!(0.5f >= v5)), 0)) {
                return (v3 & 0xffffffffffffff00) | 4;
            }
        } else if (!(0.5f >= v5) && v3 != a2->f0x48_64) {
            return (v3 & 0xffffffffffffff00) | 4;
        }
        v6 = v_fsub32x4(v2, v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v3 = (v3 & 0xffffffffffffff00) | 2;
        } else {
            ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v9,   &v10);
            v11 = (uint32_t)v10;
            v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v1);
            v13 = v_fsub32x4(v12, v2);
            v14 = v_fmul32x4(v13, v_fsub32x4(v12, *(uint128_u *)a2));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                v3 = (v9 & 0xffffffffffffff00) | 3;
            } else {
                v15 = v_fmul32x4(v13, v13);
                v3 = (v9 & 0xffffffffffffff00) | 1;
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                if (!(as_f32((uint32_t)v10) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)))) {
                    v3 = (v3 & 0xffffffffffffff00) | 4;
                }
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_143a39480(struct s_143a39480_0 *a1, struct s_143a39480_1 *a2, struct s_143a39480_2 *a3)
{
    struct s_143a39480_32 *v1;
    void *v2, *v16;
    struct s_143a39480_33 *v3, *v11;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v15;
    uint32_t v27;
    uint8_t v28;
    uint16_t v29;

    if (__builtin_expect(!!(a3->f0x30_8 != 0), 0)) {
        v1 = (struct s_143a39480_32 *)a2->f0x0_64;
        v2 = (void *)a2->f0x8_64;
        v3 = (struct s_143a39480_33 *)a1->f0x950_64;
        v4 = v1->f0x2c_32;
        v5 = v1->f0x34_32;
        v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v_fmuladd32x4(*(uint128_t *)(v2 + 48), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v2 + 96)));
        __unknown("unlifted vcvtph2ps",   v1->f0x3c_16,   &v7);
        v8 = (uint32_t)v7;
        v9 = *(uint128_u *)((void *)a3 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_u *)(v2 + 80), v_fneg32x4(v6)), *(uint128_u *)a3);
        v11 = (struct s_143a39480_33 *)((int8_t (*)(FD_ANYARGS))sub_1415ca3c0)(a1->f0x10_64, v3,   &v12);
        if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)))) {
            return (uint64_t)v11;
        }
        v13 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v15 > v3->f0xd4_f32) || !(v3->f0xd8_f32 > v15)), 0)) {
            return (uint64_t)v11;
        }
    } else {
        v1 = (struct s_143a39480_32 *)a2->f0x0_64;
        v16 = (void *)a2->f0x8_64;
        v17 = *(uint128_t *)a3;
        v18 = *(uint128_t *)(v16 + 48);
        v19 = *(uint128_t *)(v16 + 96);
        v20 = v1->f0x30_32;
        v21 = *(uint128_t *)(v16 + 64);
        v22 = v1->f0x38_32;
        v23 = *(uint128_t *)(v16 + 80);
        __unknown("unlifted vcvtph2ps",   v1->f0x3e_16,   &v24);
        v25 = (uint32_t)v24;
        v26 = v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19)));
        v27 = movemask32x4(v_fcmp_ole32x4(v26, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v26));
        v28 = ~(uint8_t)v27;
        if ((v28 & 7) == 0) {
            v29 = v1->f0x3c_16;
            v30 = v1->f0x2c_32;
            v31 = v1->f0x34_32;
            __unknown("unlifted vcvtph2ps",   v29,   &v32);
            v33 = (uint32_t)v32;
            v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v18, v19)));
            v11 = (struct s_143a39480_33 *)(uint64_t)v29;
        } else {
            v34 = v26;
            v11 = (struct s_143a39480_33 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
        }
        if (v1->f0x20_32 != 0) {
            v11 = (struct s_143a39480_33 *)a1->f0x950_64;
            v35 = v_fsub32x4(v17, v34);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) > v11->f0xcc_f32) && !(v11->f0xd0_f32 > v1->f0x18_f32)), 1)) {
                *(uint128_t *)a3 = v26;
                return (uint64_t)v11;
            }
        }
        a3->f0x30_8 = 1;
        if (v1->f0x20_32 == 0) {
            return (uint64_t)v11;
        }
        v36 = v_fsub32x4(v34, v17);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v43 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v44 = v_fmuladd32x4(v43, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v42, 0x3f800000));
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), 0x3f800000);
        v50 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v43));
        v51 = acosf(v_shuffle64x2(v50, v50, 1, 2));
        v11 = (struct s_143a39480_33 *)a1->f0x950_64;
        if (!(v11->f0xdc_f32 * 0.017453292f >= as_f32((uint32_t)v51))) {
            return (uint64_t)v11;
        }
    }
    a3->f0x30_8 = 0;
    v11 = (struct s_143a39480_33 *)a2->f0x8_64;
    v52 = v1->f0x30_32;
    v53 = v1->f0x38_32;
    v54 = v_fmuladd32x4(*(uint128_t *)((void *)v11 + 48), v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 96));
    __unknown("unlifted vcvtph2ps",   v1->f0x3e_16,   &v55);
    v56 = (uint32_t)v55;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 80), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 64), v54));
    return (uint64_t)v11;
}

void sub_143a397b0(struct s_143a397b0_0 *a1, void *a2, void *a3, struct s_143a397b0_3 *a4, uint64_t a5)
{
    struct s_143a397b0_32 *v1, *v37, *v44, *v46;
    uint64_t v2, v3, v4, v12, v13, v14, v16, v22, v38, v39, v40, v41, v43, v47;
    struct s_143a397b0_33 *v5;
    uint128_t v6, v7, v10, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v8, v9, v11, v15, v21, v24, v25;
    v256_t v17, v18, v19;
    struct s_1400d0320_1 *v20;
    struct s_143a397b0_35 *v23;
    void *v26, *v36, *v45;
    uint16_t v42;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[40];
    uint8_t local_e90[1133];
    uint8_t local_a18[272];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    sub_144e71130(a4->f0x18_32);
    a4->f0x1e_16 = 0;
    a4->f0x20_32 = 0;
    v1 = (struct s_143a397b0_32 *)a4->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a4->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a4->f0x1c_16);
        }
    }
    v5 = (struct s_143a397b0_33 *)a1->f0x950_64;
    v7 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a2;
    v8 = v5->f0x9c_32;
    v9 = v5->f0xa0_32;
    v10 = v5->f0xa4_32;
    v11 = v5->f0xa8_32;
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_14086ba80(local_eb8);
    if (*(uint8_t *)(*(uint64_u *)local_eb8 + 30) != 3) {
        v12 = (uint64_t)local_908;
        v13 = (uint64_t)local_eb8;
        v14 = 1456;
    } else {
        v15 = *(uint32_u *)&local_eb8[36];
        *(v256_u *)local_908 = *(v256_u *)local_eb8;
        *(uint64_u *)&local_908[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_908[32] = v15;
            }
            memcpy(local_8e0, local_e90, v16);
            *(uint32_u *)&local_908[36] = v15;
        }
        v17 = *(v256_u *)&local_e90[1024];
        v18 = *(v256_u *)&local_e90[1056];
        v19 = *(v256_u *)&local_e90[1088];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_e90[1101];
        *(v256_u *)&local_8e0[1088] = v19;
        *(v256_u *)&local_8e0[1056] = v18;
        *(v256_u *)&local_8e0[1024] = v17;
        v12 = (uint64_t)local_468;
        v13 = (uint64_t)local_a18;
        v14 = 272;
    }
    memcpy(v12, v13, v14);
    *(ptr_u *)local_908 = local_468;
    *(uint64_u *)&local_8e0[1104] = 0x800000;
    v20 = (struct s_1400d0320_1 *)a1->f0x10_64;
    *(uint64_u *)&local_8e0[1096] = sub_1415c5b10(v20);
    *(uint8_t *)&local_8e0[1124] = 14;
    sub_144f64030(local_908, v20, 0);
    *(uint64_u *)&local_8e0[1112] = 0x40000;
    v21 = a1->f0x140_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v23 != NULL) {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                v25 = v23->f0x30_32;
                if ((v24 & v25) == v25 && v23->f0x0_64 != 0) {
                    *(uint32_u *)&local_468[368] = 1;
                    sub_140ea2430(local_908, (uint32_t)v22 * v23->f0x8_32 + v23->f0x0_64, 0);
                }
            }
        }
    }
    v26 = (void *)a5;
    v27 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x3f800000, 0x0), v6)));
    *(uint128_t *)local_eb8 = v34;
    v35 = v_fmul32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_eb8[16] = v_fsub32x4(v34, v33);
    v36 = (void *)sub_144febb80(local_908);
    local_ed8 = 0;
    local_ec8 = v35;
    sub_14086bb70(v36, local_eb8, &local_ec8, &local_ed8);
    *(ptr_u *)&local_468[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v37 = (struct s_143a397b0_32 *)a4->f0x0_64;
        if (v37 == NULL) goto L_b28;
        memset(v37, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v38 = 0;
            v39 = 42;
            do {
                v38 = v38 + 1;
                v40 = a4->f0x0_64 + v39;
                *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                *(uint8_t *)v40 = 0;
                *(uint16_u *)(v40 - 2) = 0xffff;
                v39 = v39 + 64;
            } while (v38 < a4->f0x1c_16);
        }
    }
    v41 = a4->f0x0_64;
    if (__builtin_expect(!!(v41 == 0), 0)) {
    L_b28:
        sub_144ec6720();
        v42 = a4->f0x1c_16;
        v43 = (uint32_t)v42 << 6;
        v44 = (struct s_143a397b0_32 *)sub_144f97130(v43);
        if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
            v45 = (void *)v44 + v43;
            v46 = v44;
            do {
                *(v256_u *)((void *)v46 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v46 = v256(0, 0, 0, 0);
                v46->f0x20_64 = 0xffffffff00000000;
                v46->f0x28_16 = 0xffff;
                v46 = (void *)v46 + 64;
            } while (v46 != v45);
        }
        a4->f0x0_64 = (uint64_t)v44;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v41 = a4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_908, v41, a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = a4;
    *(uint64_u *)v26 = *(uint64_u *)&local_468[376];
    memcpy(v26 + 16, v36, 272);
    sub_1400d0610(local_908, 0);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v47 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v47 && v47 != 0), 0)) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    return;
}

int8_t sub_143a39d90(void *a1, void *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31;
    int32_t v2;
    void *v3, *v4, *v7;
    uint64_t v5, v6;
    uint16_t v15;
    uint8_t v27;
    uint8_t local_90[20];

    *(uint128_t *)a2 = 0;
    sub_140ab4810(a1, local_90);
    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)&local_90[16];
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = *(ptr_u *)local_90;
        v4 = *(ptr_u *)&local_90[8];
        v5 = (int64_t)v2 << 6;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint32_u *)(v7 + 32) != 0) {
                v8 = *(uint32_u *)(v7 + 48);
                v9 = *(uint128_t *)(v3 + 48);
                v10 = *(uint128_t *)(v3 + 96);
                v11 = *(uint32_u *)(v7 + 56);
                v12 = *(uint128_t *)(v3 + 64);
                v13 = *(uint128_t *)(v3 + 80);
                v14 = *(uint32_u *)(v7 + 44);
                v15 = *(uint16_u *)(v7 + 60);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + 62),   &v16);
                v17 = *(uint32_u *)(v7 + 52);
                v18 = (uint32_t)v16;
                __unknown("unlifted vcvtph2ps",   v15,   &v19);
                v20 = (uint32_t)v19;
                v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10)))), v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v10))));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
                v1 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v1);
                *(uint128_t *)a2 = v1;
            }
            v6 = v6 + 64;
        } while (v5 != v6);
    }
    v27 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7;
    if (v27 != 7) {
        v28 = v_fmul32x4(v1, v1);
        v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rsqrtps(v30);
        *(uint64_u *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v1);
        *(uint64_u *)(a2 + 8) = 0;
    }
    return v27 != 7;
}

void sub_143a39f70(struct s_143a39f70_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v2, v3, v5;
    uint128_t local_88;
    uint128_t local_78;

    local_88 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_78 = v1;
    v2 = as_f32((uint32_t)sub_14433e860(&local_78, &local_88));
    if (as_f32(as_u32(v2) & 0x7fffffff) * 57.295776f > *(float_u *)(a1->f0x950_64 + 172)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        v3 = *(float_u *)(a1->f0x950_64 + 172);
        v4 = *(uint128_t *)a3;
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v3 * 0.017453292f), insert128(0x3c8efa35, as_u32(f32_fma(-v3, 0.017453292f, -0.0f)), 0, 32)));
        v6 = (uint128_t)as_u32(v5 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
        v21 = v_fadd32x4(v19, v20);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v4, v21, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}

void sub_143a3a190(struct s_143a3a190_0 *a1, void *a2, struct s_143a3a190_2 *a3)
{
    struct s_143a3a190_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10;
    float v5, v7, v11, v12, v24, v25, v26;
    struct s_1400d0320_1 *v6, *v35;
    struct s_143a3a190_33 *v13;
    uint16_t v14, v15, v42;
    struct s_143a3a190_34 *v16, *v37, *v44, *v46;
    uint64_t v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v31, v38, v39, v40, v41, v43, v47;
    uint32_t v30;
    v256_t v32, v33, v34;
    void *v36, *v45;
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_ef8[40];
    uint8_t local_ed0[1133];
    uint8_t local_a58[272];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = (struct s_143a3a190_32 *)a1->f0x950_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)((void *)a3 + 16);
    v5 = a3->f0x44_f32;
    v6 = (struct s_1400d0320_1 *)a1->f0x10_64;
    v7 = v1->f0x1a0_f32;
    v8 = v1->f0x74_32;
    v9 = v1->f0x98_32;
    ((void (*)(FD_ANYARGS))sub_1415c5b50)(v6,   &v10);
    v11 = v1->f0x78_f32;
    v12 = v1->f0x7c_f32;
    v13 = (struct s_143a3a190_33 *)sub_1415ca3f0(v6);
    if (((v13 == NULL) | (v6 == NULL)) != 0) {
        v14 = 32;
    } else {
        v14 = ((uint32_t)(v13->f0x30_8 == 2) << 5) + 32;
    }
    v15 = a1->f0x65c_16;
    sub_144e71130(a1->f0x658_32);
    a1->f0x65e_16 = 0;
    a1->f0x660_32 = 0;
    v16 = (struct s_143a3a190_34 *)a1->f0x640_64;
    if (v15 != v14) {
        if (v16 != NULL) {
            memset(v16, 0, (uint32_t)a1->f0x65c_16 << 6);
            if (a1->f0x65c_16 != 0) {
                v17 = 0;
                v18 = 42;
                do {
                    v17 = v17 + 1;
                    v19 = a1->f0x640_64 + v18;
                    *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v19 = 0;
                    *(uint16_u *)(v19 - 2) = 0xffff;
                    v18 = v18 + 64;
                } while (v17 < a1->f0x65c_16);
            }
            if (a1->f0x640_64 != 0) {
                sub_144ec6720();
                v20 = a1->f0x640_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x640_64 = 0;
                sub_144ec6670();
                a1->f0x664_8 = 0;
            }
        }
        a1->f0x65c_16 = v14;
    } else if (v16 != NULL) {
        memset(v16, 0, (uint32_t)a1->f0x65c_16 << 6);
        if (a1->f0x65c_16 != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = a1->f0x640_64 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < a1->f0x65c_16);
        }
    }
    v24 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    *(uint32_u *)&local_4a8[368] = 0;
    v25 = f32_min_x86(v7 + v24, v5 + as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)));
    v26 = v12 + f32_max_x86(as_f32((uint32_t)v10) - v24 + v25, v11);
    *(uint128_u *)&local_4a8[376] = 0;
    *(ptr_u *)&local_4a8[392] = local_318;
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_318[568] = 0;
    sub_14086ba80(local_ef8);
    if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
        v27 = (uint64_t)local_948;
        v28 = (uint64_t)local_ef8;
        v29 = 1456;
    } else {
        v30 = *(uint32_u *)&local_ef8[36];
        *(v256_u *)local_948 = *(v256_u *)local_ef8;
        *(uint64_u *)&local_948[32] = 256;
        if (v30 != 0) {
            v31 = (uint64_t)v30 << 2;
            if (v30 >= 257) {
                *(uint32_u *)&local_948[32] = v30;
            }
            memcpy(local_920, local_ed0, v31);
            *(uint32_u *)&local_948[36] = v30;
        }
        v32 = *(v256_u *)&local_ed0[1024];
        v33 = *(v256_u *)&local_ed0[1056];
        v34 = *(v256_u *)&local_ed0[1088];
        *(v256_u *)&local_920[1101] = *(v256_u *)&local_ed0[1101];
        *(v256_u *)&local_920[1088] = v34;
        *(v256_u *)&local_920[1056] = v33;
        *(v256_u *)&local_920[1024] = v32;
        v27 = (uint64_t)local_4a8;
        v28 = (uint64_t)local_a58;
        v29 = 272;
    }
    memcpy(v27, v28, v29);
    *(ptr_u *)local_948 = local_4a8;
    *(uint64_u *)&local_920[1104] = 0x800000;
    v35 = (struct s_1400d0320_1 *)a1->f0x10_64;
    *(uint64_u *)&local_920[1096] = sub_1415c5b10(v35);
    *(uint8_t *)&local_920[1124] = 14;
    sub_144f64030(local_948, v35, 0);
    *(uint64_u *)&local_920[1112] = 0x40000;
    *(uint128_t *)local_ef8 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), (uint128_t)as_u32(v25), 0, 1, 4, 3);
    *(uint128_t *)&local_ef8[16] = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), (uint128_t)as_u32(v25), 0, 1, 4, 3);
    v36 = (void *)sub_144febb80(local_948);
    local_f18 = 0;
    local_f08 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v36, local_ef8, &local_f08, &local_f18);
    *(ptr_u *)&local_4a8[376] = (void *)a1 + 1600;
    if (__builtin_expect(!!(a1->f0x660_32 == 3), 0)) {
        sub_144e71130(a1->f0x658_32);
        a1->f0x65e_16 = 0;
        a1->f0x660_32 = 0;
        v37 = (struct s_143a3a190_34 *)a1->f0x640_64;
        if (v37 == NULL) goto L_b35;
        memset(v37, 0, (uint32_t)a1->f0x65c_16 << 6);
        if (a1->f0x65c_16 != 0) {
            v38 = 0;
            v39 = 42;
            do {
                v38 = v38 + 1;
                v40 = a1->f0x640_64 + v39;
                *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                *(uint8_t *)v40 = 0;
                *(uint16_u *)(v40 - 2) = 0xffff;
                v39 = v39 + 64;
            } while (v38 < a1->f0x65c_16);
        }
    }
    v41 = a1->f0x640_64;
    if (__builtin_expect(!!(v41 == 0), 0)) {
    L_b35:
        sub_144ec6720();
        v42 = a1->f0x65c_16;
        v43 = (uint32_t)v42 << 6;
        v44 = (struct s_143a3a190_34 *)sub_144f97130(v43);
        if (__builtin_expect(!!(v42 != 0 && v44 != NULL), 1)) {
            v45 = (void *)v44 + v43;
            v46 = v44;
            do {
                *(v256_u *)((void *)v46 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v46 = v256(0, 0, 0, 0);
                v46->f0x20_64 = 0xffffffff00000000;
                v46->f0x28_16 = 0xffff;
                v46 = (void *)v46 + 64;
            } while (v46 != v45);
        }
        a1->f0x640_64 = (uint64_t)v44;
        sub_144ec6670();
        a1->f0x664_8 = 1;
        v41 = a1->f0x640_64;
    }
    sub_144f65500(*(uint64_u *)local_948, v41, a1->f0x65c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_948 + 16) = (void *)a1 + 1600;
    a1->f0x670_64 = *(uint64_u *)&local_4a8[376];
    memcpy((void *)a1 + 1664, v36, 272);
    sub_1400d0610(local_948, 0);
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_4a8[388] = 0;
    v47 = *(uint64_u *)&local_4a8[392];
    if ((uint64_t)local_318 != v47 && v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_4a8[392] = 0;
    sub_144f67c80(local_948);
    return;
}

void sub_143a3a800(struct s_143a3a800_0 *a1, struct s_143a3a800_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v12, v13, v16, v18, v30, v56, v58, v84, v87, v94, v96;
    uint32_t v2, v4, v14, v17, v26, v29, v55, v81, v86, v92;
    uint8_t v3, v11, v15, v19, v25, v27, v57, v85, v93, v95;
    int32_t v5, v20;
    void *v8, *v9, *v22, *v23, *v33, *v35, *v39, *v42, *v69, *v82, *v83, *v88, *v90, *v91;
    struct s_143a3a800_37 *v10;
    struct s_143a3a800_32 *v21;
    int64_t v24;
    struct s_143a3a800_33 *v28;
    struct s_143a3a800_34 *v31;
    struct s_143a3a800_35 *v32;
    uint128_t v34, v36, v37, v38, v40, v41, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v89,
        v97;
    uint16_t v49, v59, v71;
    float v98;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_12c[4];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[20];
    uint128_t local_d8;

    sub_140ab4810((void *)a1 + 1648, local_f0);
    sub_143a3af00(a1, local_f0, a2, a3);
    v1 = a1->f0x950_64 + 224;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = (uint8_t)v2 & 7;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if (v3 != 7) {
        *(uint128_t *)((void *)a2 + 112) = *(uint128_t *)v1;
        *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)(a1->f0x950_64 + 224);
        a2->f0xb0_32 = 0;
        *(uint64_u *)((void *)a2 + 128) = 0;
        *(uint64_u *)((void *)a2 + 136) = 0x3f800000;
        a2->f0x60_16 = 257;
        a2->f0xc1_8 = 0;
        v5 = *(uint32_u *)&local_f0[16];
        v6 = sub_1415ca3f0(a1->f0x10_64);
        if (v5 < 1) {
            v7 = v6;
            goto L_b58;
        }
        *(uint32_u *)local_12c = v4;
        v8 = (void *)a1->f0x950_64;
        v9 = *(ptr_u *)&local_f0[8];
        v10 = *(ptr_u *)&g_14abbf348;
        v11 = a1->f0xa4d_8;
        v12 = (int64_t)v5 << 6;
        local_140 = v6;
        v13 = 0;
        do {
            v14 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v8 + 224)));
            v15 = ~(uint8_t)v14;
            v16 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
            if ((v15 & 7) != 0) {
                if ((v11 & 1) != 0) break;
            } else if ((v11 & 1) != 0) goto continue_b52;
            v17 = *(uint32_u *)(v9 + v13 + 32);
            v16 = (uint32_t)(uint16_t)v17 << 4;
            v18 = v10->f0x28_64 + v16;
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b52;
            v16 = *(uint64_u *)v18;
            if (v16 == 0) goto continue_b52;
            if (__builtin_expect(!!((*(uint8_t *)(v16 + 340) & 1) == 0), 0)) {
                v16 = 0;
            } else {
                v16 = *(uint64_u *)(v16 + 72);
            }
            if (((v6 == v16) | (v16 == 0)) != 0 || *(uint8_t *)(v16 + 48) != 2) goto continue_b52;
            v16 = sub_14510e7b0(*(uint32_u *)(v16 + 156));
            if ((uint8_t)v16 != 0) {
                v19 = v11 | 1;
                a1->f0xa4d_8 = v19;
                v11 = v19;
            }
            v6 = local_140;
        continue_b52:
            v13 = v13 + 64;
        } while (v12 != v13);
    } else {
        v20 = *(uint32_u *)&local_f0[16];
        v6 = sub_1415ca3f0(a1->f0x10_64);
        if (v20 < 1) goto L_b54;
        v22 = *(ptr_u *)local_f0;
        v21 = *(ptr_u *)&g_14abbf348;
        v23 = *(ptr_u *)&local_f0[8];
        *(uint32_u *)local_12c = v4;
        local_140 = v6;
        local_138 = (uint64_t)v21;
        v24 = 0;
        for (;;) {
            v25 = a1->f0xa4d_8;
            v26 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1->f0x950_64 + 224)));
            v27 = ~(uint8_t)v26;
            v16 = ((uint64_t)v26 & 0xffffffffffffff00) | v27;
            if (__builtin_expect(!!((v27 & 7) != 0), 1)) {
                if ((v25 & 1) != 0) break;
                v28 = v23 + (v24 << 6);
            } else {
                v28 = v23 + (v24 << 6);
                if ((v25 & 1) != 0) goto L_b18;
            }
            v29 = *(uint32_u *)(v23 + (v24 << 6) + 32);
            v30 = v21->f0x28_64 + ((uint32_t)(uint16_t)v29 << 4);
            if (*(uint16_u *)(v30 + 8) == (uint16_t)(v29 >> 16)) {
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    if ((v31->f0x154_8 & 1) == 0) {
                        v32 = NULL;
                    } else {
                        v32 = (struct s_143a3a800_35 *)v31->f0x48_64;
                    }
                    if (((v6 == (uint64_t)v32) | (v32 == NULL)) == 0 && v32->f0x30_8 == 2) {
                        if ((uint8_t)sub_14510e7b0(v32->f0x9c_32) == 0) {
                            v21 = (struct s_143a3a800_32 *)local_138;
                            v6 = local_140;
                        } else {
                            a1->f0xa4d_8 = v25 | 1;
                            v21 = (struct s_143a3a800_32 *)local_138;
                            v6 = local_140;
                        }
                    }
                }
            }
        L_b18:
            v33 = v22 + 48;
            v34 = *(uint128_t *)v33;
            v35 = v22 + 96;
            v36 = *(uint128_t *)v35;
            v37 = v28->f0x2c_32;
            v38 = v28->f0x34_32;
            v39 = v22 + 80;
            v40 = *(uint128_t *)v39;
            __unknown("unlifted vcvtph2ps",   v28->f0x3c_16,   &v41);
            v42 = v22 + 64;
            v43 = *(uint128_t *)v42;
            v44 = *(uint128_t *)((void *)a2 + 16);
            v45 = (uint32_t)v41;
            v46 = v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
            v47 = *(uint128_t *)a2;
            v48 = v_fmul32x4(v_fsub32x4(v47, v46), v44);
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.0f), 0)) {
                v49 = v28->f0x3e_16;
                v50 = v28->f0x30_32;
                v51 = v28->f0x38_32;
                __unknown("unlifted vcvtph2ps",   v49,   &v52);
                v53 = (uint32_t)v52;
                v54 = v_fmul32x4(v44, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v36)))), v47));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 0.0f) {
                    v24 = v24 + 1;
                    v16 = v49;
                    goto continue_b21;
                }
            }
            v55 = v28->f0x20_32;
            v56 = v21->f0x28_64 + ((uint32_t)(uint16_t)v55 << 4);
            if (*(uint16_u *)(v56 + 8) != (uint16_t)(v55 >> 16)) {
                v57 = 0;
                v58 = 0;
            } else {
                v58 = *(uint64_u *)v56;
                v57 = v58 != 0;
            }
            *(uint128_t *)local_128 = *(uint128_t *)((void *)v28 + 16);
            v59 = v28->f0x3e_16;
            v60 = v28->f0x30_32;
            v61 = v28->f0x38_32;
            *(uint8_t *)local_158 = v57;
            local_118 = v46;
            local_148 = (uint64_t)a2;
            local_150 = v58;
            __unknown("unlifted vcvtph2ps",   v59,   &v62);
            v63 = (uint32_t)v62;
            local_108 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v40, v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v43, v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v34, v36)));
            ((void (*)(FD_ANYARGS))sub_145775170)(a1, &local_118, &local_108, local_128, *(uint64_u *)local_158, local_150, local_148,   &v16);
            v24 = v24 + 1;
            if (v24 >= v20) {
                v6 = local_140;
                v21 = (struct s_143a3a800_32 *)local_138;
            } else {
                v64 = *(uint128_t *)v33;
                v65 = *(uint128_t *)v35;
                v66 = *(uint128_t *)v42;
                v67 = v28->f0x38_32;
                v68 = *(uint128_t *)v39;
                v6 = local_140;
                v16 = v24 << 6;
                v69 = v23 + v16;
                v70 = *(uint32_u *)(v69 + 52);
                v71 = *(uint16_u *)(v69 + 60);
                __unknown("unlifted vcvtph2ps",   v28->f0x3e_16,   &v72);
                v73 = v28->f0x30_32;
                v74 = (uint32_t)v72;
                v75 = v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65)));
                __unknown("unlifted vcvtph2ps",   v71,   &v76);
                v77 = *(uint32_u *)(v69 + 44);
                v78 = (uint32_t)v76;
                v79 = v_fmuladd32x4(v68, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v65)));
                v80 = v_fsub32x4(v75, v79);
                if (as_f32((uint32_t)(v_shuffle64x2(v80, v80, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) {
                    v81 = v28->f0x20_32;
                    v82 = *(ptr_u *)(local_138 + 40);
                    v83 = v82 + ((uint32_t)(uint16_t)v81 << 4);
                    if (*(uint16_u *)(v83 + 8) == (uint16_t)(v81 >> 16)) {
                        v84 = *(uint64_u *)v83;
                        if (v84 != 0) {
                            v85 = 1;
                            goto L_b33;
                        }
                    }
                    v86 = *(uint32_u *)(v69 + 32);
                    v87 = (uint32_t)(uint16_t)v86 << 4;
                    v88 = v82 + v87;
                    if (*(uint16_u *)(v88 + 8) != (uint16_t)(v86 >> 16)) {
                        v84 = 0;
                        v85 = 0;
                    } else {
                        v84 = *(uint64_u *)v88;
                        v85 = v84 != 0;
                    }
                L_b33:
                    v89 = *(uint128_t *)(v69 + 16);
                    local_108 = v79;
                    local_118 = v75;
                    *(uint128_t *)local_128 = v89;
                    ((void (*)(FD_ANYARGS))sub_145775170)(a1, &local_118, &local_108, local_128, v85, v84, a2,   &v16);
                    v6 = local_140;
                }
                v21 = (struct s_143a3a800_32 *)local_138;
            }
        continue_b21:
            if (v24 == v20) break;
        }
    }
    if (*(uint8_t *)local_12c != 7) {
        v7 = v6;
        v6 = v16;
    } else {
    L_b54:
        v90 = (void *)a2 + 80;
        v91 = (void *)a2 + 96;
        v92 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v90));
        v93 = ~(uint8_t)v92;
        if ((v93 & 7) == 0) {
            v7 = v6;
            v6 = ((uint64_t)v92 & 0xffffffffffffff00) | v93;
        } else {
            a2->f0xc0_8 = (uint8_t)sub_143a39330(a1->f0x10_64, a2, v91);
            if (a2->f0xd0_8 == 0) {
                a2->f0xd0_8 = 1;
                *(uint128_t *)((void *)a2 + 224) = *(uint128_t *)v90;
                a2->f0x100_64 = a2->f0x48_64;
            }
            v94 = sub_143a39330(a1->f0x10_64, a2, (void *)a2 + 208);
            a2->f0x130_8 = v94;
            v7 = v6;
            v6 = v94;
        }
    }
L_b58:
    v95 = 1;
    if (v7 != 0 && *(uint8_t *)(v7 + 48) == 2) {
        v96 = sub_14510e7b0(*(uint32_u *)(v7 + 156));
        v7 = __clobbered_r9;
        v95 = (uint8_t)v96 ^ 1;
    }
    local_d8 = *(uint128_t *)(a2->f0x60_8 != 0 ? (uint64_t)a2 + 112 : (uint64_t)a2 + 160);
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(a1->f0x10_64, &local_d8, local_128, (v7 & 0xffffffffffffff00) | 1, 0, v95,   &v97);
    a2->f0x40_32 = v97;
    v98 = *(float_u *)local_128;
    a2->f0x3c_32 = v_select32x4(insert128(0x4cbebc20, (uint32_t)-(int32_t)(100000000.0f <= v98), 0, 32), u128(0x80000000800000, 0x80000000800000), (uint128_t)as_u32(v98));
    return;
}

void sub_143a3af00(struct s_143a3af00_0 *a1, struct s_143a3af00_1 *a2, struct s_143a3af00_2 *a3, uint64_t a4)
{
    struct s_140d61400_0 *v1;
    uint128_t v2, v3, v4, v9, v10, v11, v12, v13, v14, v15;
    struct s_143a3af00_32 *v5;
    uint64_t v6;
    void *v7, *v8;
    float v16;
    uint128_t local_d8;
    uint8_t local_c8[120];

    v1 = (struct s_140d61400_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)((void *)a3 + 16);
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v4);
    v5 = (struct s_143a3af00_32 *)a1->f0x950_64;
    *(uint64_u *)&local_c8[16] = a2->f0x10_64;
    v6 = v5->f0x1a0_64;
    *(uint128_t *)local_c8 = *(uint128_u *)a2;
    *(uint64_u *)&local_c8[24] = 0x2004003e84;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[40] = 0;
    *(uint128_t *)&local_c8[48] = v2;
    *(uint128_t *)&local_c8[64] = v2;
    *(uint128_t *)&local_c8[80] = v3;
    *(uint64_u *)&local_c8[96] = v6;
    *(uint32_u *)&local_c8[104] = 0;
    *(float_u *)&local_c8[108] = as_f32((uint32_t)v4) + as_f32((uint32_t)v4);
    *(uint64_u *)&local_c8[112] = v5->f0x1ac_64;
    sub_1415ca5f0(&local_d8, v1, local_c8, (void *)a3 + 72, a4);
    v7 = (void *)a3 + 80;
    *(uint128_t *)v7 = local_d8;
    if ((a1->f0x94c_8 & 4) != 0) {
        v8 = (void *)a1->f0x7b8_64;
        if (v8 != NULL && *(uint8_t *)(v8 + 48) == 2 && (*(uint8_t *)(v8 + 250) & 0xfe) == 12 && ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0 || (v9 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 2304)), v10 = v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 624)), v11 = v_fmul32x4(v9, v9), v12 = v_fmul32x4(v10, v10), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))))) {
            a3->f0x48_64 = (uint64_t)v8;
            *(uint128_t *)v7 = *(uint128_t *)((void *)a1 + 2304);
        }
    }
    v13 = *(uint128_t *)v7;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0), 1)) {
        v14 = v_fsub32x4(v2, v13);
        v15 = v_fmul32x4(v14, v14);
        v16 = *(float_u *)(a1->f0x950_64 + 424);
        if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            a3->f0x58_64 = 0;
            *(uint128_u *)&a3->f0x48_64 = 0;
        }
    }
    return;
}
