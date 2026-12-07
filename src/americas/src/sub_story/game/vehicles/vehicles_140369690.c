#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"

int8_t sub_140369690(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 30), 0)) {
        return 255;
    }
    return *(uint8_t *)(a1 + a2 + 1664);
}
