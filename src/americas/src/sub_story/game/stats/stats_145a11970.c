#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11970.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_141cc50c0.h"

int32_t sub_145a11970(struct s_141cc50c0_0 *a1, struct s_140468000_0 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v5;
    uint8_t local_60[16];
    uint8_t local_40[16];

    sub_140467f00(local_40);
    if ((uint8_t)sub_140467df0(a2, "discard", local_40) == 0) {
        v1 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_141cc50c0(a1, local_40);
    }
    sub_140467f00(local_60);
    if ((uint8_t)sub_140467df0(a2, "required", local_60) != 0) {
        if ((uint8_t)v1 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_141cc50c0((void *)a1 + 16, local_60);
        }
    }
    v2 = *(ptr_u *)&local_60[8];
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
    v5 = *(ptr_u *)&local_40[8];
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    return v1;
}
