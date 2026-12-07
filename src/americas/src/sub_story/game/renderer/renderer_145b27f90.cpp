#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b27f90.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c620.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14633cee0 *class_14633cee0::ctor()
{
    this->vt = ((struct class_14633cee0_vtbl *)((void *)&g_14633cee0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    sub_145b27fd0(this);
    return this;
}

void sub_145b27fd0(struct s_145b27fd0_0 *a1)
{
    struct s_145b28010_0 *v1;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_145b28010_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_145b28010(v1);
        }
        a1->f0x8_64 = (uint64_t)v1;
        *(ptr_u *)&g_148004790 = v1;
    }
    return;
}

struct s_145b28010_0 *sub_145b28010(struct s_145b28010_0 *a1)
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
    sub_141d5c620(a1);
    return a1;
}
