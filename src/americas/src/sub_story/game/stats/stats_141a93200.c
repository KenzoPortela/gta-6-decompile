#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141a93200(struct s_140468070_0 *a1, void *a2, uint32_t a3)
{
    return sub_141a93210(a1, a2, a3);
}

int32_t sub_141a93210(struct s_140468070_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_1462feb60 *v1;
    struct class_14633d7c0 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4;
    uint8_t local_30[16];

    v1 = (struct class_1462feb60 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462feb60;
        v1->f0x8_64 = a2;
        v1->f0x10_32 = a3;
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = (void *)&g_14633d7c0;
            *(ptr_u *)local_30 = v1;
            v2->f0x10_64 = (uint64_t)v1;
            *(ptr_u *)&local_30[8] = v2;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = sub_140468070(a1, local_30, 0);
            v5 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v5 != 1) {
                return v4;
            }
            v2->vt->vf1(v2);
            v6 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v2->vt->vf2(v2);
            }
            return (uint64_t)(uint32_t)v4;
        }
    }
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = 0;
    v4 = sub_140468070(a1, local_30, 0);
    return v4;
}
