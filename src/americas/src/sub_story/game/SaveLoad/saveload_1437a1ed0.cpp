#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a1ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1e80.h"

int32_t class_14650a510::vf4(uint64_t a2, struct s_1437a1ed0_2 *a3)
{
    uint32_t v1;

    *(uint128_u *)a3 = *(uint128_u *)(((char *)((void *)this)) + 8);
    a3->f0x10_64 = this->f0x18_64;
    a3->f0x18_32 = this->f0x20_32;
    a3->f0x1c_64 = this->f0x24_64;
    a3->f0x24_32 = this->f0x2c_32;
    a3->f0x28_32 = this->f0x30_32;
    *(uint128_u *)(((char *)((void *)a3)) + 44) = *(uint128_u *)(((char *)((void *)this)) + 52);
    v1 = this->f0x44_32;
    a3->f0x3c_32 = v1;
    return v1;
}
