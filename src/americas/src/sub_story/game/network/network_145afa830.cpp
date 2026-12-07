#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afa830.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/task/ai_141d443a0.h"
#include "americas/src/sub_story/game/audio/audio_144619e00.h"
#include "americas/src/sub_story/game/network/network_145afa970.h"

void sub_145afa830(uint64_t a1, struct class_146640410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640410 *)(a2))->ctor(); return;
}

struct class_146640410 *class_146640410::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640410_vtbl *)((void *)&g_146640410));
    this->f0x30_32 = 0x41c80000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0xffffffff3dcccccd;
    sub_141d443a0(((struct s_141d443a0_0 *)(((char *)((void *)this)) + 96)));
    this->f0xb0_32 = 1500;
    sub_141d443a0(((struct s_141d443a0_0 *)(((char *)((void *)this)) + 192)));
    sub_145afa970(((struct s_140e432b0_32 *)(((char *)((void *)this)) + 272)));
    v1 = *(v256_t *)&g_14617f8c0;
    this->f0x138_64 = 0x4334000000000000;
    this->f0x140_64 = 0x200000003;
    this->f0x148_16 = 0;
    this->f0x14c_64 = 0x3e3851ec3e4ccccd;
    this->f0x154_32 = 0x3e3851ec;
    this->f0x158_16 = 256;
    this->f0x15c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x40a00000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x3f80000042700000;
    this->f0x170_32 = 0x186a0;
    *(v256_u *)(((char *)((void *)this)) + 372) = v1;
    this->f0x194_64 = 0x41f0000041200000;
    this->f0x19c_8 = 0;
    this->f0x1a0_32 = 0x47c34f80;
    this->f0x1a4_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_16 = 0;
    return this;
}
