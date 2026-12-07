#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7a830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd0b0.h"

void sub_141d7a830(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint16_t v5;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 26);
        if (v5 != 0) {
            sub_1457cd0b0(*(uint64_u *)(v4 + 16), v5);
        }
        v3 = v3 + 48;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
