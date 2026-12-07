#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414831e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1414831e0(struct class_1462e6510 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1414831e0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_38[12];
    uint8_t local_2c[4];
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
    if ((uint8_t)class_1462e6510__vf81(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1414831e0_32 *)class_1462e6510__vf82(a1);
    if (v1 != NULL && v1->f0x1c_32 != 0) {
        v2 = (uint32_t)(((uint64_t)v1->f0x6c_16 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)local_38 - v2;
        v4 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140ea0a30(a1, v3, local_2c, 1) != 0) {
            return v4;
        }
        v4 = (uint32_t)sub_141483280(v1, v3, local_2c);
        return v4;
    }
    return 0;
}

int8_t sub_141483280(struct s_141483280_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    void *v2;
    uint16_t v3, v6, v7;
    uint32_t v5;
    uint32_t local_2c;

    *(uint32_u *)a3 = 0;
    v1 = sub_140047dc0(a1, 0x77b976ec, &local_2c);
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v2 != NULL) & (uint8_t)v1) == 1), 0)) {
        v3 = *(uint16_u *)(v2 + (int64_t)(int32_t)local_2c * 80 + 72);
        *(uint32_u *)a3 = 1;
        *(uint16_u *)a2 = v3;
        v2 = (void *)a1->f0x28_64;
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(((v2 != NULL) & (uint8_t)sub_140047dc0(a1, 0x49801a7a, &local_2c)) == 1), 0)) {
        v5 = v4 + 1;
        v6 = *(uint16_u *)(v2 + (int64_t)(int32_t)local_2c * 80 + 72);
        *(uint32_u *)a3 = v5;
        *(uint16_u *)(a2 + ((uint64_t)(uint32_t)v4 << 1)) = v6;
        v2 = (void *)a1->f0x28_64;
        v4 = v5;
    }
    if (__builtin_expect(!!((uint8_t)sub_140047dc0(a1, 0x5bcebf17, &local_2c) != 0 && v2 != NULL), 0)) {
        v7 = *(uint16_u *)(v2 + (int64_t)(int32_t)local_2c * 80 + 72);
        *(uint32_u *)a3 = v4 + 1;
        *(uint16_u *)(a2 + ((uint64_t)(uint32_t)v4 << 1)) = v7;
        v4 = 1;
    }
    return (uint32_t)v4 != 0;
}
