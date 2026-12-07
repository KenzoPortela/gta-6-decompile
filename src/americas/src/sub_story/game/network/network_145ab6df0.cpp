#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6df0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2460.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145ab6df0(uint64_t a1, struct class_14638add0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638add0 *)(a2))->ctor(); return;
}

struct class_14638add0 *class_14638add0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638add0_vtbl *)((void *)&g_14638add0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x40000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3e3851ec;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3e3851ec3f4ccccd;
    this->f0x40_32 = 0x3f4ccccd;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x48_8 = 1;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x60_8 = 1;
    return this;
}
