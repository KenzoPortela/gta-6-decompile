#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95b20.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a95b20(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint16_t v6;

    v1 = (uint64_t)a2 * 88;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = v3 + 64;
        v5 = *(uint64_u *)v4;
        *(uint32_u *)(v3 + 60) = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 56) = 0;
        *(uint64_u *)v4 = 0;
        v6 = *(uint16_u *)(v3 + 18);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_140155dd0(*(uint64_u *)(v3 + 8), v6);
        }
        v2 = v2 + 88;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
