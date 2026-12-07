#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"

int32_t sub_140467d60(struct s_140468000_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4;
    struct class_14633d7c0 *v2;
    uint8_t local_48[16];

    sub_140467f00(local_48);
    if ((uint8_t)sub_140467df0(a1, a2, local_48) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_145292d40(local_48, a3, a4, 0);
    }
    v2 = *(ptr_u *)&local_48[8];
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
