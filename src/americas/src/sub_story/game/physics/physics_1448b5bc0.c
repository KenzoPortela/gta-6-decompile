#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5bc0.h"

void sub_1448b5bc0(void *a1, uint8_t a2)
{
    if (a2 == 0) {
        *(uint8_t *)(a1 + 149) = 0;
        return;
    }
    *(uint8_t *)(a1 + 148) = 1;
    return;
}
