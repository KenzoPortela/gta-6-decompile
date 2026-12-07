#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"

void sub_145a09f90(struct s_145a09f90_0 *a1)
{
    void *v1, *v9;
    uint64_t v2, v3, v5, v6, v7, v10, v11;
    uint32_t v4, v8;

    sub_141045dc0(((struct s_141045dc0_0 *)(a1)));
    if (a1->f0x16c_32 == 0) {
        v1 = (void *)a1->f0x170_64;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_145a0a170(((struct s_145a0a170_0 *)(a1->f0x170_64 + v2)));
            v4 = a1->f0x16c_32;
            v3 = v3 + 1;
            v2 = v2 + 608;
        } while (v3 < v4);
        v1 = (void *)a1->f0x170_64;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 608;
            do {
                VCALL(v1, 0)(v1, 0);
                v1 = ((char *)(v1)) + 608;
                v5 = v5 - 608;
            } while (v5 != 0);
            v1 = (void *)a1->f0x170_64;
        }
    }
    a1->f0x16c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x170_64 = 0;
    a1->f0x168_32 = 0;
    if (__builtin_expect(!!(a1->f0x17c_32 != 0), 0)) {
        v6 = 0;
        v7 = 0;
        do {
            sub_145a0a170(((struct s_145a0a170_0 *)(a1->f0x180_64 + v6)));
            v8 = a1->f0x17c_32;
            v7 = v7 + 1;
            v6 = v6 + 352;
        } while (v7 < v8);
        v9 = (void *)a1->f0x180_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 * 352;
            for (;;) {
                VCALL(v9, 0)(v9, 0);
                v9 = ((char *)(v9)) + 352;
                v11 = v10 - 352;
                if (v10 == 352) break;
                v10 = v11;
            }
            v9 = (void *)a1->f0x180_64;
        }
    } else {
        v9 = (void *)a1->f0x180_64;
    }
    a1->f0x17c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x180_64 = 0;
    a1->f0x178_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0x160_32 = 2;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0xbff0000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0xbff0000000000000, 0xbff0000000000000, 0xbff0000000000000, 0xbff0000000000000);
    a1->f0x1b0_64 = 0x3f800000ffffffff;
    a1->f0xe8_64 = 0;
    a1->f0x1b8_16 = 0;
    a1->f0x1a8_64 = 0xffffffff;
    return;
}

struct class_146627cd0 *class_146627cd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_145a0a170(struct s_145a0a170_0 *a1)
{
    VCALL(a1, 1)(a1);
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88)));
    a1->f0x14_64 = 0x3f80000000000000;
    a1->f0x10_32 = 0;
    a1->f0xb0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    return;
}

void class_146627cf0::vf1()
{
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 19;
    return;
}

void class_146627cd0::vf1()
{
    uint64_t v1;

    this->f0x240_64 = 0;
    this->f0x24c_32 = 0;
    v1 = this->f0x250_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x250_64 = 0;
    this->f0x248_32 = 0;
    return;
}

void class_146627cd0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146627cd0_vtbl *)((void *)&g_146627cd0));
    this->f0x24c_32 = 0;
    v1 = this->f0x250_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x1f4_32 = 0;
    v2 = this->f0x1f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    return;
}
