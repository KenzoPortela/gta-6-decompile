#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793940.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"

int8_t sub_143793940(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)sub_1452f5830(a1) & 0x20) >> 5;
    return v1;
}
