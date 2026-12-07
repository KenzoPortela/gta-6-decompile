#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c38d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"

uint64_t sub_143c38d70(struct s_143c38d70_0 *a1, uint32_t a2)
{
    struct s_143c38d70_32 *v1;
    uint64_t v2;
    struct s_14121cce0_0 *v3;
    uint8_t local_20[16];

    v1 = (struct s_143c38d70_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c38d70_32 *)sub_140350170(local_20);
    if (v1 != NULL) {
        v3 = (struct s_14121cce0_0 *)sub_1406e43d0(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 38, 1, 1, 1, 1, 5);
            v3 = (struct s_14121cce0_0 *)sub_1406e43d0(v1->f0x9c_32);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v3, a2, 1);
    }
    return (uint64_t)v1;
}
