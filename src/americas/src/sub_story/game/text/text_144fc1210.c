#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fc1210.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"

uint64_t sub_144fc1210(struct s_144fc1210_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb4_32;
    if ((uint8_t)sub_144da2930(v1) != 0) {
        return v1;
    }
    return VCALL(a1, 3)(a1);
}
