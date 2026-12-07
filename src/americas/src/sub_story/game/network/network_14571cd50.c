#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571cd50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/animation/animation_140e75720.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"

int32_t sub_14571cd50(struct s_14571cd50_0 *a1, struct class_146636420 *a2, uint8_t a3)
{
    struct s_14571cd50_32 *v1;
    struct s_14571cd50_34 *v2, *v8;
    struct s_1404333e0_0 *v3;
    uint32_t v4, v7, v10;
    struct s_14571cd50_33 *v5, *v6;
    void *v9;

    sub_140e75720(a2);
    v1 = (struct s_14571cd50_32 *)sub_14571ce50(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14571cd50_34 *)a1->f0xf8_64;
        v3 = (void *)v2 + 16;
        sub_1404333d0(v2->f0x30_64);
        v4 = 4;
    } else {
        v1->f0x0_32 = a1->f0xe8_32;
        v5 = (struct s_14571cd50_33 *)a2->f0x418_64;
        v6 = (struct s_14571cd50_33 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)a2 + 80);
        v7 = v6->f0x54_32 + v6->f0x4c_32 - (v6->f0x50_32 + a2->f0x2c0_32);
        v1->f0x4_32 = v7;
        v8 = (struct s_14571cd50_34 *)a1->f0xf8_64;
        ((void (*)(FD_ANYARGS))sub_1404333d0)(v8->f0x30_64, (uint8_t)v7);
        if (__builtin_expect(!!(a1->f0x100_64 != 0), 0)) {
            v9 = (void *)(a1->f0x108_64 + 48);
        } else {
            v9 = (void *)a1 + 256;
        }
        *(ptr_u *)v9 = v1;
        a1->f0x108_64 = (uint64_t)v1;
        v3 = (void *)v8 + 16;
        a1->f0xe8_32 = a1->f0xe8_32 + 1;
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v10 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
            sub_1404333e0(v3);
            return v10;
        }
        v4 = 2;
    }
    a1->f0xe4_32 = v4;
    sub_1415a3970(*(uint64_u *)(a1->f0xf8_64 + 56));
    v10 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_1404333e0(v3);
    return v10;
}

struct s_14571ce50_16 *sub_14571ce50(struct class_146636420 *a1)
{
    struct s_14571ce50_32 *v1;
    uint64_t v2;
    struct s_14571ce50_16 *v3;

    v1 = (struct s_14571ce50_32 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (__builtin_expect(!!(v2 < 56), 0)) {
        v3 = (struct s_14571ce50_16 *)sub_140e758e0((void *)v1 + 16, 56);
    } else {
        v3 = (struct s_14571ce50_16 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 56;
        v1->f0x18_64 = v2 - 56;
    }
    if (v3 != NULL) {
        v3->f0x10_32 = 0;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)&v3->f0x18_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x18_64 = a1->f0x390_64;
        v3->f0x30_64 = 0;
        v3->f0x8_32 = a1->f0x380_32;
        v3->f0x20_64 = a1->f0x3a8_64;
        v3->f0xc_64 = a1->f0x378_64;
        v3->f0x28_64 = a1->f0x398_64;
        a1->f0x378_64 = 0;
        a1->f0x380_32 = 0;
        a1->f0x3a8_64 = 0;
        *(uint128_t *)&a1->f0x390_64 = 0;
    }
    return v3;
}
