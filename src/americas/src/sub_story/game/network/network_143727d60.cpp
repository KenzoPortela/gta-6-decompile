#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_143727ca0.h"

uint64_t class_1464f2090::vf11(uint64_t a2, struct s_1405c2340_32 *a3)
{
    uint32_t v1;

    v1 = ~a3->f0x2b5c_32 & this->f0x20_32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}
