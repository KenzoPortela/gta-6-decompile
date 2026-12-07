#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

void *class_1465b7890::vf5()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v25, *v40;
    struct s_140bb7f80_0 *v9;
    struct s_140bb7cd0_35 *v10;
    uint8_t v11;
    struct s_140bb7cd0_36 *v12;
    uint32_t v13, v14, v16, v18, v19, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v33, v35, v36,
        v37, v38, v39;
    uint64_t v15, v20, v27;
    struct s_140bb7cd0_37 *v17;
    struct s_140bb7cd0_38 *v34;
    uint128_t local_38;
    uint128_t local_28;

    sub_1453e9f50();
    v1 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v1 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v2 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v2 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v3 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v3 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v4 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v4 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v5 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v5 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v6 = ((char *)((void *)this)) + 112;
    *(uint128_t *)v6 = *(uint128_t *)&g_1498c13b0;
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
        v7 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (VCALL(v7, 4)(v7)   != 0) {
            v8 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            local_28 = *(uint128_t *)(VCALL(v8, 4)(v8)   + 112);
            sub_14022bfc0(&local_28, v1);
        }
    }
    v9 = (struct s_140bb7f80_0 *)sub_14520d610();
    if (v9 != NULL) {
        sub_140bb7f80(v9, v2);
        sub_140bb8060(v9, v6);
    }
    v10 = (struct s_140bb7cd0_35 *)sub_144f96b80();
    if (v10 != NULL) {
        v11 = v10->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)v11 & 0x1f;
        v14 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v15 = v14 << 2;
        v16 = *(uint32_u *)(v12->f0x28_64 + v15) << 5;
        this->f0x10_32 = (v13 << 17) | (v16 & 0xffc00000) | v14;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v18 = *(uint32_u *)(v17->f0x28_64 + v15);
        v19 = v17->f0x30_32;
        v20 = v14;
        v21 = (v18 >> 17) & 0x3ff;
        v22 = v16 >> 22;
        v23 = v18 & v19;
        v24 = v19;
        v25 = (void *)v17->f0x0_64;
    } else {
        v26 = this->f0x10_32;
        v20 = (uint64_t)v26 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v27 = v26;
            goto L_b7;
        }
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v27 = v26;
            goto L_b7;
        }
        v28 = v26 >> 22;
        v29 = *(uint32_u *)(v17->f0x28_64 + (v20 << 2));
        v30 = (v29 >> 17) & 0x3ff;
        if (v30 != v28) {
            v27 = v28;
            goto L_b7;
        }
        v31 = v17->f0x30_32;
        v32 = v29 & v31;
        if (v32 != v31) {
            v27 = v28;
            goto L_b7;
        }
        v25 = (void *)v17->f0x0_64;
        if (v25 == NULL) {
            v27 = v28;
            goto L_b7;
        }
        v21 = v30;
        v22 = v30;
        v23 = v32;
        v24 = v31;
    }
    ((int8_t (*)(FD_ANYARGS))sub_140bb8190)(((v23 ^ v24) | (v21 ^ v22)) != 0 ? 0 : (uint32_t)v20 * v17->f0x8_32 + (uint64_t)v25, v3, __noarg, __noarg);
    v33 = this->f0x10_32;
    v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
    v35 = v33 & 0x1ffff;
    v36 = v34->f0x30_32;
    v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
    v38 = v37 >> 17;
    v39 = (v37 & v36) ^ v36;
    ((int8_t (*)(FD_ANYARGS))sub_140bb8290)((((v33 >> 22) ^ (v38 & 0x3ff)) | v39) != 0 ? 0 : v35 * v34->f0x8_32 + v34->f0x0_64, v4, (uint8_t)v39, (uint8_t)v38);
    v20 = __clobbered_rcx;
    v27 = __clobbered_rdx;
L_b7:
    v40 = (void *)sub_140a31980(v20, v27);
    if (v40 != NULL) {
        local_38 = *(uint128_t *)(((char *)(v40)) + 112);
        sub_14022bfc0(&local_38, v5);
    }
    return v40;
}

void sub_140bb7f80(struct s_140bb7f80_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 112;
    local_28 = *(uint128_t *)v1;
    sub_14022bfc0(&local_28, a2);
    ((void (*)(FD_ANYARGS))sub_140bb8040)(a1->f0x9c_32,   &v2);
    v3 = *(uint128_t *)v1;
    v4 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v2));
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), 0, v3)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v3, 0, 1, 2, 7);
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    return;
}

void sub_140bb8040(uint32_t a1)
{
    sub_14522cf70(((struct s_1429688a0_0 *)(sub_144e726b0(a1)))); return;
}

void sub_140bb8060(struct s_140bb8060_0 *a1, void *a2)
{
    struct s_144ec0a70_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint8_t local_58[60];

    sub_140bb7f80(a1, a2);
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_140df9190(a1->f0x9c_32, local_98);
    v1 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_58)), 0x8133de19);
        if (*(uint8_t *)local_58 != 0) {
            v2 = *(uint32_u *)&local_58[4];
            if (v2 != -1) {
                sub_144ec0a70(v1, v2, local_58);
                v3 = *(uint128_t *)&local_98[48];
                v4 = *(uint32_u *)&local_58[52];
                v5 = *(uint32_u *)&local_58[56];
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v7 = *(uint32_u *)&local_58[48];
                v8 = *(uint128_t *)a2;
                v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_98, v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3))));
                local_a8 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
                *(uint128_t *)a2 = v_shuffle32x4(v8, local_a8, 0, 1, 6, 3);
            }
        }
    }
    return;
}

int8_t sub_140bb8190(struct s_140bb8190_0 *a1, void *a2)
{
    void *v1, *v4;
    struct s_140bb8190_32 *v2;
    struct s_140bb8190_33 *v3;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v6;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 112;
    local_28 = *(uint128_t *)v1;
    sub_14022bfc0(&local_28, a2);
    v2 = (struct s_140bb8190_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140bb8190_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)(((char *)(v4)) + 80);
            v6 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if ((~(uint8_t)v6 & 7) == 0) {
                v7 = *(uint128_t *)v1;
                v8 = (uint32_t)v5;
                v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v7)));
                v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v11 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
                v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
                v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140bb8290(struct s_140bb8290_0 *a1, void *a2)
{
    void *v1;
    struct s_140bb8290_32 *v2;
    struct s_140bb8290_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v5;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 112;
    local_28 = *(uint128_t *)v1;
    sub_14022bfc0(&local_28, a2);
    v2 = (struct s_140bb8290_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = (struct s_140bb8290_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
        if (v3 != NULL) {
            v4 = *(uint128_t *)(*(uint64_u *)(v3->f0x10_64 + 32) + 80);
            v5 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if ((~(uint8_t)v5 & 7) == 0) {
                v6 = *(uint128_t *)v1;
                v7 = (uint32_t)v4;
                v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v6)));
                v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v10 = v_shuffle32x4(v8, v6, 0, 1, 2, 7);
                v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
                v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), 0, 1, 2, 7);
                return 1;
            }
        }
    }
    return 0;
}
