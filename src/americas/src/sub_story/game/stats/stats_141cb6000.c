#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb6000.h"
#include "americas/src/sub_story/game/stats/stats_141cb5f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cb6000(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a2;
    v2 = (v1 << 4) + (v1 << 7);
    v3 = 0;
    do {
        v4 = a1 + v3;
        *(ptr_u *)(v4 + 8) = (void *)&g_146531508;
        if (*(uint16_u *)(v4 + 34) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v4 + 24);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 144;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
