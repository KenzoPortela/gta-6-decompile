#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145030be0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_144bb1110.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"

void sub_145030be0(struct s_145030be0_0 *a1, struct s_145030be0_1 *a2, uint8_t a3)
{
    struct s_145030c60_0 *v1, *v3;
    uint64_t v2;
    uint16_t v4;

    v1 = (struct s_145030c60_0 *)a2->f0x0_64;
    if ((uint64_t)v1 + 1 < 2) {
        return;
    }
    v2 = a2->f0x8_64;
    if ((!((v2 >> 48) & 1) | ((uint16_t)(v2 >> 16) < (uint16_t)v2)) == 0) {
        v3 = (struct s_145030c60_0 *)atomic_cas64((uint64_t)a2, (uint64_t)v1, 0xffffffffffffffff);
        if (v1 == v3) {
            sub_145030d30(v1);
            sub_145030c60(v1);
            v4 = atomic_add16((uint64_t)&a1->f0x20b40_16, 0xffff);
            if (a3 != 0) {
                a2->f0x0_64 = 0;
            }
        }
    }
    return;
}
