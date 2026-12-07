#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e6720.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_1419e6720(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1406b8d70_0 *v1;
    void *v2;
    uint32_t v3;
    struct s_1419e6720_32 *v4;

    if ((uint8_t)sub_144ead9e0(a2) == 0) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a3);
        if (v1 == NULL) {
            v2 = (void *)&g_14671a1d0;
        } else {
            v3 = *(uint32_u *)(sub_1406b8d70(v1) + 628);
            *(uint32_u *)a1 = v3;
            if (v3 != 0) {
                return;
            }
            v2 = (void *)&g_14671a1d0;
        }
    } else {
        v4 = (struct s_1419e6720_32 *)sub_144db7b80(a3);
        if (v4 == NULL || (v4->f0x14_8 & 4) == 0) {
            v2 = (void *)&g_1466ceb38;
        } else {
            v2 = (void *)&g_1466ceb34;
        }
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}
