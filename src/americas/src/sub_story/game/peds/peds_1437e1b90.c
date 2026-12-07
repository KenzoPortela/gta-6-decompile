#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e1b90.h"

void sub_1437e1b90(void *a1)
{
    void *v1;
    uint8_t v2;

    if ((*(uint8_t *)(a1 + 321) & 8) == 0) {
        v1 = a1 + 257;
        v2 = *(uint8_t *)v1;
        if (v2 != 255) {
            *(uint8_t *)v1 = v2 + 1;
        }
    }
    return;
}
