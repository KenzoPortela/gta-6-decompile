#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a1780.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"

int32_t sub_1418a1780(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    int64_t v2;
    void *v3;
    uint64_t local_8;

    v1 = a1 & 0xfffffffffffffffc;
    v2 = *(uint64_u *)v1;
    v3 = (void *)(v1 + 12);
    if (v2 > -1) {
        return sub_1445d48a0(a2, v3, v2);
    }
    local_8 = (uint64_t)v3 + a2;
    return sub_140d42820(&local_8);
}
