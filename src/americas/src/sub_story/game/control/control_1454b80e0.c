#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b80e0.h"

uint64_t sub_1454b80e0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 5381;
    while (a2 != 0) {
        v1 = *(uint8_t *)(a1 + a2 - 1) + v1 * 0x1003f;
        a2 = a2 - 1;
    }
    return v1;
}
