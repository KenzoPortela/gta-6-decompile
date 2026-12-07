#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f6be0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/physics/physics_1451886f0.h"
#include "americas/src/sub_story/game/peds/peds_1452660a0.h"
#include "americas/src/sub_story/game/peds/peds_1452a4040.h"
#include "americas/src/sub_story/game/frontend/frontend_145436ab0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140997a10(struct s_140997a10_0 *a1, uint8_t a2)
{
    struct s_140998340_0 *v1;
    uint64_t v2, v7, v9;
    struct s_1404864c0_0 *v3;
    struct s_1404864c0_0 *v4;
    void *v5, *v6, *v8;

    if (a1->f0x4329_8 != 1) {
        return;
    }
    v1 = (struct s_140998340_0 *)a1->f0x43f0_64;
    if (v1 != NULL) {
        sub_140998340(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        a1->f0x43f0_64 = 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v2 != 0) {
            sub_14087c270(((struct s_140030170_0 *)(a1)), ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 1);
        }
        sub_1402bbf50(((struct s_14094b290_0 *)(((char *)((void *)a1)) + 0x4368)));
    } else {
        sub_140997de0(((struct s_14094b290_0 *)(((char *)((void *)a1)) + 0x4368)));
    }
    sub_140998500(((struct s_14046adc0_0 *)(((char *)((void *)a1)) + 0x3f38)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2);
    sub_1409982d0(a1);
    sub_140997e90(a1);
    a1->f0x4329_8 = 0;
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    if (a1->f0x168_64 != 0) {
        a1->f0x168_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
    }
    if (a1->f0x180_64 != 0) {
        a1->f0x180_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
    }
    if (a1->f0x328_64 != 0) {
        a1->f0x328_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    }
    if (a1->f0x370_64 != 0) {
        a1->f0x370_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888)));
    }
    if (__builtin_expect(!!(a1->f0x340_64 != 0), 0)) {
        a1->f0x340_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    }
    if (a1->f0x358_64 != 0) {
        a1->f0x358_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)));
    }
    a1->f0x908_64 = 0;
    sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 1704)));
    v3 = (struct s_1404864c0_0 *)a1->f0xf30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409985b0(((struct s_140030170_0 *)(a1)), v3);
        a1->f0xf30_64 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 1996) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1984) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2012) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 2020) = 0;
    sub_140997fe0(((struct s_140030170_0 *)(a1)));
    v4 = (struct s_1404864c0_0 *)a1->f0xf38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409985b0(((struct s_140030170_0 *)(a1)), v4);
        a1->f0xf38_64 = 0;
    }
    sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
    sub_140998240(((struct s_140030170_0 *)(a1)));
    a1->f0x2568_16 = 0;
    a1->f0x25c8_16 = 768;
    a1->f0x25c0_64 = 0;
    sub_140997e40(((struct s_140997e40_0 *)(a1)));
    a1->f0x2a70_32 = 0;
    a1->f0x2b98_32 = 0;
    a1->f0x2ff0_32 = 0;
    a1->f0x42b8_64 = 0;
    a1->f0x42c8_64 = 0;
    sub_1409988b0(((struct s_1405185e0_0 *)(((char *)((void *)a1)) + 0x4150)), a2);
    sub_140998460(((struct s_14094b690_0 *)(((char *)((void *)a1)) + 8)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 3944)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 4336)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 4728)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5120)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5512)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5904)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 6296)));
    sub_140997e60(((struct s_1404251e0_0 *)(((char *)((void *)a1)) + 6688)));
    sub_140997df0(a1);
    sub_1451886f0(((struct s_140030170_0 *)(a1)));
    sub_1409981c0(a1, 0);
    sub_140998600(((struct s_140998600_0 *)(((char *)((void *)a1)) + 0x4318)), a2);
    v5 = (void *)a1->f0xf20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) - 16;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        v8 = ((char *)(v5)) - 784;
        v9 = v7 * 784;
        do {
            sub_140997e00(((struct class_146209118 *)(((char *)(v8)) + v9)));
            v9 = v9 - 784;
        } while (v9 != 0);
    }
    sub_140108890(v6);
    a1->f0xf27_32 = 0;
    a1->f0xf20_64 = 0;
    return;
}

void sub_140997dc0(struct s_144e6da60_0 *a1)
{
    sub_144e6da60(a1, 0);
    sub_145436ab0(((char *)((void *)a1)) + 96); return;
}

void sub_140997de0(struct s_140997de0_0 *a1)
{
    a1->f0x18_8 = 0;
    return;
}

void sub_140997df0(struct s_140998110_0 *a1)
{
    sub_140998110(a1, 0, 0); return;
}

void sub_140997e00(struct class_146209118 *a1)
{
    uint8_t local_48[64];

    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(a1)), 0, local_48);
    ((struct class_146209118 *)(a1))->ctor_6();
    return;
}

void sub_140997e40(struct s_140997e40_0 *a1)
{
    a1->f0x25dc_32 = 0;
    a1->f0x25e0_8 = 0;
    return;
}

void sub_140997e60(struct s_1452660a0_0 *a1)
{
    sub_1452660a0(a1);
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 1776)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 2168))); return;
}

void sub_140997e90(void *a1)
{
    sub_14048d410(a1);
    sub_140997eb0(a1); return;
}

void sub_140997eb0(void *a1)
{
    sub_1452a4040(((struct s_140003fc0_0 *)(((char *)(a1)) + 0x46b0))); return;
}

void sub_140997ec0(struct s_140997ec0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (uint64_t)a1 + v2 + 40;
    v4 = ((char *)((void *)a1)) + 40;
    for (;;) {
        v5 = ((char *)(v4)) + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (__builtin_expect(!!(v2 == 8), 1)) {
            return;
        }
        v4 = v5;
        v2 = v2 - 8;
    }
    memmove(v4, v5, v3 - (uint64_t)v5);
    a1->f0x24_32 = a1->f0x24_32 - 1;
    sub_140997f20(((struct s_14004d0b0_0 *)(a1))); return;
}

void sub_140997f20(struct s_140997f20_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        a1->f0x18_16 = v1 - 1;
        if (v1 == 1) {
            sub_140997f40(((struct s_140997f40_0 *)(a1))); return;
        }
    }
    return;
}

void sub_140997f40(struct s_140997f40_0 *a1)
{
    struct s_140997f70_0 *v1;

    if (a1->f0x1c_8 == 0 && a1->f0x1a_8 == 0) {
        v1 = (struct s_140997f70_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_140997f70(v1, a1);
            a1->f0x1c_8 = 1;
        }
    }
    return;
}

void sub_140997f70(struct s_140997f70_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == a1->f0x18_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_142224bb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v2);
        v3 = a1->f0x1c_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

int32_t sub_140997fe0(struct s_140997fe0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 2032)));
    a1->f0x4390_16 = 0;
    a1->f0x4392_8 = 0;
    return v1;
}

int32_t sub_140998010(struct s_140998010_0 *a1)
{
    struct s_144d9c190_0 *v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0;
    a1->f0x48_32 = 0xffffffff;
    sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    v1 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x38_64 = 0;
    }
    v2 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140003c00(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x40_64 = 0;
    }
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 208)));
    v3 = sub_14014ed40(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 144)));
    a1->f0x54_32 = 0;
    return v3;
}

void sub_1409980c0(struct s_1409980c0_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x38_32 = 3;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 2;
    a1->f0x0_64 = 2;
    return;
}

void sub_140998110(struct s_140998110_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    uint8_t local_28[8];

    *(uint64_u *)local_28 = a2;
    v1 = a2 >> 32;
    if (__builtin_expect(!!(a1->f0xf50_64 != (uint64_t)a3 || a1->f0xf48_32 != (uint32_t)a2 || a1->f0xf4c_32 != (uint32_t)(a2 >> 32)), 0)) {
        sub_140a00ca0(((struct s_140030170_0 *)(a1)));
        a1->f0xf48_32 = a2;
        a1->f0xf4c_32 = (uint32_t)(a2 >> 32);
        a1->f0xf50_64 = (uint64_t)a3;
        v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
        if (v1 == 0) {
            sub_1400b25e0(v2, 0xdd0f84a3); return;
        }
        sub_1404b8950(v2, 0xdd0f84a3, &local_28[4], 0x8000);
    }
    return;
}

void sub_1409981c0(struct s_1409981c0_0 *a1, void *a2)
{
    void *v1;
    struct s_1409981c0_32 *v2;

    if (a1->f0x4330_64 != 0 && (a2 == NULL || a1->f0x4358_64 == (uint64_t)a2)) {
        v1 = ((char *)((void *)a1)) + 0x4338;
        a1->f0x4330_64 = 0;
        sub_144ea5480(((struct s_1401bd0b0_0 *)(v1)));
        a1->f0x4358_64 = 0;
        a1->f0x4348_32 = 0;
        a1->f0x4360_8 = 0;
        v2 = (struct s_1409981c0_32 *)a1->f0x0_64;
        if (v2 != NULL) {
            *(uint8_t *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 5260) = 1;
        }
    }
    return;
}

uint64_t sub_140998240(struct s_140998240_0 *a1)
{
    struct s_140998240_32 *v1;
    struct s_140998240_33 *v2;
    uint32_t v3, v4;
    struct s_1404864c0_0 *v5;

    v1 = (struct s_140998240_32 *)a1->f0x2560_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140998240_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_140998240_32 *)VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                v1 = (struct s_140998240_32 *)VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x2560_64 = 0;
    }
    v5 = (struct s_1404864c0_0 *)a1->f0xf40_64;
    if (v5 != NULL) {
        v1 = (struct s_140998240_32 *)sub_1409985b0(a1, v5);
        a1->f0xf40_64 = 0;
    }
    return (uint64_t)v1;
}

void sub_1409982d0(void *a1)
{
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 3944)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 4336)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 4728)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 5120)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 5512)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 5904)));
    sub_140997dc0(((struct s_14094b2a0_0 *)(((char *)(a1)) + 6296)));
    sub_140997e60(((struct s_1404251e0_0 *)(((char *)(a1)) + 6688))); return;
}

void sub_140998340(struct s_140998340_0 *a1)
{
    struct s_1409983c0_0 *v1;
    struct s_140998340_32 *v2;
    uint32_t v3, v5;
    struct s_140998340_33 *v4;
    uint128_t local_18;

    v1 = (struct s_1409983c0_0 *)a1->f0x0_64;
    local_18 = *(uint128_u *)(((char *)((void *)a1)) + 320);
    sub_1409983c0(v1, &local_18);
    sub_140998750(a1, 0.0);
    v2 = (struct s_140998340_32 *)a1->f0x110_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v4 = (struct s_140998340_33 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1); return;
        }
    }
    return;
}

void sub_1409983c0(struct s_1409983c0_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a1->f0x4480_8;
    local_18 = *(uint128_u *)a2;
    sub_1409983f0(((struct s_1409983f0_0 *)(((char *)((void *)a1)) + 0x4460)), &local_18, v1);
    return;
}

void sub_1409983f0(struct s_1409983f0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v6;
    uint128_t v2;
    struct s_1409983f0_32 *v3, *v4;
    uint64_t v5;
    void *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (struct s_1409983f0_32 *)a1->f0x8_64;
    v4 = v3;
    v5 = 0;
    while (v2 != *(uint128_u *)v4) {
        v5 = v5 + 1;
        if (v1 == v5) {
            return;
        }
        v4 = ((struct s_1409983f0_32 *)(((char *)((void *)v4)) + 24));
    }
    if (a3 != 0) {
        v4->f0x10_8 = 1;
        return;
    }
    v6 = v1 - 1;
    if (__builtin_expect(!!(v6 != (uint32_t)v5), 0)) {
        v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
        v4->f0x10_64 = *(uint64_u *)(((char *)(v7)) + 16);
        *(uint128_u *)v4 = *(uint128_u *)v7;
        v5 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v5;
    return;
}

void sub_140998460(struct s_140998460_0 *a1)
{
    void *v1, *v7;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_140998460_32 *v5;

    sub_1408ab400(((struct s_1408ab400_0 *)(a1)));
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v1)) + v4 + 8)));
            if (v5 == NULL) goto continue_b7;
            v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
            if (v6 == 1) {
                sub_144e3f350(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
        continue_b7:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v7 = ((char *)((void *)a1)) + 24;
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!(v7 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v7;
    a1->f0x8_32 = 8;
    a1->f0x0_64 = 0;
    return;
}

void sub_140998500(struct s_140998500_0 *a1, struct s_14087b200_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a1->f0x4_32 != 0) {
            v1 = 0;
            v2 = 8;
            do {
                v1 = v1 + 1;
                v3 = a1->f0x8_64 + v2;
                v4 = (void *)(v3 - 2);
                *(uint16_u *)v4 = *(uint16_u *)v4 & 0xf800;
                *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
                v2 = v2 + 12;
            } while (v1 < a1->f0x4_32);
        }
        a1->f0x1e8_8 = 1;
        sub_14087b200(a1, a2);
        a1->f0x4_32 = 0;
        v5 = ((char *)((void *)a1)) + 16;
        v6 = (void *)a1->f0x8_64;
        if (((v6 == NULL) | (v5 == v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = 32;
        *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 400) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    } else {
        a1->f0x4_32 = 0;
    }
    return;
}

void *sub_1409985b0(struct s_1409985b0_0 *a1, struct s_1404864c0_0 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0xf20_64;
    if (v1 == a2) {
        v2 = 0;
    } else if ((uint64_t)v1 + 784 == (uint64_t)a2) {
        v2 = 1;
    } else {
        v3 = ((char *)(v1)) + 1568;
        if (v3 != a2) {
            return v3;
        }
        v2 = 2;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v2 + 3880) = 0;
    return ((void *)(sub_1404864c0(a2)));
}

void sub_140998600(struct s_140998600_0 *a1, uint8_t a2)
{
    struct s_140998600_32 *v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_140998600_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
        local_21 = 255;
        sub_14128a220(v2, 0x9d9b16f6, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_14128a220(v2, 0xac02b3c5, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_22)));
        local_23 = 255;
        sub_14128a220(v2, 0xfae0d180, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_23)));
        local_24 = 255;
        sub_14128a220(v2, 0xf27fa0e, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_24)));
        local_25 = 255;
        sub_14128a220(v2, 0xde9e18fb, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_25)));
        local_26 = 255;
        sub_14128a220(v2, 0x4f1a0f96, ((uint64_t)(sub_1431f6be0)), a1, ((uint64_t)(&local_26)));
    }
    if (a1->f0x0_8 != 0) {
        sub_1409e9e00(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156)))) + 8144)), 80);
        a1->f0x0_8 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_140998750(struct s_140998750_0 *a1, float a2)
{
    void *v1, *v2;
    struct s_140998750_32 *v3;
    uint32_t v4, v6;
    struct s_140998750_33 *v5;
    struct s_140998750_34 *v7, *v8;

    if (__builtin_expect(!!(a1->f0x10_32 != 3), 0)) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        v2 = (void *)a1->f0x40_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x28_64 = 0;
        a1->f0x40_64 = 0;
    }
    a1->f0x10_32 = 3;
    v3 = (struct s_140998750_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        a1->f0x70_64 = 0;
    }
    if (__builtin_expect(!!(!(a2 > 0.0f) || a1->f0xb0_32 != 1), 1)) {
        a1->f0xb0_32 = 3;
        v5 = (struct s_140998750_33 *)a1->f0x110_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            a1->f0x110_64 = 0;
        }
        v7 = (struct s_140998750_34 *)a1->f0xa0_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_1431f7500(((struct s_1431f7500_0 *)(v7)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 200);
            a1->f0xa0_64 = 0;
        }
    } else {
        v8 = (struct s_140998750_34 *)a1->f0xa0_64;
        if (v8 != NULL) {
            v8->f0x1c0_8 = 1;
            v8->f0x1c4_f32 = a2;
        }
    }
    return;
}

uint64_t sub_1409988b0(struct s_1409988b0_0 *a1, uint8_t a2)
{
    struct s_1409988b0_33 *v1;
    struct s_1402191e0_0 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7;
    void *v8, *v9;
    struct s_1409988b0_37 *v10;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_1409988b0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (a2 == 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
        if (a1->f0x11c_32 != 0) {
            v3 = a1->f0xc_32;
            if (v3 != 0) {
                v4 = 8;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = a1->f0x10_64 + v4;
                    if (*(uint32_u *)(v7 - 4) != 0) {
                        sub_1402191e0(v2, (uint64_t)*(uint32_u *)*(uint64_u *)v7 | 0x100000000);
                        v6 = a1->f0xc_32;
                    }
                    v5 = v5 + 1;
                    v4 = v4 + 16;
                } while (v5 < v6);
            }
        }
        a1->f0xc_32 = 0;
        v8 = ((char *)((void *)a1)) + 24;
        v9 = (void *)a1->f0x10_64;
        if (((v9 == NULL) | (v8 == v9)) == 0) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x8_32 = 16;
        a1->f0x121_16 = 0;
        a1->f0x123_8 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_24 = 26;
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            local_24 = 26;
        }
        local_21 = 2;
        sub_1431db510(v2, 0xb1c1a7c3, a1, ((uint64_t)(&local_24)), ((uint64_t)(&local_21)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_22 = 1;
        sub_1431db510(v2, 0x5670d69d, a1, ((uint64_t)(&local_24)), ((uint64_t)(&local_22)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_23 = 1;
        v1 = (struct s_1409988b0_33 *)sub_1431db510(v2, 0x58667db5, a1, ((uint64_t)(&local_24)), ((uint64_t)(&local_23)));
        a1->f0x0_64 = 0;
    } else {
        a1->f0xc_32 = 0;
        a1->f0x0_64 = 0;
    }
    return (uint64_t)v1;
}
