#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"

void *sub_14501bdd0(void *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint8_t v1, v2;

    if (a4 == 0) {
        v1 = 0;
    } else {
        v1 = a3 != 0;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a4 == (uint8_t)a2;
    }
    if (v2 == 0) {
        return NULL;
    }
    return a1 + (uint64_t)a3 * 352;
}
