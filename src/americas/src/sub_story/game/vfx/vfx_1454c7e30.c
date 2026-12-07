#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_1454c7e30(struct s_1454c7e30_0 *a1, struct s_1454c7e30_1 *a2, void *a3, struct s_1454c7e30_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1454c7e30_32 *v1;
    struct s_1454c7e30_33 *v2;
    struct s_1454c7e30_35 *v3;
    struct s_140ea24e0_1 *v4;
    uint32_t v5;
    uint64_t v6, v13, v15, v23, v25, v27, v28, v29, v31, v41;
    v256_t v7, v8, v9, v10, v11, v12;
    uint16_t v14, v24;
    struct s_1454c7e30_34 *v16, *v18, *v26;
    void *v17, *v22;
    struct s_1454c7e30_38 *v19;
    uint128_t v20, v21, v32, v36, v37, v38, v39, v40, v42, v43;
    uint8_t v30;
    struct s_140ea2450_1 *v33;
    float v34, v35;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 3) {
        v1 = (struct s_1454c7e30_32 *)sub_144e23bb0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1454c7e30_33 *)sub_144f1b9b0(v1->f0x22_16);
            if (v2 != NULL) {
                if (((uint32_t)v2->f0x38_16 & 0x31c) != 0) {
                    v3 = (struct s_1454c7e30_35 *)sub_145130f80((void *)v1 + 24, 0);
                    if (v3 != NULL) {
                        v4 = (struct s_140ea24e0_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64);
                        if (v4 != NULL) {
                            local_e40 = (uint64_t)a3;
                            *(uint32_u *)&local_438[368] = 0;
                            *(uint128_u *)&local_438[376] = 0;
                            *(ptr_u *)&local_438[392] = local_2a8;
                            *(uint32_u *)&local_438[384] = 6;
                            *(uint64_u *)&local_2a8[48] = 128;
                            *(uint32_u *)&local_2a8[568] = 0;
                            sub_1451ae520(local_dc8);
                            if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
                                memcpy(local_8d8, local_dc8, 1264);
                            } else {
                                v5 = *(uint32_u *)&local_dc8[36];
                                *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
                                *(uint64_u *)&local_8d8[32] = 256;
                                if (v5 != 0) {
                                    v6 = (uint64_t)v5 << 2;
                                    if (v5 >= 257) {
                                        *(uint32_u *)&local_8d8[32] = v5;
                                    }
                                    memcpy(local_8b0, local_da0, v6);
                                    *(uint32_u *)&local_8d8[36] = v5;
                                }
                                v7 = *(v256_u *)&local_da0[1024];
                                v8 = *(v256_u *)&local_da0[1101];
                                v9 = *(v256_u *)&local_da0[1088];
                                *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
                                v10 = *(v256_u *)&local_da0[1144];
                                *(v256_u *)&local_8b0[1101] = v8;
                                *(v256_u *)&local_8b0[1088] = v9;
                                *(v256_u *)&local_8b0[1024] = v7;
                                v11 = *(v256_u *)&local_da0[1176];
                                *(v256_u *)local_438 = v10;
                                v12 = *(v256_u *)&local_da0[1192];
                                *(v256_u *)&local_438[32] = v11;
                                *(v256_u *)&local_438[48] = v12;
                            }
                            *(ptr_u *)local_8d8 = local_438;
                            *(ptr_u *)&local_438[376] = a4;
                            if (a4->f0x20_32 == 3) {
                                sub_144e710b0(a4);
                            }
                            v13 = a4->f0x0_64;
                            if (v13 == 0) {
                                sub_144ec6720();
                                v14 = a4->f0x1c_16;
                                v15 = (uint32_t)v14 << 6;
                                v16 = (struct s_1454c7e30_34 *)sub_144f97130(v15);
                                if (v14 != 0 && v16 != NULL) {
                                    v17 = (void *)v16 + v15;
                                    v18 = v16;
                                    do {
                                        *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                                        *(v256_u *)v18 = v256(0, 0, 0, 0);
                                        v18->f0x20_64 = 0xffffffff00000000;
                                        v18->f0x28_16 = 0xffff;
                                        v18 = (void *)v18 + 64;
                                    } while (v18 != v17);
                                }
                                a4->f0x0_64 = (uint64_t)v16;
                                sub_144ec6670();
                                a4->f0x24_8 = 1;
                                v13 = a4->f0x0_64;
                            }
                            sub_144f65500(*(uint64_u *)local_8d8, v13, a4->f0x1c_16, 0);
                            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a4;
                            *(uint32_u *)&local_438[368] = 1;
                            *(uint64_u *)&local_8b0[1104] = 8192;
                            *(uint64_u *)&local_8b0[1096] = 0x2007fb3fc4;
                            ((void (*)(FD_ANYARGS))sub_140ea2430)(local_8d8, v4, 0, 0);
                            *(uint32_u *)&local_2a8[568] = 384;
                            v19 = *(ptr_u *)local_8d8;
                            v19->f0x1f_8 = (v19->f0x1f_8 & 0xf8) | 6;
                            v19->f0x8_64 = sub_1452b3730(384);
                            sub_1403e2d30(sub_144fa1020(a1->f0x9c_32), 0x34c53e77, local_dc8);
                            sub_1403e2d30(((uint64_t (*)(FD_ANYARGS))sub_144fa1020)(a2->f0x9c_32, 119), 0x34c53e77, &local_e18);
                            v20 = local_e18;
                            v21 = *(uint128_t *)local_dc8;
                            v22 = (void *)((void * (*)(FD_ANYARGS))sub_144febb80)(local_8d8, 119);
                            local_e08 = v20;
                            local_df8 = v21;
                            sub_1451ae4b0(v22, &local_df8, &local_e08);
                            v23 = sub_1400d0610(local_8d8, 0);
                            v24 = a4->f0x1e_16;
                            *(uint64_u *)&local_2a8[48] = 128;
                            *(uint32_u *)&local_438[388] = 0;
                            v25 = *(uint64_u *)&local_438[392];
                            if ((uint8_t)v23 != 0 && v24 != 0) {
                                if ((uint64_t)local_2a8 != v25 && v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                                *(uint32_u *)&local_438[384] = 6;
                                *(uint64_u *)&local_438[392] = 0;
                                sub_144f67c80(local_8d8);
                                return;
                            }
                            a3 = (void *)local_e40;
                            if ((uint64_t)local_2a8 != v25 && v25 != 0) {
                                sub_144d9c130(v25);
                            }
                            *(uint32_u *)&local_438[384] = 6;
                            *(uint64_u *)&local_438[392] = 0;
                            sub_144f67c80(local_8d8);
                        }
                    }
                }
            }
        }
    }
    sub_144e71130(a4->f0x18_32);
    a4->f0x1e_16 = 0;
    a4->f0x20_32 = 0;
    v26 = (struct s_1454c7e30_34 *)a4->f0x0_64;
    if (v26 != NULL) {
        memset(v26, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = a4->f0x0_64 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < a4->f0x1c_16);
        }
    }
    v30 = a6;
    v31 = a5;
    v32 = sub_140ea2250(a1);
    if (a2->f0x30_8 != 3) {
        v33 = (struct s_140ea2450_1 *)a2->f0x38_64;
        local_e40 = (uint64_t)a3;
        if (v33 == NULL) {
            VCALL(a2, 71)(a2, local_8d8);
            v34 = a2->f0x78_f32;
            v35 = v34 - *(float_u *)&local_8d8[8];
            v36 = *(uint128_t *)((void *)a2 + 112);
        } else {
            *(uint64_u *)local_8d8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_8d8[8] = 0x7f7fffff7f7fffff;
            sub_140ea3660(a2, local_8d8);
            local_dd8 = *(uint128_t *)((void *)a1 + 112);
            sub_140ea2450(local_dc8, v33, &local_dd8, &local_e18);
            v34 = *(float_u *)&local_dc8[8];
            v35 = v34 - *(float_u *)&local_8d8[8];
            v36 = *(uint128_t *)local_dc8;
        }
        a3 = (void *)local_e40;
    } else {
        v37 = sub_140ea2250(a2);
        *(uint128_t *)local_8d8 = 0;
        if ((uint8_t)sub_140ea2340(a2, local_8d8) != 0) {
            v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v39 = *(uint128_t *)local_8d8;
            v40 = v_fround_rtz32x4(v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38)));
            v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            v42 = (uint128_t)as_u32(as_f32((uint32_t)v37) + *(float_u *)&local_8d8[8]);
            local_e28 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v40, u128(0xc2000000c2000000, 0xc2000000c2000000), v39), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4), local_e28, 0, 1, 6, 3);
        } else {
            v36 = *(uint128_t *)((void *)a2 + 112);
        }
        v35 = as_f32((uint32_t)v37);
        v34 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
    }
    v43 = (uint128_t)as_u32(as_f32((uint32_t)v32) - v35 + v34);
    local_e38 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    local_de8 = v_shuffle32x4(v36, local_e38, 0, 1, 6, 3);
    sub_140ea3780(a1, a2, &local_de8, a3, a4, v31, v30);
    return;
}
