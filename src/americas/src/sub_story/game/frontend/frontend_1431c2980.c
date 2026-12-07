#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2980.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c2980(struct s_1431c2980_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_14138da10_0 *v5;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(4, v3 << 4);
    }
    v4 = (uint64_t)a3 << 4;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = v2 + v4;
        v6 = (v3 << 4) - v4;
        do {
            if (v5 != NULL) {
                sub_14138da10(v5);
            }
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
