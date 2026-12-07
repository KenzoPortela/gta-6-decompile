#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/renderer/renderer_144619c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145bcf3e0(uint64_t a1, struct class_146640510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640510 *)(a2))->ctor(); return;
}

struct class_146640510 *class_146640510::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640510_vtbl *)((void *)&g_146640510));
    this->f0x30_32 = 0x3dcccccd;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3e3851ec3f000000;
    this->f0x58_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0x3f80000047c34f80;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x3e19999a3e3851ec;
    this->f0x6c_32 = 0x3f59999a;
    this->f0x70_8 = 0;
    this->f0x78_64 = (uint64_t)&g_14671a010;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x8e_64 = 0;
    this->f0x98_64 = 0x3f80000041200000;
    this->f0xa0_32 = 1;
    this->f0xa4_64 = 0x3f80000041200000;
    this->f0xac_32 = 0xbf800000;
    this->f0xb0_8 = 0;
    this->f0xb4_32 = 0;
    this->f0xb8_8 = 0;
    this->f0xbc_64 = 0x5dc00000000;
    this->f0xc4_64 = 0x3fc000003f800000;
    this->f0xcc_32 = 0x47c34f80;
    this->f0xd0_16 = 0;
    this->f0xd2_8 = 0;
    this->f0xd4_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    return this;
}
