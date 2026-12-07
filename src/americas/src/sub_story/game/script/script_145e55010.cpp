#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e55010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"

int32_t class_1466295a0::vf56()
{
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->vf56();
    this->f0x738_32 = 0;
    this->f0x6c0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1832) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1840) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1744) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1852) = 0;
    return sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1776)));
}
