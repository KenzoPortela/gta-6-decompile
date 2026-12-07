#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fa0.h"
#include "americas/src/sub_story/game/system/system_140016fb0.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1414c5020.h"
#include "americas/src/sub_story/game/peds/peds_141516670.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a650.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b420.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_144dda0f0(struct s_144dda0f0_0 *a1)
{
    uint32_t v1, v7;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_144dda0f0_32 *v6;

    v1 = a1->f0x8_32;
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140016fa0)(((struct s_140001550_33 *)(a1)), v1)));
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_144dda0f0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((uint8_t)sub_144dda160(((struct class_1461b0cb0 *)(v6->f0x8_64))) == 0) goto continue_b3;
        v7 = v6->f0x0_32;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v1 = v7;
            break;
        }
        v1 = 0;
    continue_b3:
        v5 = v5 + 8;
    } while (v4 != v5);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140016fa0)(((struct s_140001550_33 *)(a1)), v1)));
}

uint64_t sub_144dda160(struct class_1461b0cb0 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf7__purecall;
    if (__builtin_expect(!!(v1 == (uint64_t)class_1461b0e60__vf7), 0)) {
        return class_1461b0e60__vf7((struct class_1461b0e60 *)a1);
    }
    if (v1 == (uint64_t)class_1461b0cb0__vf7) {
        return class_1461b0cb0__vf7(a1);
    }
    if (v1 == (uint64_t)sub_144dda220) {
        return sub_144dda220(((struct s_1401a3360_32 *)(a1)));
    }
    return ((fn_t)v1)(a1);
}

uint64_t class_1461b0e60__vf7(struct class_1461b0e60 *self)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = self->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = ((uint64_t)v1 << 3) - 8;
        v2 = (void *)self->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = sub_144dda200(((struct s_1400535c0_34 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

uint64_t sub_144dda200(struct s_144dda200_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144dda220), 0)) {
        return ((fn_t)v1)(a1, rdx, sub_144dda220);
    }
    return sub_144dda220(((struct s_1401a3360_32 *)(a1)));
}

int8_t sub_144dda220(struct s_144dda230_0 *a1)
{
    return sub_144dda230(a1);
}

int8_t sub_144dda230(struct s_144dda230_0 *a1)
{
    return *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02d008 + 8) + ((uint64_t)a1->f0xc_32 << 3) + 4) != 0;
}

uint64_t class_14619c3d0::vf7(struct s_140003730_35 *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140016fb0(&local_1c);
    v1 = ((uint64_t)(sub_140016fc0(a2, local_1c)));
    return sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), ((struct s_1400704c0_1 *)(v1 + 8)));
}

uint64_t class_1461b0cb0__vf7(struct class_1461b0cb0 *self)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = self->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = ((uint64_t)v1 << 3) - 8;
        v2 = (void *)self->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = sub_144dda200(((struct s_1400535c0_34 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            if ((uint8_t)v5 == 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 8;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
