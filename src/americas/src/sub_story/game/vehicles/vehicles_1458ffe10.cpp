#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e5d140.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe70.h"

void sub_1458ffe10(uint64_t a1, struct class_14638af30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638af30 *)(a2))->ctor(); return;
}

struct class_14638af30 *class_14638af30::ctor()
{
    ((struct class_14638ae70 *)((struct class_14638ae70 *)this))->ctor_2();
    this->vt = ((struct class_14638af30_vtbl *)((void *)&g_14638af30));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    return this;
}
