#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72db0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_144619b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6d00.h"

void sub_145b72db0(uint64_t a1, struct class_146640520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640520 *)(a2))->ctor(); return;
}

struct class_146640520 *class_146640520::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640520_vtbl *)((void *)&g_146640520));
    this->f0x30_64 = 0x3dcccccd00000000;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x47c34f8040000000;
    this->f0x58_32 = 0x3e3851ec;
    this->f0x5c_8 = 0;
    this->f0x60_64 = 0x3f80000047c34f80;
    this->f0x68_32 = 0x3e3851ec;
    this->f0x6c_8 = 0;
    this->f0x70_64 = 0x3f80000041200000;
    this->f0x78_8 = 0;
    this->f0x7c_32 = 1500;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x40a000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x47c34f8042c80000;
    this->f0x90_16 = 0;
    return this;
}
