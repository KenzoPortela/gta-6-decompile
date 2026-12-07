#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47a90.h"

void sub_143d47a90(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    if (a1 > a3) {
        *(uint8_t *)(a2 + (uint64_t)a3 * 288 + 276) = a4;
    }
    return;
}
