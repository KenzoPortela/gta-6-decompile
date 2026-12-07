#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d29c0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_1406b00c0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

struct class_1465f7d30 *class_1465f7d30::ctor()
{
    uint32_t v1;

    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f7d30_vtbl *)((void *)&g_1465f7d30));
    this->f0x100_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 272)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 328)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 384)));
    this->f0x227_16 = 0;
    this->f0x1b8_64 = 0x3f8000003f800000;
    this->f0x1c0_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 452) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 460) = 0xffffffff00000000;
    this->f0x1d4_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0x229_8 = 4;
    v1 = this->f0x22a_16;
    this->f0x224_16 = 0xffff;
    this->f0x108_64 = 0;
    this->f0x210_64 = 0x3f80000000000000;
    this->f0x22a_16 = (v1 & 0xffffc100) | 0x800;
    return this;
}
