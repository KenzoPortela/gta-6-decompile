#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5b10.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_144619ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b170.h"
#include "americas/src/sub_story/game/network/network_145ab5c60.h"

void sub_145ab5b10(uint64_t a1, struct class_146640400 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640400 *)(a2))->ctor(); return;
}

struct class_146640400 *class_146640400::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640400_vtbl *)((void *)&g_146640400));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x3dcccccd42480000;
    this->f0x40_8 = 0;
    this->f0x44_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3e800000;
    this->f0x80_32 = 0;
    this->f0x84_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x427000003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x4270000041a00000;
    this->f0x98_64 = 0x3dcccccd3f800000;
    sub_145ab5c60(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 160)));
    this->f0xb4_32 = 0;
    this->f0xb8_8 = 0;
    this->f0xbc_64 = 0x7d0000003e8;
    this->f0xc4_64 = 0x3f8000003e570a3d;
    this->f0xcc_32 = 0;
    this->f0xd0_64 = 0x47c34f803f800000;
    this->f0xd8_32 = 0x3f800000;
    this->f0xe0_64 = 0;
    this->f0xe8_8 = 0;
    this->f0xec_64 = 0xbf800000bf800000;
    this->f0xf4_32 = 0xbf800000;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 248)));
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    sub_145a1b170(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 296)));
    return this;
}
