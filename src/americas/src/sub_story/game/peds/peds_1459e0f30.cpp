#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0f30.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/peds/peds_1459e0fc0.h"

void sub_1459e0f30(uint64_t a1, struct class_1465d0040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0040 *)(a2))->ctor(); return;
}

struct class_1465d0040 *class_1465d0040::ctor()
{
    ((struct class_1465cff50 *)((struct class_1465cff50 *)this))->ctor();
    this->vt = ((struct class_1465d0040_vtbl *)((void *)&g_1465d0040));
    this->f0x50_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x68_8 = 1;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_64 = 0xffffffff;
    this->f0xd0_32 = 0xbf800000;
    return this;
}
