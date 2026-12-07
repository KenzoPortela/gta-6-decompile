#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437278e0.h"

int8_t class_1464f22d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3d735656) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xaa31010) | (a2 == 0x1c643117);
    }
    return v1;
}
