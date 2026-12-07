#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4a110.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_141fa67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14273a900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145b4a1b0.h"

void *sub_145b4a110(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146546db0 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, 225) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146546db0 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1960;
            v4 = sub_145b4a1b0(a1);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146546db0;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1992, v2);
            v2->vt = (void *)&g_146546db0;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
