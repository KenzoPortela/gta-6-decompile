#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"

int32_t sub_1452f8e30(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = (a2 & 0xffffffffffffff00) | (uint8_t)((uint16_t)a2 == 16);
    if (a3 == 0) {
        v2 = v1;
    } else {
        v2 = 1;
    }
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = a1;
    }
    return v3;
}
