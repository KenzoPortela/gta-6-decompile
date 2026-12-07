#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1fc70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_144c1fc70(void *a1, struct s_144c1fc70_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    struct s_144c1fc70_32 *v6;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = sub_14133bbd0(local_20);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)sub_144e3bfa0(v4);
            v6 = (struct s_144c1fc70_32 *)sub_144e8f430(v5, *(uint32_u *)&g_14aae388c);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v3 = v6->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v3;
    return;
}
