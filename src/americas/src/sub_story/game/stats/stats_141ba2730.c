#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141ba2730(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1450cb0e0_0 *v4;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = a1;
    v3 = (v1 << 3) + (v1 << 4);
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = v2 + 24;
        v5 = v3 - 24;
        if (v3 == 24) break;
        v3 = v5;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
