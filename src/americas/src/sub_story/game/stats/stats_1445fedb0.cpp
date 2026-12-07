#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1445fedb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc2c0.h"

struct class_146647f20 *sub_1445fedb0(void)
{
    struct class_146647f20 *v1;

    v1 = (struct class_146647f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146647f20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1445fede0(uint64_t a1, struct class_146647f20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f20 *)(a2))->ctor(); return;
}

struct class_146647f20 *class_146647f20::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f20_vtbl *)((void *)&g_146647f20));
    (*(uint64_u *)((char *)(this) + 0x40)) = 0;
    this->f0x48_32 = 0;
    this->f0x4c_64 = 0x3f800000;
    this->f0x54_8 = 0;
    return this;
}

struct class_146647f20 *class_146647f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1465b9980 *class_146647f20::vf1()
{
    struct s_1445fee60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b9980 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465b9980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b9980 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_146647f20__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d6df30));
}

void class_146647f20::dtor()
{
    void *v1;

    this->vt = ((struct class_146647f20_vtbl *)((void *)&g_146647f20));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x40));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->dtor(); return;
}
