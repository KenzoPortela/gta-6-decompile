#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98a70.h"

void sub_1405c8050(struct s_1405c8050_0 *a1)
{
    sub_1405c8080(a1);
    if (a1->f0x488_64 == 0) {
        return;
    }
    sub_1405c91a0(a1); return;
}

void sub_1405c8080(struct s_1405c8080_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x4a0_8 == 1), 0)) {
        sub_1405c8ea0(a1);
        a1->f0x4a0_8 = 0;
    }
    return;
}

void sub_1405c80b0(struct s_1405c80b0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36;
    uint32_t v7, v16, v17;
    uint64_t v11;
    struct s_1405c80b0_32 *v15;
    void *v18, *v19;
    int32_t v20;
    float v35;
    uint8_t local_b8[64];

    v1 = *(uint128_t *)((void *)a1 + 16);
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    }
    v2 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v6 = *(uint128_t *)((void *)a1 + 32);
    v7 = a1->f0x490_32;
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v2), v9, v_fmul32x4(v3, v4));
    v11 = (uint64_t)v7 & 0x1ffff;
    v12 = v_fmuladd32x4(v5, v4, v_fmul32x4(v8, v2));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fneg32x4(v_fmuladd32x4(v3, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v11 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v11 << 2));
            if (((v16 >> 17) & 0x3ff) != v7 >> 22) {
                v14 = 0;
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    v14 = 0;
                } else {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v14 = 0;
                    } else {
                        v19 = v18 + (uint32_t)v11 * v15->f0x8_32;
                        v20 = (uint32_t)sub_145314590(a1->f0x4_32, v7);
                        if (__builtin_expect(!!(v20 < 0), 0)) {
                            v21 = *(uint128_t *)(v19 + 80);
                            v22 = *(uint128_t *)(v19 + 96);
                            v23 = *(uint128_t *)(v19 + 112);
                            v24 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v_shuffle32x4(v22, v21, 3, 0, 7, 4), 3, 3, 4, 6));
                            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v14 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
                            *(uint128_t *)local_b8 = v_fmul32x4(v24, *(uint128_u *)(v19 + 64));
                            *(uint128_t *)&local_b8[16] = v_fmul32x4(v24, v21);
                            *(uint128_t *)&local_b8[32] = v_fmul32x4(v24, v22);
                            *(uint128_t *)&local_b8[48] = v14;
                        } else {
                            VCALL(v19, 29)(v19, (uint32_t)v20, local_b8);
                            v14 = *(uint128_t *)&local_b8[48];
                        }
                    }
                }
            }
        }
    }
    v26 = *(uint128_t *)local_b8;
    v27 = *(uint128_t *)&local_b8[16];
    v28 = (uint32_t)v13;
    v29 = *(uint128_t *)&local_b8[32];
    v30 = (uint32_t)v12;
    v31 = (uint32_t)v10;
    v32 = (uint32_t)v6;
    *(uint128_t *)((void *)a1 + 80) = v_fmuladd32x4(v29, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 96) = v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(v29, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26)));
    *(uint128_t *)((void *)a1 + 128) = v_fmuladd32x4(v29, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v14)));
    v33 = a1->f0x94_64;
    v34 = v_fcmp_ole32x4((uint128_t)a1->f0x30_64, v33);
    if ((~v_shuffle32x4(v34, v34, 0, 0, 5, 5) & v_eq32x4(v33, v33) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        sub_145314510(a1, a1->f0x498_32, (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
        if (a1->f0x94_f32 >= a1->f0x30_f32) {
            if (a1->f0x98_f32 >= a1->f0x34_f32) {
                a1->f0x49c_32 = 0;
            }
        }
    } else {
        v35 = a1->f0x49c_f32;
        if (!(v35 > 0.0f) || !(v35 >= a1->f0x48_f32)) {
            v36 = a1->f0x498_32;
        } else {
            a1->f0x498_32 = 0;
            v36 = 0;
        }
        sub_145314510(a1, v36, (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
    }
    return;
}

void sub_1405c8430(struct s_1405c8430_0 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2;

    v1 = (void *)a5;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0.0f;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v2 = 0.0f;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)&g_14abbef4c;
    }
    *(float_u *)a3 = f32_min_x86(f32_fma(v2, a1->f0x3c_f32, *(float_u *)a3), a1->f0x30_f32);
    *(float_u *)a4 = f32_min_x86(f32_fma(v2, a1->f0x3c_f32, *(float_u *)a4), a1->f0x34_f32);
    *(float_u *)v1 = a2;
    return;
}

void sub_1405c84c0(float a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4;

    v2 = *(float_u *)&g_14999f07c;
    v1 = a1 / *(float_u *)&g_14999f088;
    v3 = a1 * *(float_u *)&g_14999f084;
    v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), *(float_u *)&g_14999f080 - v2, v2);
    *(float_u *)a2 = v4;
    *(float_u *)a3 = v4;
    *(float_u *)a4 = v3;
    return;
}

void sub_1405c8520(struct s_1405c8520_0 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    *(float_u *)a5 = a2;
    *(uint32_u *)a3 = a1->f0x30_32;
    *(uint32_u *)a4 = a1->f0x34_32;
    return;
}

void sub_1405c8540(struct s_1405c8540_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v6, v7, v8;
    uint8_t v3;
    uint64_t v4;
    struct s_1405c8540_32 *v5;
    float v9;

    v1 = (void *)a5;
    v2 = a1->f0x490_32;
    v3 = 1;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (v7 & v6) ^ v6;
            v3 = (v5->f0x0_64 == 0) | ((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) != 0);
        }
    }
    if (v3 != 0) {
        if (0.0f > a1->f0x48_f32) {
            return;
        }
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v9 = 0.0f;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v9 = 0.0f;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v9 = 0.0f;
    } else {
        v9 = *(float_u *)&g_14abbef4c;
    }
    *(uint32_u *)v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), a2, (uint128_t)as_u32(f32_max_x86(a1->f0x9c_f32 - v9 * a1->f0x498_f32 / *(float_u *)&g_14999f0c4, 0.0f)));
    *(uint32_u *)a3 = a1->f0x30_32;
    *(uint32_u *)a4 = a1->f0x34_32;
    return;
}

void sub_1405c8660(struct s_1405c8660_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1405c8660_32 *v3;
    void *v6, *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68;
    float v23;
    uint8_t v24;
    uint8_t local_11c[68];
    uint8_t local_d8[32];

    v1 = a1->f0x490_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = v7 + 156;
    if ((uint8_t)sub_144e67180(*(uint32_u *)v8) == 0) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v7, local_d8);
    v9 = *(uint128_t *)(v7 + 112);
    v10 = *(uint128_t *)(v7 + 64);
    v11 = *(uint128_t *)(v7 + 80);
    v12 = *(uint128_t *)(v7 + 96);
    *(uint128_t *)&local_11c[4] = v12;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
    v15 = *(uint128_t *)local_d8;
    v16 = *(uint128_t *)&local_d8[16];
    *(uint128_t *)&local_11c[36] = v15;
    *(uint128_t *)&local_11c[20] = v16;
    v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v16, v15));
    v18 = (uint32_t)v17;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v21 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    *(uint128_t *)&local_11c[52] = v21;
    v22 = v_fmuladd32x4(v21, v12, v_fmuladd32x4(v20, v11, v_fmuladd32x4(v19, v10, v14)));
    *(uint128_t *)((void *)a1 + 128) = v22;
    v23 = *(float_u *)&g_14999f08c;
    v24 = *(uint8_t *)(v7 + 48);
    if ((uint8_t)sub_144dd12a0(v24, *(uint32_u *)v8, local_11c) == 0) {
        v25 = 0;
    } else {
        v25 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v24 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_11c << 4));
    }
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v28) >= v23 * v23)) {
        v29 = v11;
    } else {
        v30 = rsqrtps(v28);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
    }
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    *(uint128_t *)((void *)a1 + 96) = v29;
    v33 = v_fmuladd32x4(v_fneg32x4(v32), 0x3f80000000000000, v_fmul32x4(v31, 0x3f800000));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), 0x3f800000);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    *(uint128_t *)((void *)a1 + 80) = v38;
    v41 = v_fmuladd32x4(v_fneg32x4(v31), v40, v_fmul32x4(v39, v32));
    v42 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    *(uint128_t *)((void *)a1 + 112) = v41;
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v32, v_fmul32x4(v42, v31));
    v45 = v_fmuladd32x4(v_fneg32x4(v39), v42, v_fmul32x4(v43, v40));
    v46 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rcpps(v48);
    v50 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v44, v41, 0, 4, 1, 5);
    v52 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
    v53 = v_fmul32x4(v52, v_shuffle32x4(v51, v50, 0, 4, 1, 5));
    v54 = v_fmul32x4(v52, v_shuffle32x4(v51, v50, 2, 6, 3, 7));
    v55 = (uint32_t)v22;
    v56 = v_fmul32x4(v52, v_shuffle32x4(v_shuffle32x4(v44, v41, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v57 = *(uint128_t *)&local_11c[4];
    v58 = (uint32_t)v10;
    v59 = (uint32_t)v11;
    v60 = (uint32_t)v14;
    v61 = (uint32_t)v57;
    v62 = v_fmuladd32x4(v56, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v63 = v_fmuladd32x4(v56, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v64 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v65 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_11c[20], *(uint128_u *)&local_11c[36]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = (uint32_t)v65;
    v67 = v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v64, *(uint128_t *)&local_11c[52], v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v63), v20, v_fmuladd32x4(v_fneg32x4(v62), v19, v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))))))))))));
    v68 = v_fmuladd32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v67);
    sub_145314510(a1, a1->f0x498_32, (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
    a1->f0x94_64 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 6, 7), (uint128_t)a1->f0x94_64);
    return;
}

void sub_1405c8b30(struct s_1405c8b30_0 *a1)
{
    uint128_t v1, v2, v3, v4, v7, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v5, v9, v10, v19;
    uint64_t v6, v21;
    struct s_1405c8b30_32 *v8;
    void *v11, *v12, *v22;
    int32_t v13, v20;
    v256_t v23;
    uint8_t local_b8[64];

    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = a1->f0x1c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x490_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        if (v5 == 0x1ffff) {
            v7 = 0;
            goto L_b7;
        }
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) == v5 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = v11 + (uint32_t)v6 * v8->f0x8_32;
                        v13 = (uint32_t)sub_145314590(a1->f0x4_32, v5);
                        if (v13 < 0) {
                            v14 = *(uint128_t *)(v12 + 80);
                            v15 = *(uint128_t *)(v12 + 96);
                            v16 = *(uint128_t *)(v12 + 112);
                            v17 = v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v7 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
                            *(uint128_t *)local_b8 = v_fmul32x4(v17, *(uint128_u *)(v12 + 64));
                            *(uint128_t *)&local_b8[16] = v_fmul32x4(v17, v14);
                            *(uint128_t *)&local_b8[32] = v_fmul32x4(v17, v15);
                            *(uint128_t *)&local_b8[48] = v7;
                            goto L_b7;
                        }
                        VCALL(v12, 29)(v12, (uint32_t)v13, local_b8);
                        v7 = *(uint128_t *)&local_b8[48];
                        goto L_b7;
                    }
                }
            }
        }
    }
    v19 = a1->f0x418_32;
    if (v19 != 0) {
        v20 = v19 + a1->f0x414_32;
        v21 = (int64_t)v20 * 1717986919;
        v22 = (void *)a1 + (int64_t)(int32_t)(v20 - ((uint32_t)((int64_t)v21 >> 34) + (uint32_t)(v21 >> 63)) * 10) * 80;
        v23 = *(v256_u *)(v22 + 272);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)(v22 + 240);
        *(v256_u *)((void *)a1 + 112) = v23;
        goto L_b8;
    L_b7:
        v24 = v_fadd32x4(v1, v1);
        v25 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = *(uint128_t *)&local_b8[16];
        v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v4, v27));
        v31 = v_fmuladd32x4(v_fneg32x4(v4), v28, v_fmul32x4(v25, v24));
        v32 = *(uint128_t *)&local_b8[32];
        v33 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v34 = *(uint128_t *)local_b8;
        v35 = (uint32_t)v30;
        v36 = (uint32_t)v33;
        v37 = (uint32_t)v31;
        v38 = (uint32_t)v2;
        *(uint128_t *)((void *)a1 + 80) = v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a1 + 96) = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34)));
        *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34)));
        *(uint128_t *)((void *)a1 + 128) = v_fmuladd32x4(v32, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v7)));
    }
L_b8:
    v39 = a1->f0x48_32;
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v39, 0) | (uint32_t)v_fcmp_ole32x4((uint128_t)a1->f0x49c_32, v39)) & 1) == 0) {
        v40 = 0;
    } else {
        v40 = 0x3f800000;
    }
    sub_145314510(a1, insert128(v40, as_u32(as_f32((uint32_t)v40) * a1->f0x498_f32), 0, 32), (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
    return;
}

void sub_1405c8ea0(void *a1)
{
    uint32_t v1, v2, v4, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v5, *v6, *v9;
    uint64_t v7, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149090138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149090138, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14999f02c;
            if (v4 == 0) {
                sub_140465670(&g_149090138); return;
            }
            v5 = *(ptr_u *)&g_14999f030;
            v6 = v5;
            v7 = (uint64_t)v4 << 3;
            while (*(uint64_u *)v6 != (uint64_t)a1) {
                if (v7 == 8) {
                    sub_140465670(&g_149090138); return;
                }
                v6 = v6 + 8;
                v7 = v7 - 8;
            }
            *(uint32_u *)&g_14999f0d4 = *(uint32_u *)&g_14999f0d4 - (*(uint32_u *)a1 == 5);
            v8 = v4 - 1;
            v9 = v5 + ((uint64_t)v8 << 3);
            if (v9 != v6) {
                *(uint64_u *)v6 = *(uint64_u *)v9;
            }
            *(uint32_u *)&g_14999f02c = v8;
            sub_140465670(&g_149090138); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_149090138, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_149090148 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_149090148;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_149090148;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_149090148, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_149090148;
        do {
            local_38 = v19;
            for (; v19 <= 4294967295; v19 = local_38) {
                if ((uint8_t)sub_140006180(&g_149090148, 1, &local_38) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_149090148, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_38 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_1405c9010(void *a1)
{
    uint32_t v1, v2, v5, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v4;
    uint64_t v6, v7, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149090138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149090138, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1 == NULL) {
                sub_140465670(&g_149090138); return;
            }
            v4 = *(ptr_u *)&g_14999f030;
            v5 = *(uint32_u *)&g_14999f02c;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    if (*(uint64_u *)(v4 + v7) == (uint64_t)a1) {
                        sub_140465670(&g_149090138); return;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            if (__builtin_expect(!!(v5 == *(uint32_u *)&g_14999f028), 0)) {
                v8 = v5 >> 1;
                ((void (*)(FD_ANYARGS))sub_145d98a70)((v5 > 1 ? v8 : 1) + v5, (uint8_t)v8);
                v4 = *(ptr_u *)&g_14999f030;
                v9 = *(uint32_u *)&g_14999f02c;
            } else {
                v9 = v5;
            }
            *(uint32_u *)&g_14999f02c = (uint32_t)v9 + 1;
            *(ptr_u *)(v4 + (v9 << 3)) = a1;
            *(uint32_u *)&g_14999f0d4 = *(uint32_u *)&g_14999f0d4 + (*(uint32_u *)a1 == 5);
            sub_140465670(&g_149090138); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_149090138, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_149090148 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_149090148;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_149090148;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_149090148, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_149090148;
        do {
            local_38 = v19;
            for (; v19 <= 4294967295; v19 = local_38) {
                if ((uint8_t)sub_140006180(&g_149090148, 1, &local_38) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_149090148, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_38 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_1405c91a0(struct s_1405c91a0_0 *a1)
{
    int32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v25, v31, v36, v37, v39;
    uint64_t v2, v3, v5, v21, v27, v28, v29, v30, v32, v33, v34, v38;
    void *v4, *v11, *v14, *v22, *v26;
    uint128_t v8, v12, v23, v35;

    sub_1400fd6e0(&g_149090150);
    v1 = *(uint32_u *)&g_14999f048;
    if (v1 == 0) {
        sub_140522430(&g_149090150); return;
    }
    v2 = a1->f0x488_64;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14999f050;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v1 - 1;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v4 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v2) goto continue_1405c9305;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_140522430(&g_149090150); return;
                }
                v18 = v17 >> 4;
                v19 = v18;
                v20 = v16 & 0xf;
                for (;;) {
                    v21 = v18;
                    v22 = v4 + v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (v18 != v19) {
                        if (v25 == 0) break;
                        v26 = v22 + 16;
                        v27 = 0;
                        while ((v28 = *(uint64_u *)v26, v29 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd, v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53, v31 = (((uint32_t)(v30 >> 33) ^ (uint32_t)v30) >> 7) & v7, (v19 < v31 ? v1 : 0) + (v19 - v31) > (v18 < v31 ? v1 : 0) + (v18 - v31))) {
                            v27 = v27 + 1;
                            if (v25 == v27) {
                                v32 = v25;
                                goto L_b11;
                            }
                            v26 = v26 + 16;
                        }
                        v33 = v20;
                        v34 = (uint64_t)v19 * 272 + (uint64_t)v4;
                        *(uint8_t *)(v33 + v34) = *(uint8_t *)(v22 + v27);
                        *(uint128_u *)((v33 << 4) + v34 + 16) = *(uint128_u *)v26;
                        v35 = *(uint128_t *)v22;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v32 = v36 != 0 ? ctz32(v36) : 16;
                    } else {
                        v32 = v25;
                        v27 = v20;
                    }
                    v37 = v32 - 1;
                    if (v37 == (uint32_t)v27) {
                        v19 = v21;
                        v20 = v27;
                    } else {
                        v38 = (uint32_t)v27;
                        *(uint8_t *)(v22 + v38) = *(uint8_t *)(v22 + v37);
                        *(uint128_u *)(v22 + (v38 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v37 << 4) + 16);
                        v19 = v21;
                        v20 = v37;
                    }
                L_b11:
                    if ((uint32_t)v32 != 16) break;
                    v18 = (v18 + 1) & v7;
                }
                *(uint8_t *)(v4 + (uint64_t)v19 * 272 + v20) = 128;
                *(uint32_u *)&g_14999f04c = *(uint32_u *)&g_14999f04c - 1;
                sub_140522430(&g_149090150); return;
            continue_1405c9305:
                v39 = (v15 - 1) & v15;
                v15 = v39;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_140522430(&g_149090150); return;
}
