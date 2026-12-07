#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/camera/camera_1406bd040.h"
#include "americas/src/sub_story/game/camera/camera_1406bd160.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a34890.h"
#include "americas/src/sub_story/game/network/network_141fb2300.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1408ec200(struct s_1406bd090_1 *a1, struct class_1462fd890 *a2)
{
    return sub_1408ec210(a1, (a2->f0x8_8 & 1) == 0);
}

int8_t sub_1408ec210(struct s_1406bd090_1 *a1, uint8_t a2)
{
    struct s_1406bd160_1 *v1;

    if ((uint8_t)sub_140a34890(a1) == 0) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_1428ce530(a1) == 0) {
            return 0;
        }
    }
    v1 = (struct s_1406bd160_1 *)sub_141fb2300(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1406bd040(a1, v1) == 0) {
            return 0;
        }
        v1 = (struct s_1406bd160_1 *)sub_1408ec350(a1, v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1408ec280(void *a1, uint32_t a2)
{
    struct s_144f01450_0 *v1;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2);
    if (v1 != NULL) {
        sub_1408ec2f0(v1, a1); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    return;
}

void sub_1408ec2f0(struct s_144f01450_0 *a1, void *a2)
{
    struct s_1408ec2f0_33 *v1;
    uint32_t v2;

    v1 = (struct s_1408ec2f0_33 *)sub_144f01450(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x12e4_32;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
            return;
        }
        v2 = 0;
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_1408ec350(struct s_1408ec360_0 *a1, struct s_1406bd160_1 *a2)
{
    return sub_1408ec360(a1, a2);
}

uint64_t sub_1408ec360(struct s_1408ec360_0 *a1, struct s_1406bd160_1 *a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1408ec360_32 *v2;
    uint128_t v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_20[12];

    if (a1->f0x0_32 > 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1408ec360_32 *)a1->f0x8_64;
        sub_140a34970(local_48, v2->f0x4_32, v2->f0x8_32, a1->f0x38_64);
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)local_48 != 0 && *(uint32_u *)&local_48[8] != 0) {
            v3 = *(uint128_u *)local_48;
            *(ptr_u *)local_20 = &local_38;
            *(uint32_u *)&local_20[8] = 1;
            local_38 = v3;
            v1 = sub_1406bd160(local_20, a2);
        }
    }
    return v1;
}
