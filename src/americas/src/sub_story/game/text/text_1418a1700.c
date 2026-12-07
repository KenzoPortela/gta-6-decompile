#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a1700.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_1418a1780.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"

int8_t sub_1418a1700(struct s_1418a1700_0 *a1)
{
    int64_t v1, v2;
    uint32_t v3, v6;
    void *v4, *v5;
    struct class_14663bde0 *v7;
    uint64_t local_20;

    v1 = sub_140d41470(a1->f0x0_64);
    while (v1 >= 1) {
        v2 = v1 - 1;
        v3 = (uint32_t)sub_1418a1780(a1->f0x0_64, v2);
        if (v3 == 92 || v3 == 47) {
            sub_141a494a0(a1, &local_20, 0, v1);
            sub_140eaf680(a1, &local_20);
            v4 = (void *)(local_20 & 0xfffffffffffffffc);
            v5 = v4 + 8;
            v6 = atomic_add32((uint64_t)v5, 0xffffffff);
            if (v6 != 1) break;
            v7 = *(ptr_u *)&g_14abcc310;
            v7->vt->vf12__purecall(v7, v4);
            break;
        }
        v1 = v2;
    }
    return v1 > 0;
}
