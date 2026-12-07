#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142982380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142982380(struct s_142982380_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v7;
    struct s_142982380_32 *v6;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(4, (v3 << 2) + (v3 << 3));
    }
    v4 = a3;
    v5 = (v4 << 2) + (v4 << 3);
    memcpy(v2, v1, v5);
    if (a3 != a2) {
        v6 = v2 + v5;
        v7 = (v3 << 2) + (v3 << 3) - v5;
        do {
            if (v6 != NULL) {
                v6->f0x0_64 = 0xfffffff00000000;
                v6->f0x8_32 = 0x3fffff;
            }
            v6 = (void *)v6 + 12;
            v7 = v7 - 12;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
