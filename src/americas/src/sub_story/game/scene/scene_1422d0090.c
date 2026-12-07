#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422d0090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_14619c910__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0570)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c910__vf2(uint64_t a1, void *a2)
{
    sub_1422d0570(a2);
    return a2;
}

int32_t sub_1422d00f0(void)
{
    uint64_t v1, v3, v6, v8, v21, v25, v26;
    uint32_t v2, v7;
    uint8_t v4;
    struct s_140ea24e0_1 *v5;
    v256_t v9, v10, v11, v12, v13, v14;
    void *v15, *v19, *v23;
    struct s_1422d00f0_37 *v16;
    uint128_t v17, v18;
    uint16_t v20;
    struct s_1422d00f0_38 *v22, *v24;
    uint8_t local_1068[37];
    uint128_t local_1038;
    uint128_t local_1028;
    uint128_t local_1018;
    uint128_t local_1008;
    uint8_t local_ff8[40];
    uint8_t local_fd0[1133];
    uint8_t local_b58[400];
    uint8_t local_9c8[572];
    uint8_t local_788[40];
    uint8_t local_760[1224];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    v6 = *(int32_u *)(g_14a210cb8 + v3);
    *(uint32_u *)&local_b58[368] = 0;
    *(uint128_u *)&local_b58[376] = 0;
    *(ptr_u *)&local_b58[392] = local_9c8;
    *(uint32_u *)&local_b58[384] = 6;
    *(uint64_u *)&local_9c8[48] = 128;
    *(uint32_u *)&local_9c8[568] = 0;
    sub_1451ae520(local_788);
    if (*(uint8_t *)(*(uint64_u *)local_788 + 30) != 3) {
        memcpy(local_ff8, local_788, 1264);
    } else {
        v7 = *(uint32_u *)&local_788[36];
        *(v256_u *)local_ff8 = *(v256_u *)local_788;
        *(uint64_u *)&local_ff8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_ff8[32] = v7;
            }
            memcpy(local_fd0, local_760, v8);
            *(uint32_u *)&local_ff8[36] = v7;
        }
        v9 = *(v256_u *)&local_760[1024];
        v10 = *(v256_u *)&local_760[1101];
        v11 = *(v256_u *)&local_760[1088];
        *(v256_u *)&local_fd0[1056] = *(v256_u *)&local_760[1056];
        v12 = *(v256_u *)&local_760[1144];
        *(v256_u *)&local_fd0[1101] = v10;
        *(v256_u *)&local_fd0[1088] = v11;
        *(v256_u *)&local_fd0[1024] = v9;
        v13 = *(v256_u *)&local_760[1176];
        *(v256_u *)local_b58 = v12;
        v14 = *(v256_u *)&local_760[1192];
        *(v256_u *)&local_b58[32] = v13;
        *(v256_u *)&local_b58[48] = v14;
    }
    *(ptr_u *)local_ff8 = local_b58;
    *(uint128_t *)local_1068 = 0;
    *(uint64_u *)&local_1068[16] = 0;
    *(uint64_u *)&local_1068[24] = 0x20ffffffff;
    *(uint32_u *)&local_1068[32] = 0;
    *(uint8_t *)&local_1068[36] = 0;
    v15 = (void *)g_14a94bbb0 + v6 * 1840;
    v16 = (struct s_1422d00f0_37 *)sub_140353470();
    memcpy(local_788, v15, 1840);
    sub_144fa0510(local_788, 0.0, 0.0);
    sub_1411fcf00(local_788, f32_round_trunc(f32_fma(*(float_u *)&local_760[472], 2.0f, 0.5f)) * v16->f0x88_f32, f32_round_trunc(f32_fma(-2.0f, *(float_u *)&local_760[492], 0.5f)) * v16->f0x8c_f32, &local_1008, &local_1018);
    v17 = local_1018;
    v18 = local_1008;
    v19 = (void *)sub_144febb80(local_ff8);
    local_1038 = v17;
    local_1028 = v18;
    sub_1451ae4b0(v19, &local_1028, &local_1038);
    *(ptr_u *)&local_b58[376] = local_1068;
    sub_144ec6720();
    v20 = *(uint16_u *)&local_1068[28];
    v21 = (uint32_t)v20 << 6;
    v22 = (struct s_1422d00f0_38 *)sub_144f97130(v21);
    if (v20 != 0 && v22 != NULL) {
        v23 = (void *)v22 + v21;
        v24 = v22;
        do {
            *(v256_u *)((void *)v24 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            v24->f0x20_64 = 0xffffffff00000000;
            v24->f0x28_16 = 0xffff;
            v24 = (void *)v24 + 64;
        } while (v24 != v23);
    }
    *(ptr_u *)local_1068 = v22;
    sub_144ec6670();
    *(uint8_t *)&local_1068[36] = 1;
    sub_144f65500(*(uint64_u *)local_ff8, *(uint64_u *)local_1068, *(uint16_u *)&local_1068[28], 0);
    *(ptr_u *)(*(uint64_u *)local_ff8 + 16) = local_1068;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_ff8, v5, 249, 0);
    *(uint64_u *)&local_fd0[1096] = 0x2000001400;
    *(uint64_u *)&local_fd0[1104] = 0x400000;
    *(uint32_u *)&local_b58[368] = 1;
    v25 = sub_1400d0610(local_ff8, 0);
    sub_144e510e0(local_1068);
    *(uint64_u *)&local_9c8[48] = 128;
    *(uint32_u *)&local_b58[388] = 0;
    v26 = *(uint64_u *)&local_b58[392];
    if ((uint64_t)local_9c8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_b58[384] = 6;
    *(uint64_u *)&local_b58[392] = 0;
    sub_144f67c80(local_ff8);
    return v25;
}

void sub_1422d0570(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684feb0;
    return;
}
