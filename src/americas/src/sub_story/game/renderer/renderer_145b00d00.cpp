#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d00.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d90.h"

void sub_145b00d00(uint64_t a1, struct class_14668ffd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ffd0 *)(a2))->ctor(); return;
}

struct class_14668ffd0 *class_14668ffd0::ctor()
{
    ((struct class_14668ff70 *)((struct class_14668ff70 *)this))->ctor();
    this->vt = ((struct class_14668ffd0_vtbl *)((void *)&g_14668ffd0));
    this->f0x68_64 = 1;
    this->f0x70_64 = 0xbf800000bf800000;
    this->f0x78_32 = 0x3e800000;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0x9d_64 = 0;
    this->f0xa5_32 = 0x1000001;
    return this;
}
