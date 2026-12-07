#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140fe6340.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1436a6290(struct class_146488ca0 *a1, struct s_1436a6440_1 *a2, struct s_140a0ac80_0 *a3, uint32_t a4)
{
    struct s_140a51600_1 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    uint32_t local_168;
    uint8_t local_158[269];

    sub_140a0ac80(a3);
    v1 = (struct s_140a51600_1 *)sub_144f200a0(a1->f0x58_32);
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(local_158);
    sub_140a51600(local_158, v1);
    if ((uint32_t)sub_1436a6440(local_158, a2, a1) != 1) {
        v2 = 0;
    } else if ((uint8_t)sub_14501bbd0(*(uint32_u *)&local_158[96], *(uint8_t *)&local_158[176]) == 0) {
        v2 = 0;
    } else {
        local_168 = a4;
        if ((uint32_t)sub_1436a64e0(a1, a2, local_158, a3) == 1) {
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        } else {
            v2 = 0;
        }
    }
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v3 = *(uint64_u *)&local_158[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v4 = *(ptr_u *)&local_158[240];
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_158[232]);
    }
    return v2;
}

int32_t sub_1436a6440(struct s_1436a6790_2 *a1, struct s_1436a6440_1 *a2, struct class_146488ca0 *a3)
{
    struct s_1436a6440_32 *v1;
    struct s_140632300_0 *v2;
    uint64_t v3;

    if ((uint8_t)sub_1436a6940(a3, a2)   != 0) {
        v1 = (struct s_1436a6440_32 *)sub_144da10f0(a2->f0x9c_32);
        v2 = (struct s_140632300_0 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 16, 0);
        if (v2 == NULL) {
            return 65;
        }
        if (__builtin_expect(!!((uint8_t)sub_140632300(v2) == 0), 0)) {
            return 318;
        }
    }
    sub_144fdb460(a1);
    v3 = sub_1436a6790(a2->f0x20_64, a2->f0x9c_32, a1, a3->f0x2e8_16, a3->f0x2ea_8);
    return v3;
}

int32_t sub_1436a64e0(struct class_146488ca0 *a1, struct s_1436a64e0_1 *a2, struct class_1466e4b68 *a3, struct s_1436a6900_2 *a4)
{
    struct s_140a51600_1 *v1;
    uint64_t v2, v4, v6;
    struct s_1452e2b10_0 *v3;
    uint32_t v5, v9, v10, v11;
    struct s_1436a64e0_33 *v7;
    struct s_1437b5720_1 *v8;
    uint32_t local_acc;
    uint8_t local_ac8[2230];
    uint8_t local_1d8[408];
    uint8_t stack_arg_0[8];

    v1 = (struct s_140a51600_1 *)sub_144f200a0(a1->f0x58_32);
    *(uint32_u *)&local_ac8[40] = 0;
    *(v256_u *)&local_ac8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_ac8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_ac8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ac8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_ac8[96] = 0x1ffff;
    *(uint128_u *)&local_ac8[100] = 0;
    *(uint128_u *)&local_ac8[112] = 0;
    *(uint32_u *)&local_ac8[128] = 0xffffff;
    *(uint8_t *)&local_ac8[268] = 0;
    *(uint128_u *)&local_ac8[136] = 0;
    *(uint32_u *)&local_ac8[152] = 0;
    *(uint128_t *)&local_ac8[160] = 0;
    *(uint8_t *)&local_ac8[176] = 0;
    *(uint128_u *)&local_ac8[184] = 0;
    *(uint8_t *)&local_ac8[200] = 0;
    *(uint32_u *)&local_ac8[224] = 0;
    *(uint128_t *)&local_ac8[208] = 0;
    *(uint128_t *)&local_ac8[240] = 0;
    *(uint64_u *)&local_ac8[256] = 0;
    sub_144fdb460(local_ac8);
    sub_140a51600(local_ac8, v1);
    sub_14286b3a0(a3, local_ac8);
    *(ptr_u *)local_ac8 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_ac8[252] = 0;
    v2 = *(uint64_u *)&local_ac8[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_ac8[248] = 0;
    *(uint64_u *)&local_ac8[256] = 0;
    v3 = *(ptr_u *)&local_ac8[240];
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_ac8[232]);
    }
    v4 = sub_1436a6790(a2->f0x20_64, a2->f0x9c_32, a3, a1->f0x2e8_16, a1->f0x2ea_8);
    if ((uint32_t)v4 != 1) {
        return v4;
    }
    v5 = a3->f0x60_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (struct s_1437b5720_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
        }
    } else {
        v8 = NULL;
    }
    if ((uint32_t)sub_141811db0(a2, v8, 0) != 0) {
        return 283;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_acc = 0;
    }
    sub_141bbec10(local_ac8, a2, a3, &local_acc);
    *(uint32_u *)&local_ac8[2216] = 309;
    *(uint8_t *)&local_ac8[2229] = *(uint8_t *)&local_ac8[2229] | 4;
    sub_1406d5560(local_1d8, local_ac8);
    v11 = (uint8_t)sub_1436a6900(local_1d8, stack_arg_0, a4) != 0 ? (uint32_t)1 : 178;
    sub_14101e4e0(local_ac8);
    return (uint64_t)v11;
}

int32_t sub_1436a6790(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_1436a6790_2 *a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1436a6790_32 *v2;
    struct s_140fe67e0_0 *v3;
    uint32_t v4, v5;
    struct s_140fe6750_0 *v6;
    struct s_140fe67e0_2 *v7;
    uint64_t v8, v9;

    v1 = a5;
    if ((uint8_t)sub_144e52860(a2) == 0) {
        sub_144fdb460(a3);
        return 77;
    }
    v2 = (struct s_1436a6790_32 *)sub_144da6540(a2);
    if (v2 == NULL) {
        sub_144fdb460(a3);
        return 406;
    }
    v3 = (struct s_140fe67e0_0 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        sub_144fdb460(a3);
        return 406;
    }
    v4 = (uint32_t)sub_140bc7c80(a2);
    if ((*(uint16_u *)&g_14ab7a804 != a4 || *(uint8_t *)&g_14ab7a806 != v1) && (*(uint16_u *)&g_14ab7a808 != a4 || *(uint8_t *)&g_14ab7a80a != v1)) {
        v5 = v4;
    } else {
        v5 = v4 | 0x400;
    }
    if ((*(uint16_u *)&g_14ab7a814 == a4 && *(uint8_t *)&g_14ab7a816 == v1) || (*(uint16_u *)&g_14ab7a820 == a4 && *(uint8_t *)&g_14ab7a822 == v1)) {
        v5 = v5 | 0x2000;
    }
    v6 = (struct s_140fe6750_0 *)sub_144eda700(a2);
    if (v6 == NULL) {
        sub_144fdb460(a3);
        return 77;
    }
    v7 = (struct s_140fe67e0_2 *)sub_14050d320(a1, a2, 0, 0, 1);
    v8 = sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8);
    v9 = sub_14537e3a0(v6);
    sub_140fe67e0(v3, a3, v7, v5, (uint8_t)v8, v9);
    if ((uint8_t)v8 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) == 0), 1)) {
            return 33;
        }
    }
    sub_140fe6750(v6, a3);
    return 1;
}

int8_t sub_1436a6900(struct s_141db0e90_0 *a1, void *a2, struct s_1436a6900_2 *a3)
{
    sub_140a0ac80(a3);
    sub_141db0e90(a1, a3, *(uint32_u *)a2);
    return a3->f0x0_64 != 0;
}

uint64_t sub_1436a6940(void *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1, 0x6390402);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 164)(a1, a2);
}
