#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba43c0.h"

void sub_143ba43c0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 <= 18) {
        v1 = (uint64_t)a1 + (uint64_t)a2 * 12 + 232;
        *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfd) | (a3 << 1);
    }
    return;
}
