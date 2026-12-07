#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95990.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a95990(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint16_t v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 * 176;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint16_u *)(v3 + 170);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_140155dd0(*(uint64_u *)(v3 + 160), v4);
        }
        v2 = v2 + 176;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
