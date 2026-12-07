#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3fb70.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5100.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

void sub_144e3fb70(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint8_t local_20;
    uint8_t local_1c;

    if (a3 > 43) {
        return;
    }
    if (!(((uint64_t)0x8000000fc02 >> ((uint64_t)a3 & 0x3f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_140038430() != 0) {
        v1 = a4 != 6;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        sub_1432b5100(a2, &local_1c, &local_20, a1);
        sub_145338ef0(local_1c, local_20);
    }
    return;
}
