#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e9120.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"

int32_t class_1461b2890::vf5(struct s_140173500_0 *a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_144dda200_0 *v4;
    int8_t v5;
    uint8_t local_140[28];
    uint64_t local_120;
    uint8_t local_118[258];

    if (__builtin_expect(!!((uint8_t)((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf5(a2) == 0), 0)) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_118 = 0;
    *(uint8_t *)&local_118[2] = 1;
    *(uint32_u *)&local_140[24] = 0;
    *(uint16_u *)&local_118[72] = 0;
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[112] = 0;
    *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
    local_120 = (uint64_t)&g_1462f2ed0;
    if (v1 != 0) {
        sub_144ed0120(local_118, 0, ((void *)(v1)));
    }
    sub_145414e30(((struct s_140003730_35 *)(local_140)), &local_120);
    v2 = sub_1408e9240(((struct s_1400535c0_34 *)(*(uint64_u *)(*(uint64_u *)&g_14999abd8 + 2320))));
    v3 = (uint32_t)v2;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_144dda200_0 *)this->f0x78_64;
        if (v4 != NULL) {
            v3 = (uint32_t)sub_144dda200(v4);
        }
    }
    if ((uint8_t)sub_144d9db40(((void *)(this->f0x50_64))) == 0) {
        v5 = 0;
    } else {
        v6 = sub_145229600(this->f0x22_8);
        v5 = (uint8_t)v6 ^ 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v5);
}

uint64_t sub_1408e9240(struct s_144dda200_0 *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        return sub_144dda200(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t class_1461a9480::vf5(struct s_140173500_0 *a2)
{
    struct s_1408e9250_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1408e9250_32 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a2->f0x18_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return sub_1408e9280(v1->f0x3c_32, ((struct s_14000e2a0_40 *)(v1->f0x40_64)), v3);
        }
        v2 = 1;
    }
    return v2;
}

int8_t sub_1408e9280(uint32_t a1, struct s_14402f1c0_1 *a2, uint64_t a3)
{
    bool v1;

    v1 = sub_14402f1c0(a1, a2, a3) != 0;
    return v1;
}
