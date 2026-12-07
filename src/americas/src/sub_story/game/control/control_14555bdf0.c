#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14555bdf0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_145229600.h"

int8_t sub_14555bdf0(void *a1)
{
    uint64_t v1;
    bool v2;
    struct s_14555bdf0_32 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144df8430), 0)) {
        v2 = v1 == (uint64_t)sub_144df8430;
        if (!v2 && !v2) {
            v3 = (struct s_14555bdf0_32 *)((fn_t)v1)(a1, sub_144df8430);
            return sub_145229600(v3->f0x22_8);
        }
    }
    v3 = a1 + 24;
    return sub_145229600(v3->f0x22_8);
}
