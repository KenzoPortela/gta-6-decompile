#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

uint64_t sub_14017eb10(uint64_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144da4370((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) == 0 && (a2 & 1) != 0) {
        v1 = *(uint8_t *)((a1 & 0xfffffffffffffff0) + 250);
        if (v1 <= 9) {
            v2 = (uint32_t)679 >> (v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
