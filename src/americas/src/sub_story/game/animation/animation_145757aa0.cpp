#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757aa0.h"
#include "americas/src/sub_story/game/animation/animation_1413cb5b0.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"

uint64_t class_1463f12e0::vf7()
{
    uint64_t v1;
    uint8_t local_1c[12];

    sub_1413cb5b0(this->f0x8_8, this->f0x10_32, ((struct s_1401807d0_0 *)(local_1c)), 0x2315af12);
    this->f0x20_32 = *(uint32_u *)&local_1c[8];
    v1 = *(uint64_u *)local_1c;
    this->f0x18_64 = v1;
    this->f0x24_32 = 0;
    return v1;
}
