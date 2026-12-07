#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95ac0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a95ac0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint16_t v5;

    v1 = a2;
    v2 = (v1 << 5) + (v1 << 6);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 90);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_140155dd0(*(uint64_u *)(v4 + 80), v5);
        }
        v3 = v3 + 96;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
