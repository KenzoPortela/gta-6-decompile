#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420baee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_1420baee0(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 == 1), 1)) {
        return sub_14520d610();
    }
    if ((uint32_t)a2 == 2) {
        return sub_144f96b80();
    }
    if ((uint32_t)a2 != 0) {
        return 0;
    }
    return VCALL(a1, 4)(a1, a2);
}
