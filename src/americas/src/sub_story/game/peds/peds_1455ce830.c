#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ce830.h"

int8_t sub_1455ce830(uint8_t a1, void *a2)
{
    uint8_t v1;

    if (((a2 == NULL) | ((a1 & 8) >> 3)) == 0 && (*(uint8_t *)(a2 + 622) & 2) != 0) {
        v1 = *(uint8_t *)(a2 + 1376);
    } else {
        v1 = 0;
    }
    return v1 & 1;
}
