#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/streaming/streaming_145858130.h"

void sub_140d9c3a0(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v10;
    uint64_t v2, v3, v4, v5, v6, v9, v11;
    struct s_1450caf90_0 *v8;

    v1 = *(ptr_u *)&g_148012930;
    v2 = (uint64_t)a1 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = *(ptr_u *)(v1 + v6);
                *(ptr_u *)v7 = v8;
                if (v8 != NULL) {
                    sub_1450caf90(v8, v7);
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v9 = v4 << 3;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    sub_145858130(v1, *(uint16_u *)&g_148012940);
    *(uint16_u *)&g_148012940 = a1;
    *(uint64_u *)&g_148012930 = v3;
    return;
}
