#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145312f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c96d0.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d4ce0.h"
#include "americas/src/sub_story/game/physics/physics_1438d5040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450b8f40.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145312f20(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v9, v12, v13;
    uint64_t v2, v3, v4, v6, v7, v10;
    void *v8;
    struct s_1405c8050_0 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    sub_1400fd6e0(&g_149090150);
    v1 = *(uint32_u *)&g_14999f03c;
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    if (v1 == 0) {
        sub_140522430(&g_149090150); return;
    }
    v4 = 0;
    v5 = 0;
    do {
        if ((uint8_t)sub_145313030(*(uint64_u *)(*(uint64_u *)&g_14999f040 + (v4 << 3))) != 0) {
            *(uint32_u *)(v3 + ((int64_t)(int32_t)v5 << 2)) = v4;
            v5 = v5 + 1;
        }
        v6 = *(uint32_u *)&g_14999f03c;
        v4 = v4 + 1;
    } while (v4 < v6);
    if ((int32_t)v5 < 1) {
        sub_140522430(&g_149090150); return;
    }
    v7 = (uint64_t)v5 + 1;
    v8 = *(ptr_u *)&g_14999f040;
    do {
        v9 = *(uint32_u *)(v3 + (v7 << 2) - 8);
        v10 = (uint64_t)v9 << 3;
        v11 = *(ptr_u *)(v8 + v10);
        if (v11 != NULL) {
            sub_1405c8050(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 176);
            v6 = *(uint32_u *)&g_14999f03c;
            v8 = *(ptr_u *)&g_14999f040;
        }
        v12 = (uint32_t)v6 - 1;
        if (v12 == v9) {
            v13 = v9;
        } else {
            *(uint64_u *)(v8 + v10) = *(uint64_u *)(v8 + ((uint64_t)v12 << 3));
            v13 = v12;
        }
        v7 = v7 - 1;
        *(uint32_u *)&g_14999f03c = v13;
        v6 = v13;
    } while (v7 > 1);
    sub_140522430(&g_149090150); return;
}

int32_t sub_145313030(struct s_145313030_0 *a1)
{
    uint64_t rbx;
    float v1, v2, v4;
    uint32_t v3;

    sub_1453130d0(a1, a1->f0x498_32);
    v1 = a1->f0x49c_f32;
    v2 = a1->f0x48_f32;
    v3 = (rbx & 0xffffffffffffff00) | ((a1->f0x418_32 == 0) & (v1 > v2));
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return v3;
    }
    v4 = *(float_u *)&g_14abbef4c;
    if (v4 > 0.0f) {
        if (!(v2 >= 0.0f)) {
            v3 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            a1->f0x49c_f32 = v1 + v4;
        }
    }
    return v3;
}

void sub_1453130d0(struct s_1453130d0_0 *a1, float a2)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_1453130d0_33 *v4;
    struct s_1453130d0_32 *v5;

    v1 = a1->f0x0_32;
    if (v1 == 6) {
        return;
    }
    v2 = a1->f0x490_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1453130d0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    if (v4 == NULL) {
        if (!(a1->f0x48_f32 >= 0.0f)) {
            return;
        }
    }
    if (v4 != NULL) {
        if ((~(uint8_t)sub_144e67180(v4->f0x9c_32) & (v1 < 2)) != 0) {
            return;
        }
    }
    a1->f0x498_32 = as_u32(a2);
    sub_1453131f0(a1);
    sub_145313910(a1);
    sub_145313280(a1);
    sub_145313cf0(a1);
    sub_1453140f0(a1);
    sub_1453133f0(a1); return;
}

void sub_1453131f0(struct s_1453131f0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1405c7eb0(a1) == 0) {
        return;
    }
    a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x0_32;
    if (v1 > 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1438d5040(a1); return;
    case 1:
        sub_1405c8660(a1); return;
    case 2:
        sub_1405c96d0(a1); return;
    case 3:
        sub_1405c8b30(a1); return;
    case 4:
        sub_1405c80b0(a1); return;
    case 5:
        sub_1405c8010(a1); return;
    default:
        __unreachable();
    }
}

void sub_145313280(struct s_145313280_0 *a1)
{
    uint32_t v1, v2, v5, v14;
    void *v3, *v11, *v17;
    int64_t v4;
    int32_t v6, v8, v9, v15;
    uint64_t v7, v10, v16;
    v256_t v12, v13;

    v1 = a1->f0x418_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1 + 240;
    if (v2 != 4) {
        if (v2 != 5) {
            v4 = sub_1450b9d70(a1);
            v5 = a1->f0x414_32;
            v6 = v5 + 1;
            v7 = (int64_t)v6 * 1717986919;
            if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3 + (int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v7 >> 34) + (uint32_t)(v7 >> 63)) * 10) * 80 + 64) >= (uint32_t)v4 * 10) {
                v8 = v5 != 9 ? v6 : 0;
                a1->f0x418_32 = v1 - 1;
                a1->f0x414_32 = v8;
                if (v1 != 1) {
                    v9 = v8 + 1;
                    v10 = (int64_t)v9 * 1717986919;
                    v11 = v3 + (int64_t)(int32_t)(v9 - ((uint32_t)((int64_t)v10 >> 34) + (uint32_t)(v10 >> 63)) * 10) * 80;
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)(v11 + 32);
                    *(v256_u *)((void *)a1 + 208) = *(v256_u *)(v11 + 48);
                    *(v256_u *)((void *)a1 + 192) = v13;
                    *(v256_u *)((void *)a1 + 160) = v12;
                }
            }
        }
    } else {
        v14 = a1->f0x414_32;
        v15 = v14 + 1;
        v16 = (int64_t)v15 * 1717986919;
        v17 = v3 + (int64_t)(int32_t)(v15 - ((uint32_t)((int64_t)v16 >> 34) + (uint32_t)(v16 >> 63)) * 10) * 80;
        if (*(float_u *)(v17 + 68) >= a1->f0x30_f32) {
            if (*(float_u *)(v17 + 72) >= a1->f0x34_f32) {
                if (0.0f >= *(float_u *)(v17 + 76)) {
                    a1->f0x418_32 = v1 - 1;
                    a1->f0x414_32 = v14 != 9 ? v15 : 0;
                }
            }
        }
    }
    return;
}

void sub_1453133f0(struct s_1453133f0_0 *a1)
{
    int32_t v1, v25;
    uint32_t v2, v24;
    void *v3, *v4, *v21, *v22;
    uint64_t v5, v23, v26;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint128_t local_88;

    v1 = a1->f0x418_32;
    if (v1 == 0) {
        *(uint64_u *)((void *)a1 + 1088) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 1096) = 0;
        *(uint64_u *)((void *)a1 + 1104) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 1112) = 0;
        *(uint64_u *)((void *)a1 + 1120) = 0;
        *(uint64_u *)((void *)a1 + 1128) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 1136) = 0;
        *(v256_u *)((void *)a1 + 1056) = v256(0, 0, 0, 0);
        sub_1405c8080(a1); return;
    }
    if (a1->f0x0_32 != 4) {
        v2 = a1->f0x414_32;
        v3 = (void *)a1 + 240;
        v4 = (void *)a1 + 128;
        v5 = (int64_t)(int32_t)(v2 + 1) * 1717986919;
        v6 = *(uint128_u *)(v3 + (int64_t)(int32_t)(v2 + (uint64_t)(((uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63)) * 0xfffffff6) + 1) * 80 + 48);
        v7 = v_fsub32x4(*(uint128_t *)v4, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f80000000000000);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v14), 0x3f80000000000000, v_fmul32x4(v13, 0x3f800000));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000);
        *(uint128_t *)((void *)a1 + 1088) = v20;
        *(uint128_t *)((void *)a1 + 1104) = v12;
        *(uint128_t *)((void *)a1 + 1120) = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
        v21 = (void *)a1 + 1056;
        *(v256_u *)v21 = v256(0, 0, 0, 0);
        v22 = (void *)a1 + 1136;
        *(uint128_t *)v22 = *(uint128_t *)v4;
        if (v1 >= 1) {
            v23 = (uint32_t)v1;
            for (;;) {
                v24 = v23 - 1;
                v25 = a1->f0x414_32 + (uint32_t)v23;
                v26 = (int64_t)v25 * 1717986919;
                local_88 = *(uint128_t *)v22;
                sub_145313770(a1, v3 + (int64_t)(int32_t)(v25 - ((uint32_t)((int64_t)v26 >> 34) + (uint32_t)(v26 >> 63)) * 10) * 80, v21, &local_88);
                if ((uint32_t)v23 > 1) {
                    v23 = v24;
                } else {
                    break;
                }
            }
        }
    } else {
        v27 = a1->f0x94_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)a1 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v29 = v_shuffle32x4(v29, 0, 0, 5, 2, 3);
        }
        v30 = *(uint128_t *)((void *)a1 + 96);
        v31 = *(uint128_t *)((void *)a1 + 80);
        v32 = *(uint128_t *)((void *)a1 + 112);
        v33 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
        v35 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v34, v33, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v34, v33, 0, 4, 1, 5), u128(0x8000000080000000, 0x8000000080000000))));
        *(uint128_t *)((void *)a1 + 1056) = v_fsub32x4(v29, v35);
        *(uint128_t *)((void *)a1 + 1072) = v_fsub32x4(v28, v35);
        *(uint128_t *)((void *)a1 + 1088) = v31;
        *(uint128_t *)((void *)a1 + 1104) = v30;
        *(uint128_t *)((void *)a1 + 1120) = v32;
        *(uint128_t *)((void *)a1 + 1136) = *(uint128_t *)((void *)a1 + 128);
    }
    sub_145313740(a1); return;
}

void sub_145313740(struct s_145313740_0 *a1)
{
    if (a1->f0x4a0_8 == 0) {
        sub_1405c9010(a1);
        a1->f0x4a0_8 = 1;
    }
    return;
}

void sub_145313770(struct s_145313770_0 *a1, struct s_145313770_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v2;
    void *v26;

    v1 = sub_1450b9cb0(a1, a2->f0x40_32);
    v2 = as_f32((uint32_t)sub_1450b9dd0(a1->f0x0_32, v1));
    v3 = *(uint128_t *)(a3 + 32);
    v4 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)a4);
    v5 = (uint128_t)as_u32(v2 * a2->f0x48_f32);
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32));
    v7 = (uint128_t)as_u32(v2 * a2->f0x44_f32);
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a2);
    v9 = v_fadd32x4(v6, v4);
    v10 = v_fadd32x4(v8, v4);
    v11 = v_fsub32x4(v4, v6);
    v12 = v_fsub32x4(v4, v8);
    v13 = *(uint128_t *)(a3 + 48);
    v14 = *(uint128_t *)(a3 + 64);
    v15 = v_shuffle32x4(v_fmul32x4(v3, v9), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v18, 0, 2, 4, 6), v_shuffle32x4(v22, v18, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v18, 0, 2, 4, 6), v_shuffle32x4(v21, v18, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v26 = a3 + 16;
    v27 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v3, v11), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v14, v12), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v12, v3), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v31, v28, 0, 2, 4, 6), v_shuffle32x4(v31, v28, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v30, v28, 0, 2, 4, 6), v_shuffle32x4(v30, v28, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v32, v29, 0, 2, 4, 6), v_shuffle32x4(v32, v29, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v33, v29, 0, 2, 4, 6), v_shuffle32x4(v33, v29, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    v40 = v_fmax_x86_32x4(v39, v_fmax_x86_32x4(v38, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v25, *(uint128_u *)v26))));
    *(uint128_t *)a3 = v_fmin_x86_32x4(v39, v_fmin_x86_32x4(v38, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v25, *(uint128_u *)a3))));
    *(uint128_t *)v26 = v40;
    return;
}

void sub_145313910(struct s_145313910_0 *a1)
{
    uint32_t v1, v2, v13, v41;
    void *v3, *v5, *v7, *v9, *v24, *v25, *v39, *v43, *v45;
    v256_t v4, v6, v10, v11;
    uint64_t v8, v16, v17, v42;
    int32_t v12, v14, v15, v35, v40;
    uint128_t v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v44, v46, v51;
    float v36, v47, v48, v49, v50;
    uint8_t v37, v38;

    v1 = a1->f0x0_32;
    if (v1 == 4) {
        if (a1->f0x418_32 != 0) {
            v2 = a1->f0x414_32;
            v3 = (void *)a1 + 80;
            v4 = *(v256_u *)v3;
            v5 = (void *)a1 + 112;
            v6 = *(v256_u *)v5;
            v7 = (void *)a1 + 128;
            v8 = (int64_t)(int32_t)(v2 + 1) * 1717986919;
            v9 = (void *)a1 + (int64_t)(int32_t)(v2 + (uint64_t)(((uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63)) * 0xfffffff6) + 1) * 80;
            *(v256_u *)(v9 + 288) = *(v256_u *)v7;
            *(v256_u *)(v9 + 272) = v6;
            *(v256_u *)(v9 + 240) = v4;
            v10 = *(v256_u *)v3;
            v11 = *(v256_u *)v7;
            *(v256_u *)((void *)a1 + 192) = *(v256_u *)v5;
            *(v256_u *)((void *)a1 + 160) = v10;
            *(v256_u *)((void *)a1 + 208) = v11;
        }
    } else if (v1 < 2) {
        v12 = a1->f0x418_32;
        if (v12 >= 2) {
            v13 = a1->f0x414_32;
            v14 = v13 + v12;
            v15 = v13 + (uint64_t)(uint32_t)v12 - 1;
            v16 = (int64_t)v14 * 1717986919;
            v17 = (int64_t)v15 * 1717986919;
            v18 = v_fsub32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + (int64_t)(int32_t)(v15 - ((uint32_t)((int64_t)v17 >> 34) + (uint32_t)(v17 >> 63)) * 10) * 80 + 288));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = (void *)a1 + (int64_t)(int32_t)(v14 - ((uint32_t)((int64_t)v16 >> 34) + (uint32_t)(v16 >> 63)) * 10) * 80;
            v25 = v24 + 272;
            v26 = *(uint128_t *)v25;
            v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
            *(uint128_t *)(v24 + 240) = v34;
            *(uint128_t *)(v24 + 256) = v23;
            *(uint128_t *)v25 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v28));
        }
    } else {
        if (v1 - 2 > 1) {
            return;
        }
        v35 = a1->f0x418_32;
        if (v35 < 1) {
            return;
        }
        v36 = *(float_u *)&g_14abbef4c;
        v37 = *(uint8_t *)&g_14abbe2e0;
        v38 = *(uint8_t *)&g_14abbe2e1;
        v39 = (void *)a1 + 240;
        v40 = a1->f0x414_32 + 1;
        v41 = v35;
        do {
            v42 = (int64_t)v40 * 1717986919;
            v43 = v39 + (int64_t)(int32_t)(v40 - ((uint32_t)((int64_t)v42 >> 34) + (uint32_t)(v42 >> 63)) * 10) * 80;
            v44 = *(uint128_t *)(v43 + 16);
            v45 = v43 + 48;
            v46 = *(uint128_t *)v45;
            if (v1 == 2) {
                v47 = 1.0f - as_f32(as_u32(f32_fma(2.0f, as_f32((uint32_t)sub_1450b9cb0(a1, *(uint32_u *)(v43 + 64))), -1.0f)) & 0x7fffffff);
                v48 = f32_fma(v47 * v47, 0.5f, 1.0f);
            } else {
                v48 = 1.0f;
            }
            v49 = v48 * *(float_u *)(v43 + 76);
            if ((v37 & 1) == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && (v38 & 1) == 0) {
                    v50 = v36;
                    goto continue_b9;
                }
            }
            v50 = 0.0f;
        continue_b9:
            v51 = (uint128_t)as_u32(v49 * v50);
            *(uint128_t *)v45 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v44, v46);
            v40 = v40 + 1;
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    return;
}

void sub_145313cf0(struct s_145313cf0_0 *a1)
{
    int32_t v1, v12, v16, v40, v50;
    uint32_t v2, v5, v9, v15, v39, v43, v46, v47, v53;
    void *v3, *v6, *v14, *v19, *v45, *v49, *v56;
    uint128_t v4, v10, v20, v21, v22, v23, v27, v28, v29, v33, v36, v48;
    struct s_145313cf0_33 *v7, *v18;
    uint64_t v8, v11, v13, v17, v44, v51, v55;
    float v24, v25, v26, v30, v31, v32, v34, v35, v37, v38, v54, v57;
    v256_t v41, v42;
    struct s_145313cf0_32 *v52;

    v1 = a1->f0x418_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1 + 240;
    if (v2 == 5) {
        if (v1 < 1) {
            return;
        }
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v4 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v4 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v4 = *(uint32_u *)&g_14abbef4c;
        } else {
            v4 = 0;
        }
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = (void *)a1 + 160;
        v7 = (void *)a1 + 80;
        v8 = a1->f0x414_32;
        v9 = v1 - 1;
        v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) * a1->f0x3c_f32), 0, 32);
        v11 = (uint32_t)v1;
        for (;;) {
            v12 = v8 + 1;
            v13 = (int64_t)v12 * 1717986919;
            v14 = v3 + (int64_t)(int32_t)(v12 - ((uint32_t)((int64_t)v13 >> 34) + (uint32_t)(v13 >> 63)) * 10) * 80;
            if (*(uint32_u *)(v14 + 64) >= v5) {
                return;
            }
            v15 = v9 - 1;
            if (v9 != 0) {
                v16 = (uint32_t)v8 + 2;
                v17 = (int64_t)v16 * 1717986919;
                v18 = v3 + (int64_t)(int32_t)(v16 - ((uint32_t)((int64_t)v17 >> 34) + (uint32_t)(v17 >> 63)) * 10) * 80;
            } else {
                v18 = v7;
            }
            v19 = (void *)v18 + 48;
            v20 = *(uint128_t *)v19;
            v21 = v_fsub32x4(v20, *(uint128_u *)(v14 + 48));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24));
            if (!(as_f32((uint32_t)v10) >= v26)) {
                v27 = v_fsub32x4(v20, *(uint128_u *)((void *)a1 + 208));
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = as_f32((uint32_t)v10) / v26;
                v33 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v32)), 0, 32));
                v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
                v35 = f32_fma(-v26, as_f32((uint32_t)v33), v34) / v34;
                v36 = ~insert128(v33, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
                sub_145314670(v14, v6, v18, v36);
                v37 = a1->f0xe4_f32;
                *(float_u *)(v14 + 68) = f32_fma(as_f32((uint32_t)v36), v18->f0x44_f32 - v37, v37);
                v38 = a1->f0xe8_f32;
                *(float_u *)(v14 + 72) = f32_fma(as_f32((uint32_t)v36), v18->f0x48_f32 - v38, v38);
                return;
            }
            v39 = v11 - 1;
            v40 = v12 == 10 ? 0 : v12;
            a1->f0x418_32 = v39;
            a1->f0x414_32 = v40;
            v41 = *(v256_u *)v18;
            v42 = *(v256_u *)((void *)v18 + 32);
            *(v256_u *)((void *)a1 + 208) = *(v256_u *)v19;
            *(v256_u *)((void *)a1 + 192) = v42;
            *(v256_u *)v6 = v41;
            if ((int32_t)v11 > 1) {
                v8 = (uint32_t)v40;
                v9 = v15;
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) - v26), 0, 32);
                v11 = v39;
            } else {
                break;
            }
        }
    } else {
        v43 = a1->f0x414_32;
        v44 = (int64_t)(int32_t)(v43 + 1) * 1717986919;
        v45 = v3 + (int64_t)(int32_t)(v43 + (uint64_t)(((uint32_t)((int64_t)v44 >> 34) + (uint32_t)(v44 >> 63)) * 0xfffffff6) + 1) * 80;
        v46 = *(uint32_u *)(v45 + 64);
        v47 = *(uint32_u *)&g_14abbef40 - v46;
        if (v47 < (uint32_t)(sub_1450b9d70(a1) * 9)) {
            return;
        }
        v48 = sub_1450b9cb0(a1, v46);
        v49 = (void *)((v2 & 0xfffffffe) == 2 ? (uint64_t)v45 : (uint64_t)a1 + 160);
        if (v1 > 1) {
            v50 = v43 + 2;
            v51 = (int64_t)v50 * 1717986919;
            v52 = v3 + (int64_t)(int32_t)(v50 - ((uint32_t)((int64_t)v51 >> 34) + (uint32_t)(v51 >> 63)) * 10) * 80;
        } else {
            v52 = (void *)a1 + 80;
        }
        sub_145314670(v45, v49, v52, v48);
        v53 = a1->f0x414_32;
        v54 = *(float_u *)(v49 + 68);
        v55 = (int64_t)(int32_t)(v53 + 1) * 1717986919;
        v56 = v3 + (int64_t)(int32_t)(v53 + (uint64_t)(((uint32_t)((int64_t)v55 >> 34) + (uint32_t)(v55 >> 63)) * 0xfffffff6) + 1) * 80;
        *(float_u *)(v56 + 68) = f32_fma(as_f32((uint32_t)v48), v52->f0x44_f32 - v54, v54);
        v57 = *(float_u *)(v49 + 72);
        *(float_u *)(v56 + 72) = f32_fma(as_f32((uint32_t)v48), v52->f0x48_f32 - v57, v57);
    }
    return;
}

void sub_1453140f0(struct s_1453140f0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v12, v16, v21, v25, v28, v29, v39, v40, v44;
    uint64_t v3, v14, v15, v26, v34, v38, v45, v46;
    struct s_1453140f0_32 *v4;
    void *v7, *v8, *v30, *v32, *v43;
    uint8_t v10, v35;
    uint128_t v11, v17, v18, v20, v22, v23;
    int32_t v13, v24, v36, v37, v41;
    float v19, v33;
    struct s_1453140f0_34 *v27;
    struct s_1453140f0_35 *v31;
    v256_t v42, v47, v48;
    uint32_t local_2c;

    if ((uint8_t)sub_1405c7eb0(a1) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 > 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        v2 = a1->f0x490_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
        v9 = *(uint32_u *)(v8 + 156);
        if ((uint8_t)sub_144e67180(v9) == 0) {
            return;
        }
        v10 = *(uint8_t *)(v8 + 48);
        if ((uint8_t)sub_144dd12a0(v10, v9, &local_2c) == 0) {
            v11 = 0;
        } else {
            v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)local_2c << 4));
        }
        v12 = a1->f0x418_32;
        if (v12 != 0) {
            v13 = a1->f0x414_32 + v12;
            v14 = (int64_t)v13 * 1717986919;
            v15 = (uint64_t)a1 + 240 + (int64_t)(int32_t)(v13 - ((uint32_t)((int64_t)v14 >> 34) + (uint32_t)(v14 >> 63)) * 10) * 80;
            v16 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v15 + 64);
            if (v16 >= (uint32_t)sub_1450b9d70(a1)) {
                v17 = v_fsub32x4(*(uint128_t *)(v15 + 48), *(uint128_u *)((void *)a1 + 128));
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = *(float_u *)&g_14999f05c;
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= v19 * v19) {
                    v21 = v12;
                    goto L_b21;
                }
            }
        } else {
            v22 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= *(float_u *)&g_14999f058) {
                v21 = 0;
                goto L_b21;
            }
        }
        break;
    case 2:
        v24 = *(uint32_u *)sub_14066c890(a1);
        if (v24 < 0) {
            return;
        }
        v25 = a1->f0x490_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) {
            return;
        }
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
        if (v27 == NULL) {
            return;
        }
        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
        if (((v28 >> 17) & 0x3ff) != v25 >> 22) {
            return;
        }
        v29 = v27->f0x30_32;
        if ((v28 & v29) != v29) {
            return;
        }
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) {
            return;
        }
        v31 = (struct s_1453140f0_35 *)sub_144ebbf10(*(uint32_u *)(v30 + (uint32_t)v26 * v27->f0x8_32 + 156));
        if (v31 == NULL) {
            return;
        }
        v32 = (void *)v31->f0x2c8_64;
        if (v32 == NULL) {
            return;
        }
        v33 = *(float_u *)(v32 + (int64_t)v24 * 1344 + 12);
        if (v33 != 0.0f) {
            if (a1->f0x9c_f32 > 0.0f) goto L_b17;
        }
        break;
    case 3:
        if (a1->f0x9c_f32 > 0.0f) goto L_b17;
        break;
    case 4:
        v34 = sub_144da7500(a1);
        v35 = *(uint8_t *)v34;
        *(uint8_t *)v34 = 1;
        if (v35 == 0) {
            v21 = a1->f0x418_32;
            goto L_b21;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b17:
    v36 = a1->f0x418_32;
    if (v36 < 1) {
        v21 = v36;
    } else {
        v37 = a1->f0x414_32 + v36;
        v38 = (int64_t)v37 * 1717986919;
        v39 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)((void *)a1 + (int64_t)(int32_t)(v37 - ((uint32_t)((int64_t)v38 >> 34) + (uint32_t)(v38 >> 63)) * 10) * 80 + 304);
        if (v39 < (uint32_t)sub_1450b9d70(a1)) {
            return;
        }
        v21 = v36;
    }
L_b21:
    v40 = a1->f0x410_32;
    v41 = v40 != 9 ? v40 + 1 : 0;
    a1->f0x410_32 = v41;
    a1->f0x418_32 = v21 + 1;
    v42 = *(v256_u *)((void *)a1 + 80);
    v43 = (void *)a1 + (int64_t)v41 * 80;
    *(v256_u *)(v43 + 272) = *(v256_u *)((void *)a1 + 112);
    *(v256_u *)(v43 + 240) = v42;
    *(uint32_u *)(v43 + 304) = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)(v43 + 308) = a1->f0x94_64;
    *(uint32_u *)(v43 + 316) = a1->f0x9c_32;
    if (a1->f0x418_32 != 1) {
        return;
    }
    v44 = a1->f0x414_32;
    v45 = (int64_t)(int32_t)(v44 + 1) * 1717986919;
    v46 = (uint64_t)a1 + 240 + (int64_t)(int32_t)(v44 + (uint64_t)(((uint32_t)((int64_t)v45 >> 34) + (uint32_t)(v45 >> 63)) * 0xfffffff6) + 1) * 80;
    v47 = *(v256_u *)v46;
    v48 = *(v256_u *)(v46 + 48);
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)(v46 + 32);
    *(v256_u *)((void *)a1 + 160) = v47;
    *(v256_u *)((void *)a1 + 208) = v48;
    return;
}
