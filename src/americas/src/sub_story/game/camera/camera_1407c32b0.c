#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407c32b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"

void sub_1407c32b0(struct class_1465ae1d0 *a1)
{
    uint128_t v1, v12;
    uint8_t v2, v4, v6, v7;
    struct s_1407c32b0_32 *v3;
    uint64_t v5, v9, v10, v11;
    struct s_1407c32b0_33 *v8, *v13;

    if (__builtin_expect(!!((uint8_t)sub_1407c3380() != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1441681a0)(  &v1);
        v2 = as_f32((uint32_t)v1) >= *(float_u *)(a1->f0x270_64 + 60);
    } else {
        v2 = 0;
    }
    v3 = (struct s_1407c32b0_32 *)a1->f0x298_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x34_8;
    }
    v5 = sub_1407c3410(a1, v2);
    v6 = a1->f0x3f6_8;
    if (__builtin_expect(!!(((~(uint8_t)v5 | v2) & 1) == 0), 0)) {
        v7 = v4 & v6 & 1;
    } else {
        v7 = v5;
    }
    if (v7 != 0) {
        if ((v6 & 0x10) != 0) {
            return;
        }
        v8 = (struct s_1407c32b0_33 *)a1->f0x270_64;
        a1->f0x3f6_8 = v6 | 0x10;
        v9 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v10 = v8->f0x44_32;
        v11 = v8->f0x4c_32;
        v12 = v8->f0x40_32;
    } else {
        if ((v6 & 0x10) == 0) {
            return;
        }
        a1->f0x3f6_8 = v6 & 0xef;
        v13 = (struct s_1407c32b0_33 *)a1->f0x270_64;
        v9 = 0;
        v10 = v13->f0x48_32;
        v11 = v13->f0x50_32;
        v12 = v13->f0x40_32;
    }
    sub_1456d93e0(v9, v10, v12, v11, 0);
    return;
}

int8_t sub_1407c3380(void)
{
    struct s_1407c3380_32 *v1;

    v1 = *(ptr_u *)&g_14a9b3e18;
    if (__builtin_expect(!!(sub_1407c33d0(v1, 0xd03133cb) != 0), 0)) {
        return 1;
    }
    return sub_14014c9a0(v1->f0xe94_32, v1->f0xe98_64, 0xd03133cb);
}

void *sub_1407c33d0(struct s_1407c33d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1407c33d0_32 *v3;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 176);
        if (v3->f0x24_32 == a2 && v3->f0x70_32 - 7 < 2) {
            return (void *)v3;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}

int8_t sub_1407c3410(struct class_1465ae1d0 *a1, uint8_t a2)
{
    struct s_1407c3410_32 *v1;

    v1 = (struct s_1407c3410_32 *)a1->f0x270_64;
    if (v1->f0x38_8 == 1) {
        if (a2 == 0) {
            v1 = (struct s_1407c3410_32 *)sub_1407c3450(a1->f0x298_64, a1->f0x3f6_8);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1407c3450(struct s_1407c3450_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2 & 4) != 0), 1)) {
        return sub_1456d93f0(a1);
    }
    if ((a2 & 1) != 0) {
        return sub_1456d93f0(a1);
    }
    return 0;
}
