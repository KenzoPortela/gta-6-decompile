#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144224ab0.h"

int32_t sub_144224ab0(uint8_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if ((a1 & 1) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & *(uint8_t *)&g_14a9451a6);
    }
    return v1;
}
