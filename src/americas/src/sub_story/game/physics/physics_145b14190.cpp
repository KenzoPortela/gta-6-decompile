#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14190.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c030.h"
#include "americas/src/sub_story/game/animation/animation_142baf380.h"
#include "americas/src/sub_story/game/animation/animation_142baf3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b14190(uint64_t a1, struct class_14633ce60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ce60 *)(a2))->ctor(); return;
}

struct class_14633ce60 *class_14633ce60::ctor()
{
    ((struct class_14633ce70 *)((struct class_14633ce70 *)this))->ctor();
    this->vt = ((struct class_14633ce60_vtbl *)((void *)&g_14633ce60));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_8 = 1;
    sub_140e70210(((char *)((void *)this)) + 56);
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    return this;
}

struct class_14633ce70 *class_14633ce70::ctor()
{
    this->vt = ((struct class_14633ce70_vtbl *)((void *)&g_14633ce70));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    sub_145b14230(this);
    return this;
}

void sub_145b14230(struct s_145b14230_0 *a1)
{
    struct s_145b14270_0 *v1;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_145b14270_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_145b14270(v1);
        }
        a1->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)&g_14800a0e8 = v1;
    }
    return;
}

struct s_145b14270_0 *sub_145b14270(struct s_145b14270_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x38_64 = (uint64_t)a1;
    a1->f0x40_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x58_64 = 127;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x60_32 = 0;
    a1->f0x6c_32 = 1000;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x88_64 = 127;
    a1->f0x80_64 = 0xffffffff00000000;
    a1->f0x90_32 = 0;
    a1->f0x9c_32 = 1000;
    sub_141d4c030(a1);
    return a1;
}
