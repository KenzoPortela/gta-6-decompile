#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2150.h"

int8_t sub_1400f2150(uint64_t a1, void *a2)
{
    uint128_t v1;
    uint8_t v2;

    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) >= -1.0f) {
        v1 = VCALL(a2, 3)(a2);
        v2 = 1.0f >= as_f32((uint32_t)v1);
    } else {
        v2 = 0;
    }
    return v2;
}
