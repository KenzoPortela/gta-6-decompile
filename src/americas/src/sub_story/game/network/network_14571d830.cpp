#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void class_1465f6400::sub_14571d830()
{
    uint8_t v1;
    uint64_t v2;

    this->f0x191_8 = this->f0x191_8 & 0xfe;
    v1 = this->f0x19b_8;
    v2 = *(uint64_u *)(this->f0x88_64 + 16) + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, v1 & 0x1f);
    return;
}
