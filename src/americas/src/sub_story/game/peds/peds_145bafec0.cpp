#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bafec0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2330.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145bafec0(uint64_t a1, struct class_14638b280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b280 *)(a2))->ctor(); return;
}

struct class_14638b280 *class_14638b280::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b280_vtbl *)((void *)&g_14638b280));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0xa0_8 = 1;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xc8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xd0_8 = 1;
    this->f0xe8_8 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_8 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x118_8 = 1;
    return this;
}
