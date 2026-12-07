#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba4410.h"

int8_t sub_143ba4410(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 18), 0)) {
        return 0;
    }
    return (*(uint8_t *)(a1 + (uint64_t)a2 * 12 + 232) & 8) >> 3;
}
