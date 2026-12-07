#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b222b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/animation/animation_141d5ad50.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14633ce88 *class_14633ce88::ctor()
{
    this->vt = ((struct class_14633ce88_vtbl *)((void *)&g_14633ce88));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    sub_145b222f0(this);
    return this;
}

void sub_145b222f0(struct s_145b222f0_0 *a1)
{
    struct s_145b22330_0 *v1;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_145b22330_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_145b22330(v1);
        }
        a1->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)&g_149fefaf0 = v1;
    }
    return;
}

struct s_145b22330_0 *sub_145b22330(struct s_145b22330_0 *a1)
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
    sub_141d5ad50(a1);
    return a1;
}
