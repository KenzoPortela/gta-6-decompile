#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daae90.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a730.h"

int8_t sub_145daae90(struct s_145daae90_0 *a1)
{
    struct s_145daae90_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_10[16];

    v1 = (struct s_145daae90_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_145daae90_32 *)sub_140350170(local_10);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v1 = (struct s_145daae90_32 *)sub_144fab120(v1->f0x9c_32);
        if (v1 != NULL) {
            v3 = *(uint32_u *)v1->f0x1a0_64;
            v1 = (struct s_145daae90_32 *)sub_14062de20(v3);
            return (uint8_t)(uint64_t)v1 & 1;
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
