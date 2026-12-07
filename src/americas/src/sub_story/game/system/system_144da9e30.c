#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144da9e30.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"

int8_t sub_144da9e30(uint64_t a1, uint32_t a2, int32_t a3)
{
    uint64_t v1;
    bool v2;

    v1 = (uint32_t)a3 & 0xf;
    v2 = sub_overflow_s8(0, *(uint8_t *)(sub_144da9e60(a1, a2, (uint32_t)(a3 >> 4)) + v1));
    return v2;
}
