#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

uint64_t sub_1452b3730(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 << 25;
    v2 = (v1 & 0x4000000) | ((a1 & 0xfffffff1) << 27);
    return (v1 & 0x10000000) | (((uint8_t)a1 & 4) == 0 ? v2 : v2 | 0x8040000000);
}
