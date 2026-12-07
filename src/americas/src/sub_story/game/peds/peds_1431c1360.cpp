#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c1360.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct class_1463d6270 *sub_1431c1360(void)
{
    struct class_1463d6270 *v1;

    v1 = (struct class_1463d6270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d6270 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c1390(uint64_t a1, struct class_1463d6270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6270 *)(a2))->ctor(); return;
}

struct class_1463d6270 *class_1463d6270::ctor()
{
    this->vt = ((struct class_1463d6270_vtbl *)((void *)&g_1463d6270));
    this->f0xc_64 = 0;
    this->f0x14_32 = 0;
    this->f0x8_32 = 0x655a56e4;
    return this;
}

struct class_1463d6270 *class_1463d6270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1463d6270__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3960));
}

struct class_1463d6060 *class_1463d6270::vf2(uint64_t a2)
{
    struct s_1431c1410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d6060 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d6060 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d6060 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d6060 *class_1463d6060::ctor(struct class_1463d6270 *a2, uint64_t a3)
{
    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6060_vtbl *)((void *)&g_1463d6060));
    sub_1431c14f0(*(uint32_u *)(this->f0x10_64 + 156), 0, ((struct s_1431c14f0_2 *)(this->f0x8_64)));
    return this;
}

void sub_1431c14f0(uint32_t a1, uint32_t a2, struct s_1431c14f0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140437e10_0 *v3;
    struct s_1431c1580_1 *v4;
    uint8_t local_24[4];

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if (!((a3->f0xc_32 >> (a2 & 0x1f)) & 1)) {
        return;
    }
    v2 = sub_144e6ea40(a1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1431c1580_1 *)a3->f0x10_64;
    if (v4 == NULL) {
        sub_140437e10(v3, (uint64_t)v1 | 0x100000000, 0); return;
    }
    sub_1431c1580(((struct s_140d1b0b0_1 *)(local_24)), v4);
    sub_140437e10(v3, (uint64_t)v1 | 0x100000000, local_24);
    return;
}

struct s_1431c1580_0 *sub_1431c1580(struct s_1431c1580_0 *a1, struct s_1431c1580_1 *a2)
{
    a1->f0x0_16 = a2->f0x0_16;
    a1->f0x2_8 = a2->f0x2_8;
    a1->f0x3_8 = (a1->f0x3_8 & 0xfc) | a2->f0x3_8;
    return a1;
}

void class_1463d6060::vf2()
{
    sub_1431c14f0(*(uint32_u *)(this->f0x10_64 + 156), 1, ((struct s_1431c14f0_2 *)(this->f0x8_64))); return;
}

void class_1463d6270::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463d6270_vtbl *)((void *)&g_1463d6270));
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4); return;
}
