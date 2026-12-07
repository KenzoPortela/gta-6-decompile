#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b60970.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/peds/peds_145b60880.h"

struct s_145b60880_1 *class_146681e90::class_146682170__vf5_off1(struct s_145b60880_1 *a2)
{
    a2->f0x0_64 = 0x9c11531c8874fde9;
    a2->f0x8_64 = 0x4080000044000000;
    a2->f0x10_64 = 0x400000000080;
    a2->f0x18_32 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x3e4_8 << 2) + 984);
    a2->f0x1c_32 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x3f4_8 << 2) + 1000);
    a2->f0x20_32 = 18;
    a2->f0x24_32 = f32_to_i64_trunc(*(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x404_8 << 2) + 1016));
    return a2;
}
