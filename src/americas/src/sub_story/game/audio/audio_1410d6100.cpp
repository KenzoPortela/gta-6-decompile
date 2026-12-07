#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d6100.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"

struct class_1463efe80 *class_1463efe80::ctor(uint8_t a2, uint32_t a3)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463efe80_vtbl *)((void *)&g_1463efe80));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), a3, 0x832dada1, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), a3, 0xc3827ac7, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), a3, 0x3f3e7468, 0x994edfe1);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), a3, 0x5641966f, 0x994edfe1);
    this->f0x50_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x64_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0xb4_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 204) = 0;
    this->f0xdc_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 244) = 0;
    this->f0x104_32 = 0x1ffff;
    this->f0x118_64 = 0x493e000000000;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x120_8 = 0;
    return this;
}
