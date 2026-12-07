#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13dd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void *sub_141b13dd0(struct s_141b13dd0_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v5;
    int32_t v4;
    uint64_t local_40;

    if (a2 == (uint32_t)a3) {
        return (void *)(a1->f0x8_64 + 72);
    }
    v1 = (void *)a1->f0x0_64;
    local_40 = (uint64_t)v1;
    v2 = 0;
    v3 = (uint64_t)v1;
    for (;;) {
        if (a2 == v2) {
            v3 = local_40;
        }
        if ((uint32_t)sub_140d42820(&local_40) != 0) goto continue_141b13e12;
        v4 = v2 + 1;
        v5 = local_40 - 1;
        if (v4 == a3) break;
        v5 = v4 >= a3 ? (uint64_t)v1 : v5;
        break;
    continue_141b13e12:
        v6 = v2 + 1;
        if ((uint32_t)a3 == v6) {
            v5 = local_40;
            break;
        }
        v2 = v6;
    }
    return sub_140ea9560(a1->f0x8_64, v3, (int64_t)(int32_t)((v5 < v3 ? (uint32_t)v3 : (uint32_t)v5) - (uint32_t)v3));
}
