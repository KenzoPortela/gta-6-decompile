#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079f930.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

float sub_140194750(void *a1)
{
    struct s_140194750_32 *v1;
    struct s_140194750_34 *v2;
    struct s_140194750_33 *v3;
    struct s_1452cda60_1 *v4;
    uint32_t v5;

    if (a1 == NULL) {
        return -1.0f;
    }
    v1 = (struct s_140194750_32 *)sub_1452cd000(VCALL(a1, 44)(a1), 0xcff74a31);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = *(ptr_u *)(v1->f0x48_64 + 8);
    if (v2 == NULL || (v2->f0x4_8 & 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14079f960(v1) != 0), 0)) {
            sub_140194900(v1);
        }
        v3 = (struct s_140194750_33 *)v1->f0x48_64;
        v4 = (struct s_1452cda60_1 *)sub_1452cda10(v1->f0x40_64);
        sub_1452cda60(v3, v4, 1, 1);
        v5 = v1->f0x70_32;
    } else {
        v5 = 0xbf800000;
    }
    return as_f32(v5);
}

int8_t sub_1401947f0(struct s_1401947f0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_1401947f0_32 *rax;
    uint32_t v1;

    if (!(a2 == 0xa6790f0e)) {
        if (a2 != 0xe2d4a085) {
            return 0;
        }
        if (a3 != 2) {
            v1 = 0x3f800000;
        } else {
            v1 = 0;
        }
    } else {
        rax = (struct s_1401947f0_32 *)sub_144dd9c70(VCALL(&a1->f0x350_64, 44)((void *)a1 + 848), 0xf48be66a);
        if (rax == NULL) {
            return 0;
        }
        if (rax->f0xee_8 != 0) {
            v1 = 0x3f800000;
        } else {
            v1 = 0;
        }
    }
    *(uint32_u *)a4 = v1;
    return 1;
}

int8_t sub_140194870(struct class_1462e68f0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_140194870_32 *rax;
    void *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 0x9e0e299d), 1)) {
        if (__builtin_expect(!!(a2 != 0xe28f3afe), 1)) {
            return 0;
        }
        v1 = (void *)class_1462e68f0__vf44(a1);
        if (v1 == NULL) {
            return 0;
        }
        rax = (struct s_140194870_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
        if (rax == NULL) {
            return 0;
        }
        if (rax->f0xee_8 != 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
        *(uint32_u *)a4 = v2;
        return 1;
    }
    if (a3 != 2) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)a4 = v2;
    return 1;
}

uint64_t sub_140194900(struct s_140194900_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint8_t local_28[16];

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 25)(v1, local_28);
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_28;
    v2 = (void *)a1->f0x40_64;
    VCALL(v2, 26)(v2, local_28);
    a1->f0x94_64 = *(uint64_u *)local_28;
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = v3 >> 32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_14ab7ef38 = v5;
    a1->f0x70_f32 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
    return v4;
}
