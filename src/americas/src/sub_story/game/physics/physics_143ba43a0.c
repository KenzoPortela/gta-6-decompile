#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba43a0.h"

int8_t sub_143ba43a0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 > 18), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(a1 + v2 * 12 + 232);
    }
    return v1 & 1;
}
