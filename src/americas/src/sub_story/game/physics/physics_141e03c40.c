#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e03c40.h"
#include "americas/src/sub_story/game/peds/peds_141fa91b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e03c40(void *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6, v7;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1 + 96;
    v2 = (uint64_t)a2 * 2376;
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 2290) != 0) {
            v5 = *(uint64_u *)(v4 + 2280);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        sub_141fa91b0(v1 + v3);
        if (*(uint16_u *)(v4 + 90) != 0) {
            v6 = *(uint64_u *)(v4 + 80);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v4 + 26) == 0) goto continue_b11;
        v7 = *(uint64_u *)(v4 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b11:
        v3 = v3 + 2376;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
