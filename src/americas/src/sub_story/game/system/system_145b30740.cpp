#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b30740.h"
#include "americas/src/sub_story/game/scene/scene_141fe1fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b30740(uint64_t a1, struct class_14638b3c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b3c0 *)(a2))->ctor(); return;
}

struct class_14638b3c0 *class_14638b3c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b3c0_vtbl *)((void *)&g_14638b3c0));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    this->f0x34_64 = 0xbf800000bf800000;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0x5c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    this->f0xb0_8 = 1;
    return this;
}
