#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145badd90.h"
#include "americas/src/sub_story/game/animation/animation_1430c5f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145badd90(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint16_t v6;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 50) != 0) {
            v4 = *(uint64_u *)(v3 + 40);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 34) != 0) {
            v5 = *(uint64_u *)(v3 + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = *(uint16_u *)(v3 + 18);
        if (v6 != 0) {
            sub_1430c5f20(*(uint64_u *)(v3 + 8), v6);
        }
        v2 = v2 + 56;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
