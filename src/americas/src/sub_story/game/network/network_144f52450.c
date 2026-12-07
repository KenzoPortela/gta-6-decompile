#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f52450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f52490.h"

uint64_t sub_144f52450(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = ((uint8_t)a1 & 4) == 0 ? (a1 << 1) & 4 : 8;
    if (((uint8_t)a1 & 0x18) == 0) {
        return sub_144f52490(v1);
    }
    v2 = ((uint8_t)a1 & 8) == 0 ? v1 : 16;
    return ((void * (*)(FD_ANYARGS))sub_144f52490)(((uint8_t)a1 & 0x10) == 0 ? v2 : 2, (uint8_t)v2);
}
