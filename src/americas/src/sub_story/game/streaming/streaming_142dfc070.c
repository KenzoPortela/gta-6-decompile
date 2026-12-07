#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfc070.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14300eb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dfc070(struct s_142dfc070_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_14300eb70_0 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a3;
    v6 = (v5 << 4) + (v5 << 5);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                sub_14300eb70(v7);
            }
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
