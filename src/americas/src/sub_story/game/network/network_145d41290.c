#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d41290.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_141d96830.h"
#include "americas/src/sub_story/game/task/ai_141e257c0.h"
#include "americas/src/sub_story/game/network/network_143dd5800.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/animation/animation_145bae390.h"

uint64_t sub_145d41290(struct s_14323a740_0 *a1, struct s_145d41290_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    uint8_t local_1088[16];
    uint8_t local_1068[4096];
    uint8_t local_68[64];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != *(uint32_u *)&g_1498481e4) {
        return v1;
    }
    v1 = sub_145bae390(a2->f0x8_64 + 256);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_143dd5800(local_1068);
    v2 = (void *)a2 + 4360;
    if ((uint8_t)sub_14323a5e0(local_1068, (void *)a2 + 264, v2) == 0) {
        v1 = sub_1457d1ec0(&g_146ada8b8, 1, 106, 0xee045bed);
    } else {
        sub_14581feb0(local_1088, local_1068, (uint32_t)strlen(local_1068));
        v1 = sub_14323a6c0(local_1088);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14323a740(a1, (void *)a2 + 16, v2, a2->f0x1120_32, local_1088, local_68);
        }
        v3 = *(ptr_u *)&local_1088[8];
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v1 = v3->vt->vf1(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v1 = v3->vt->vf2(v3);
                }
            }
        }
    }
    return v1;
}
