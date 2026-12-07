#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444561c0.h"

void sub_1444561c0(void *a1, uint16_t a2)
{
    void *v1;

    *(uint8_t *)(a1 + 304) = (uint8_t)(a2 >> 8);
    *(uint8_t *)(a1 + 305) = (uint8_t)a2 - 1;
    v1 = a1 + 30;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    return;
}
