#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422e1ba0.h"

int8_t class_1461ae730__vf5(uint64_t a1, uint8_t a2)
{
    return sub_1422e1bb0(a2);
}

int8_t sub_1422e1bb0(uint8_t a1)
{
    return ((uint8_t)(a1 - 1) < 40) & (uint8_t)((uint64_t)0x3f60000ff >> (a1 & 0x3f));
}
