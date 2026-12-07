#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144890070.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dfc0.h"

void sub_144890070(void *a1)
{
    struct s_144890070_32 *v1;
    struct s_144890070_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    void *v5;

    v1 = *(ptr_u *)a1;
    if (v1->f0x110_32 == 5) {
        v2 = (struct s_144890070_33 *)v1->f0x118_64;
        v3 = v1->f0x8_64 + 64;
        v4 = *(uint32_u *)v3;
        v5 = (void *)v2->f0x100_64;
        v6 = (uint32_t)sub_141425530(v2->f0xfc_32, v5, v4);
        if (v6 == -1) {
            v7 = v4;
        } else {
            *(uint32_u *)(v5 + (uint64_t)v6 * 24 + 4) = 0x7fff;
            v7 = *(uint32_u *)v3;
        }
        sub_14265dfc0(v2, v7);
        v1->f0x110_32 = 6;
    }
    return;
}
