#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"

void *sub_145181df0(int16_t a1)
{
    uint64_t v1, v2;

    v1 = sub_145181e40((uint16_t)a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 16);
        if (v2 != (uint64_t)sub_144f6f700) {
            v1 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1)   == 0 ? 0 : v1;
        }
    }
    return (void *)v1;
}
