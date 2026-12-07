#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1e6d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e1e6d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(ptr_u *)(v3 + 8) = (void *)&g_14634c598;
        if (*(uint16_u *)(v3 + 50) == 0) goto continue_b4;
        v4 = *(uint64_u *)(v3 + 40);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b4:
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
