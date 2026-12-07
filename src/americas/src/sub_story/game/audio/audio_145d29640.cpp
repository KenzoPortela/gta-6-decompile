#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d29640.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_1456e0440.h"

struct class_1463d5a10 *class_1463d5a10::ctor_2()
{
    this->f0x8_8 = (this->f0x8_8 & 0xfc) | 2;
    this->vt = ((struct class_1463d5a10_vtbl *)((void *)&g_1463d5a10));
    this->f0x10_64 = 0x1cf8c4600000000;
    this->f0x18_32 = 0;
    this->f0x1c_64 = 0xbf800000;
    this->f0x24_32 = 0;
    this->f0x80_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 90) = v256(0, 0, 0, 0);
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 136)));
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 148)));
    return this;
}
