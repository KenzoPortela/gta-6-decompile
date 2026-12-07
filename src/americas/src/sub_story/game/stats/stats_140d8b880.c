#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d8b880(struct s_140d8b880_0 *a1, struct s_140d8b880_1 *a2, struct s_140d8b880_2 *a3)
{
    struct s_140d8b880_32 *v1;
    struct s_140d8b880_33 *v2;
    struct s_140d8b880_34 *v3;
    struct s_140d8b880_35 *v4, *v5, *v9, *v11;
    uint32_t v6, v8, v10, v14, v16;
    struct s_140d8b880_36 *v7;
    struct s_140d8b880_40 *v12;
    uint64_t v13, v15, v20;
    struct s_140d8b880_37 *v17;
    struct s_140d8b880_38 *v18;
    struct s_140d8b880_39 *v19;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (struct s_140d8b880_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, a3->f0x0_16);
    v3 = (struct s_140d8b880_34 *)sub_1406dd810(a3->f0x10_32, a3->f0x14_32);
    v4 = (struct s_140d8b880_35 *)a1->f0x0_64;
    if (v4 == NULL) {
        sub_140d8bb60(a1);
        v4 = (struct s_140d8b880_35 *)a1->f0x0_64;
    }
    v4->f0x154_32 = 0;
    v4->f0xfc_32 = 0;
    v4->f0x1ac_32 = 0;
    *(uint128_u *)((void *)v4 + 92) = 0;
    v5 = (struct s_140d8b880_35 *)a1->f0x0_64;
    v5->f0x0_32 = 0xe5191663;
    v5->f0x6c_32 = 0;
    v5->f0x74_32 = 0;
    v5->f0xa4_32 = 0;
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x10_64 = 0x7f7fffff00000000;
    sub_140d8bae0(a1, a2);
    v6 = a2->f0x9c_32;
    v7 = (struct s_140d8b880_36 *)sub_144e23bb0(v6);
    if (v7 == NULL) {
        v8 = (uint8_t)sub_144e238f0(v6) != 0 ? (uint32_t)0x6f0783f5 : 0xc06bf8ab;
        v9 = (struct s_140d8b880_35 *)a1->f0x0_64;
    } else {
        v10 = v7->f0x68_32;
        if (v10 != 0) {
            v9 = (struct s_140d8b880_35 *)a1->f0x0_64;
            v9->f0x200_32 = v10;
            v8 = 0x6395bfb7;
        } else {
            v8 = (uint8_t)sub_144e238f0(v6) != 0 ? (uint32_t)0x6f0783f5 : 0xc06bf8ab;
            v9 = (struct s_140d8b880_35 *)a1->f0x0_64;
        }
    }
    v9->f0x4_32 = v8;
    v9->f0x8_32 = sub_144fab120(a2->f0x9c_32) == 0 ? (uint32_t)0x4a7f0e41 : 0x3a0eb4fd;
    sub_1404f8150(a3, &local_58);
    *(uint128_t *)(a1->f0x0_64 + 128) = local_58;
    if (v3 != NULL) {
        v11 = (struct s_140d8b880_35 *)a1->f0x0_64;
        v12 = (struct s_140d8b880_40 *)v3->f0x20_64;
        if (v3->f0x30_8 == 2) {
            v13 = sub_140d8bf10(v12, v3->f0x9c_32);
            v14 = v11->f0x1ac_32;
            v11->f0x1ac_32 = v14 + 1;
            *(uint64_u *)((void *)v11 + ((uint64_t)v14 << 3) + 432) = (uint32_t)v13;
        } else {
            if (v12 == NULL) {
                v15 = 0;
            } else {
                v15 = v12->f0x60_64;
            }
            v16 = v11->f0x154_32;
            v11->f0x154_32 = v16 + 1;
            *(uint64_u *)((void *)v11 + ((uint64_t)v16 << 3) + 344) = v15;
        }
    }
    v17 = *(ptr_u *)&g_14ab56e38;
    if (v17 != NULL) {
        local_48 = *(uint128_t *)((void *)v17 + 112);
        sub_144dc3790(&local_48, &local_58);
        *(uint128_t *)(a1->f0x0_64 + 144) = local_58;
        v18 = (struct s_140d8b880_38 *)sub_144dd7540(v17->f0x9c_32);
        if (v18 != NULL) {
            v19 = (struct s_140d8b880_39 *)v18->f0x898_64;
            if (((v19 == NULL) | ((v18->f0x10_8 & 0x20) == 0)) == 0) {
                v20 = sub_140d8bf10(v19->f0x20_64, v19->f0x9c_32);
                *(uint32_u *)(a1->f0x0_64 + 160) = v20;
            }
        }
    }
    if (v2 != NULL) {
        *(uint32_u *)(a1->f0x0_64 + 12) = v2->f0x8_32;
    }
    a1->f0x8_8 = 1;
    return;
}

void sub_140d8bae0(struct s_140d8bae0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140d8bae0_32 *v2;
    uint32_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    v1 = sub_140d8bc10(&local_48);
    v2 = (struct s_140d8bae0_32 *)a1->f0x0_64;
    if (((v2 == NULL) | (uint8_t)v1) == 0) {
        v3 = a1->f0x10_32;
        v4 = *(uint32_u *)&g_14abbef40;
        if (v3 != 0) {
            v2->f0xa4_32 = v2->f0xa4_32 + (v4 - v3);
        }
        a1->f0x10_32 = v4;
    }
    return;
}

void sub_140d8bb60(void *a1)
{
    uint64_t v1;
    struct s_140d8bb60_32 *v2;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = (struct s_140d8bb60_32 *)sub_144f97130(576);
    if (v2 != NULL) {
        memset(v2, 0, 576);
        v2->f0x14_32 = 16;
        *(uint128_u *)((void *)v2 + 92) = 0;
        *(uint128_u *)((void *)v2 + 104) = 0;
        v2->f0xa0_64 = 0;
        *(v256_u *)((void *)v2 + 128) = v256(0, 0, 0, 0);
        v2->f0xa8_64 = 0x10bf800000;
        v2->f0xf8_32 = 10;
        v2->f0x150_32 = 10;
        v2->f0x1a8_32 = 10;
        v2->f0x204_32 = 10;
    }
    *(ptr_u *)a1 = v2;
    return;
}

int8_t sub_140d8bc10(void *a1)
{
    uint128_t v1, v10, v12;
    uint64_t v2, v4, v7, v11, v13;
    uint32_t v3, v6, v8;
    uint8_t v5;
    struct s_140d8bc10_38 *v9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
        v5 = v3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) != 0) {
            v4 = 92;
        } else {
            v4 = 88;
        }
    }
    v6 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v4) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint32_u *)v2;
    }
    if ((v5 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        }
        if ((v5 & 0x20) != 0) {
            v7 = 92;
        } else {
            v7 = 88;
        }
    }
    v8 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 4));
    v9 = *(ptr_u *)&g_14928e5e0;
    v10 = v9->f0x1d30_32;
    local_c8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_d8 = *(uint128_t *)((void *)v9 + 7456);
    local_e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint32_u *)v2;
    }
    if ((v5 & 6) != 0) {
        v11 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        }
        if ((v5 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    v12 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840);
    v13 = sub_144dd4320(0);
    local_88 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
    local_b8 = v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_a8 = v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000));
    local_98 = v12;
    sub_144835f10(&local_78, 0, &g_1492d7950, &local_88, v8, v13, &local_98, &local_a8, &local_b8, &local_e8, &local_d8, &local_c8);
    return (v_fcmp_uge32x4(0, local_78) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
