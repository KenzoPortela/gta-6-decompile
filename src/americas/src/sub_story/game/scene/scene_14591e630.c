#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e630.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468420.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"

int32_t sub_14591e630(struct s_140468000_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct class_14633d7c0 *v2;
    uint8_t local_38[16];

    sub_140467f00(local_38);
    if ((uint8_t)sub_140467df0(a1, "msg", local_38) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14591e6b0(local_38, a2);
    }
    v2 = *(ptr_u *)&local_38[8];
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return v1;
}

int8_t sub_14591e6b0(struct s_14591e6b0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0x0_64 != 0) {
        v1 = (uint32_t)sub_140468420(a1);
        if (v1 <= 4095) {
            memcpy(a2, sub_140468460(a1), v1);
            *(uint8_t *)(a2 + v1) = 0;
            return 1;
        }
    }
    return 0;
}
