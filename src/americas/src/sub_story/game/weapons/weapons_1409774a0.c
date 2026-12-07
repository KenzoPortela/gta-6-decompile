#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1409774a0.h"
#include "americas/src/sub_story/game/animation/animation_145b590b0.h"

int8_t sub_1409774a0(void *a1)
{
    uint64_t v1;
    uint128_t v2;
    bool v3;

    if (a1 == NULL) {
        return 1;
    }
    v1 = VCALL(a1, 8)(a1);
    v2 = sub_145b590b0();
    if ((uint8_t)v1 == 0) {
        v3 = !(as_f32((uint32_t)v2) >= 0.999999f);
    } else {
        v3 = !(1e-6f >= as_f32((uint32_t)v2));
    }
    return !v3;
}
