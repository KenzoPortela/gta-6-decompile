#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t sub_141147dc0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if ((~a2 & 0x7ffe) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0 && (~a4 & 0x7ffe) != 0) {
        v1 = sub_144d9d7a0((uint16_t)a3, a3 >> 16);
        if ((uint8_t)v1 != 0) {
            v2 = a3 ^ (uint32_t)a1;
            return (v2 < 0x40000) & ((uint16_t)v2 == 0);
        }
    }
    return 0;
}
