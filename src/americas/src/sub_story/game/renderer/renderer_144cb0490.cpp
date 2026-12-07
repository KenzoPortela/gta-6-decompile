#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671ee80 *sub_144cb0490(void)
{
    struct class_14671ee80 *v1;

    v1 = (struct class_14671ee80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671ee80 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb04c0(uint64_t a1, struct class_14671ee80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ee80 *)(a2))->ctor(); return;
}

struct class_14671ee80 *class_14671ee80::ctor()
{
    this->vt = ((struct class_14671ee80_vtbl *)((void *)&g_14671ee80));
    this->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0xbf800000bf800000;
    this->f0x28_32 = 0xffffffff;
    this->f0x30_64 = 0;
    return this;
}

struct class_14671ee80 *class_14671ee80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14671ee80__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df0b00));
}

void class_14671ee80::dtor()
{
    struct s_144ca4f60_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    this->vt = ((struct class_14671ee80_vtbl *)((void *)&g_14671ee80));
    v1 = (struct s_144ca4f60_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_144ca4f60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    v2 = (void *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 6;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
        v2 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
