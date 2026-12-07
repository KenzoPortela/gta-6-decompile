#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14652c220 *class_14652c220::ctor(void *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652c220_vtbl *)((void *)&g_14652c220));
    this->f0x24_64 = 0;
    this->f0x2c_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    sub_14075c920(((struct s_14075c920_0 *)(((char *)((void *)this)) + 48)), 1, 0, 0, 0, 0, 0, 0xffffffff);
    this->f0x3c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = 76;
    this->f0x6c_8 = 0;
    this->f0x70_32 = 5;
    this->f0x74_8 = 0;
    this->f0x78_64 = 0;
    return this;
}
