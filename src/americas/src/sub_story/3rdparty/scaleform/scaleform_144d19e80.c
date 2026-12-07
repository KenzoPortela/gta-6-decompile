#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19e80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13dd0.h"
#include "americas/src/sub_story/game/control/control_144d06260.h"

void sub_144d19e80(void *a1, struct s_144d19e80_1 *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = a5;
    if (v1 != 0) {
        v2 = ~(a4 >> 31) & a4;
        v3 = (uint32_t)sub_140d42760(*(uint64_u *)a3);
        v4 = v3 - v2;
        if (v3 > v2) {
            v5 = sub_141b13dd0(*(uint64_u *)a3, (uint32_t)v2, (uint32_t)((v1 < 0 ? v4 : (v2 + v1 > v3 ? v4 : v1)) + v2));
            *(uint64_u *)a1 = v5;
            v6 = (void *)(v5 + 24);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            return;
        }
    }
    v7 = (void *)a2->f0x218_64;
    *(ptr_u *)a1 = v7 + 72;
    v6 = v7 + 96;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    return;
}
