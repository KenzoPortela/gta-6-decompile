#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1850.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142bf1850(uint64_t a1, struct s_142bf1850_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v8, v9;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_144fb0750(*(uint64_u *)(v5 + 8));
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x0_64;
    v8 = (uint64_t)v6 * 24;
    v9 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v7 + v9));
        v9 = v9 + 24;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
