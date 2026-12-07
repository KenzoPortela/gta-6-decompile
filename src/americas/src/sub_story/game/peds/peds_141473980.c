#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141473980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"

int8_t sub_141473980(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_c;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 1;
    } else {
        sub_140019da0(a1, &local_c);
        v2 = sub_1414739b0(local_c);
        v1 = v2 != 0;
    }
    return v1;
}
