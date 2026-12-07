#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cbe2a0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed730.h"

int32_t sub_141cbe2a0(struct s_140468000_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct class_14633d7c0 *v2;
    uint8_t local_40[16];

    sub_140467f00(local_40);
    if ((uint8_t)sub_140467df0(a1, a2, local_40) != 0) {
        v1 = (uint32_t)sub_1459ed730(local_40, a3);
    } else {
        v1 = 0;
    }
    v2 = *(ptr_u *)&local_40[8];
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
