#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5900.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/scene/scene_14591e630.h"
#include "americas/src/sub_story/game/animation/animation_145bae390.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7170.h"

int8_t sub_143dd5900(void *a1, struct s_140468000_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    if ((uint8_t)sub_145bae400(a2) == 0) {
        local_30 = 8;
        local_38 = 0x4abe1f35;
        v1 = (uint64_t)"ros.publish";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 229;
    } else if ((uint8_t)sub_140467d60(a2, "channel", a1 + 4096, 64) == 0) {
        local_30 = 8;
        local_38 = 0xe81c079c;
        v1 = (uint64_t)"ros.publish";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 230;
    } else if ((uint8_t)sub_14591e630(a2, a1) == 0) {
        local_30 = 8;
        local_38 = 0x3c2dd75d;
        v1 = (uint64_t)"ros.publish";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 232;
    } else {
        v5 = sub_143dd5a30(a1);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        local_20 = (uint64_t)a1;
        local_30 = 136;
        local_38 = 0x94bc0ddc;
        v1 = (uint64_t)"ros.publish";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 233;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2, v3, __noarg, v4, local_38, local_30, v1);
    return 0;
}

int32_t sub_143dd5a30(void *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_143dd5a30_32 *v3;
    uint8_t local_30[16];

    sub_140467f00(local_30);
    if (a1 != NULL) {
        v1 = (uint32_t)strlen(a1);
        v2 = (uint32_t)sub_145bf7170(a1, v1 < 4096 ? v1 : 4096);
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&local_30[8];
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return v2;
}
