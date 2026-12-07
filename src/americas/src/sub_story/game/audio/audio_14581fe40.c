#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/animation/animation_14581ff90.h"

int32_t sub_14581fe40(void *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    uint8_t local_38[16];

    v1 = a1 + 8;
    sub_14581feb0(local_38, v1, (uint32_t)strlen(v1));
    v2 = sub_14581fef0(local_38);
    v3 = *(ptr_u *)&local_38[8];
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    return v2;
}

struct s_140468070_0 *sub_14581feb0(struct s_140468070_0 *a1, void *a2, uint32_t a3)
{
    *(uint128_u *)a1 = 0;
    sub_140468320(a1);
    sub_141a93200(a1, a2, a3);
    return a1;
}

int32_t sub_14581fef0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct class_14633d7c0 *v3;
    uint8_t local_30[16];

    sub_140467f00(local_30);
    if ((uint8_t)sub_14581ff70(a1) == 0) {
        if ((uint8_t)sub_140468000(a1, local_30) != 0) {
            v1 = (uint64_t)local_30;
            v2 = (uint32_t)sub_14581ff90(v1, "ros.attrs.refresh");
        } else {
            v2 = 0;
        }
    } else {
        v2 = (uint32_t)sub_14581ff90(a1, "ros.attrs.refresh");
    }
    v3 = *(ptr_u *)&local_30[8];
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    return v2;
}
