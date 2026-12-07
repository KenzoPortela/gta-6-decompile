#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757ae0.h"
#include "americas/src/sub_story/game/animation/animation_1413cb5b0.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"

uint64_t class_1463f14a0::vf7()
{
    uint64_t v1;
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1413cb5b0(this->f0x8_8, this->f0x10_32, ((struct s_1401807d0_0 *)(local_24)), 0xb6cff7dd);
    this->f0x20_32 = *(uint32_u *)&local_24[8];
    this->f0x18_64 = *(uint64_u *)local_24;
    this->f0x24_32 = 0;
    sub_1413cb5b0(this->f0x8_8, this->f0x10_32, ((struct s_1401807d0_0 *)(local_30)), 0x31c0cec0);
    this->f0x30_32 = *(uint32_u *)&local_30[8];
    v1 = *(uint64_u *)local_30;
    this->f0x28_64 = v1;
    this->f0x34_32 = 0;
    return v1;
}
