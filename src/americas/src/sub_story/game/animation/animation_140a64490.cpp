#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a64490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

uint64_t class_1465bcd70::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = this->sub_140a644e0();
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    return v1;
}

struct class_14659e650 *class_14671a118__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf4f0));
}

uint64_t class_1465bcd70::sub_140a644e0()
{
    uint64_t v1;
    struct class_146641680 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_146641680 *)this->f0x8_64;
    if (__builtin_expect(!!(v2->f0x80_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v2);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)(uint64_t)v2;
    }
    this->f0x90_32 = 0;
    return (uint64_t)v2;
}
