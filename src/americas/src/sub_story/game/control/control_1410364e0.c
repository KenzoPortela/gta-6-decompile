#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1410364e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_14572a8c0.h"

void sub_1410364e0(struct s_1410364e0_0 *a1)
{
    void *v1, *v4, *v7;
    uint32_t v2, v3, v5, v6;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x10_64;
        v5 = a1->f0x8_32;
        v6 = v2;
        do {
            v7 = *(ptr_u *)(v4 + ((uint64_t)(v5 - (v5 < v3 ? 0 : v3)) << 3));
            VCALL(v7, 8)(v7);
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != 0);
        sub_14572a8c0(a1);
    }
    sub_144d9dab0(v1); return;
}
