#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc660.h"

uint64_t sub_1455bc660(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    bool v2, v3;
    uint64_t v4;

    v1 = a1 & 0xfffffffe;
    v2 = v1 == 2;
    v3 = a1 == 4;
    if (a2 != 0) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (v3 | v2);
    } else if (a1 > 13) {
        v4 = 0;
    } else {
        v4 = (uint32_t)0x301c >> ((uint8_t)a1 & 0x1f);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
