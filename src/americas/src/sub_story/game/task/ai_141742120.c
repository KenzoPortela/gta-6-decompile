#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141742120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/camera/camera_1440f5bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141742120(struct s_141742120_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2;
    uint8_t v3;
    struct s_140dd4530_3 *v4;
    uint64_t v5;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[88];
    uint8_t local_270[544];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a7;
    v4 = (struct s_140dd4530_3 *)a5;
    if (a6 == 0) {
        local_2d8 = v1;
        local_2e8 = v2;
        sub_141742260(a1, &local_2e8, &local_2d8, a4, v4, v3);
    }
    if (v3 != 0) {
        a1->f0x1698_8 = a1->f0x1698_8 | 1;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2c8[80] = local_270;
    *(uint64_u *)&local_2c8[72] = 15;
    *(uint64_u *)&local_2c8[60] = 0;
    *(v256_u *)&local_270[480] = v256(0, 0, 0, 0);
    *(v256_u *)&local_270[512] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2c8[32] = 0;
    *(uint128_u *)&local_2c8[43] = 0;
    *(uint128_t *)local_2c8 = v2;
    *(uint128_t *)&local_2c8[16] = v1;
    sub_1440f5bd0(a1, v4, local_2c8);
    *(uint32_u *)&local_2c8[76] = 0;
    v5 = *(uint64_u *)&local_2c8[80];
    if ((uint64_t)local_270 != v5 && v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x1698_8 = a1->f0x1698_8 | 1;
    return;
}

void sub_141742260(struct s_141742260_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_141742260_32 *v1;
    uint32_t v2, v18;
    void *v3, *v7, *v32, *v34;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v19, v27, v30, v40;
    struct s_141742260_33 *v11, *v31, *v33;
    struct s_1400d0320_1 *v15;
    uint128_t v16, v35, v36, v37;
    float v17, v28;
    v256_t v20, v21, v22, v23, v24, v25;
    uint8_t v26;
    uint16_t v29;
    struct s_140da2d70_0 *v38;
    struct s_141742260_36 *v39;
    uint64_t local_e30;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_141742260_32 *)a5;
    if (((v1->f0x20_32 == 3) & (a4 ^ 1)) != 0) {
        return;
    }
    v2 = a1->f0x1170_32;
    local_e30 = a2;
    sub_144e71130(v2);
    a1->f0x1176_16 = 0;
    a1->f0x1178_32 = 0;
    v3 = (void *)a1->f0x1158_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x1174_16 << 6);
        if (a1->f0x1174_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x1158_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x1174_16);
        }
    }
    sub_144e71130(a1->f0x1198_32);
    a1->f0x119e_16 = 0;
    a1->f0x11a0_32 = 0;
    v7 = (void *)a1->f0x1180_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)a1->f0x119c_16 << 6);
        if (a1->f0x119c_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = a1->f0x1180_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < a1->f0x119c_16);
        }
    }
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v11 = (struct s_141742260_33 *)v1->f0x0_64;
    if (v11 != NULL) {
        memset(v11, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = v1->f0x0_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < v1->f0x1c_16);
        }
    }
    v15 = (struct s_1400d0320_1 *)a1->f0x8_64;
    v16 = sub_1417427d0(v15, a1->f0xf80_64);
    if ((uint8_t)sub_144fa2320(v15) != 0) {
        v17 = 0.2f;
    } else {
        v17 = 0.4f;
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_140da2e30(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v18 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            if (v18 >= 257) {
                *(uint32_u *)&local_8f8[32] = v18;
            }
            memcpy(local_8d0, local_dd0, v19);
            *(uint32_u *)&local_8f8[36] = v18;
        }
        v20 = *(v256_u *)&local_dd0[1024];
        v21 = *(v256_u *)&local_dd0[1101];
        v22 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v23 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v21;
        *(v256_u *)&local_8d0[1088] = v22;
        *(v256_u *)&local_8d0[1024] = v20;
        v24 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v23;
        v25 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v24;
        *(v256_u *)&local_458[64] = v25;
    }
    v26 = a6;
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = v1;
    if (v1->f0x20_32 == 3) {
        sub_144e710b0(v1);
    }
    v27 = v1->f0x0_64;
    v28 = v17 * as_f32((uint32_t)v16);
    if (v27 == 0) {
        sub_144ec6720();
        v29 = v1->f0x1c_16;
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_141742260_33 *)sub_144f97130(v30);
        if (v29 != 0 && v31 != NULL) {
            v32 = (void *)v31 + v30;
            v33 = v31;
            do {
                *(v256_u *)((void *)v33 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v33->f0x20_64 = 0xffffffff00000000;
                v33->f0x28_16 = 0xffff;
                v33 = (void *)v33 + 64;
            } while (v33 != v32);
        }
        v1->f0x0_64 = (uint64_t)v31;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v27 = v1->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8f8, v27, v1->f0x1c_16, 0);
    v34 = (void *)local_e30;
    v35 = (uint32_t)v16;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v1;
    v36 = *(uint128_t *)v34;
    v37 = *(uint128_t *)a3;
    v38 = (struct s_140da2d70_0 *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    local_e08 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
    local_e28 = v37;
    local_e18 = v36;
    sub_140da2d70(v38, &local_e18, &local_e28, &local_e08, local_df8);
    *(uint64_u *)&local_8d0[1096] = 0x2000003440;
    sub_144f64030(local_8f8, v15, 224);
    *(uint32_u *)&local_2c8[568] = 640;
    v39 = *(ptr_u *)local_8f8;
    v39->f0x1f_8 = (v39->f0x1f_8 & 0xf8) | 5;
    v39->f0x8_64 = sub_1452b3730(640);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_140a6d990;
    sub_1451ae490(local_8f8, local_df8);
    sub_1400d0610(local_8f8, v26);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v40 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}

float sub_1417427d0(struct s_1417427d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    float v2, v12, v13, v14, v20, v21, v22, v23, v24;
    uint8_t v3, v8;
    uint128_t v5, v9, v10, v11, v18, v19;
    struct s_1417427d0_35 *v6;
    struct s_1417427d0_36 *v7;
    uint64_t v15;
    void *v16, *v17;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = *(uint32_u *)(sub_1452e3b10() + 848);
    v2 = *(float_u *)(sub_1452e3b10() + 852);
    v3 = a1->f0x30_8;
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd12a0(v3, v4, &local_a0) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_a0 << 4));
    }
    v6 = (struct s_1417427d0_35 *)sub_1452e3b10();
    v7 = (struct s_1417427d0_36 *)sub_144e58980(v4);
    if (v7 != NULL) {
        v1 = v6->f0x358_32;
        v2 = *(float_u *)(sub_1452e3b10() + 860);
        v8 = v7->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v7->f0x9c_32, &local_9c) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)local_9c << 4));
        }
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
        v15 = sub_1452e3b10();
        v16 = (void *)(v15 + 840);
        v17 = (void *)(v15 + 844);
    } else {
        v18 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v16 = (void *)v6 + 832;
        v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
        v17 = (void *)v6 + 836;
    }
    v22 = as_f32(v1) - v2;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22))) {
        v23 = *(float_u *)v16;
        if (v14 > v23) {
            v24 = *(float_u *)v17 - v23;
            if (v24 > 0.0f) {
                v1 = as_u32((v14 - v23) * (v2 - as_f32(v1)) / v24 + as_f32(v1));
            }
        }
    }
    if ((uint8_t)sub_144fa2320(a1) != 0) {
        v1 = as_u32(as_f32(v1) * 0.75f);
    }
    if (a2 != 0) {
        v1 = as_u32(as_f32(v1) * *(float_u *)(sub_1452e3b10() + 864));
    }
    return as_f32(v1);
}
