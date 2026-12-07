#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_144be9fe0(struct s_144be9fe0_0 *a1, void *a2, void *a3)
{
    struct s_144be9fe0_32 *v1;
    void *v2;
    uint8_t local_30[8];

    if (a1 != NULL) {
        v1 = (struct s_144be9fe0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1 + 5264;
            sub_141083180(v1->f0x8_64, local_30, v2, v1->f0x1318_32);
            *(uint32_u *)a2 = *(uint32_u *)local_30;
            sub_141083180(v1->f0x8_64, local_30, v2, v1->f0x1318_32);
            *(uint32_u *)a3 = *(uint32_u *)&local_30[4];
            return 1;
        }
    }
    return 0;
}
