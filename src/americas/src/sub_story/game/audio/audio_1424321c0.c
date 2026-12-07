#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424321c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1424321c0(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    struct s_1452e2b10_0 *v7;

    v1 = *(ptr_u *)&g_147594a40;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
    }
    v2 = *(ptr_u *)&g_147594a48;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
    }
    v3 = *(uint32_u *)&g_14759493c;
    *(uint32_u *)&g_147596294 = 0;
    *(uint32_u *)&g_147bd17b8 = 0;
    *(uint32_u *)&g_1475962a4 = 0;
    *(uint32_u *)&g_147c30e60 = 0;
    if (v3 == 0) {
        *(uint32_u *)&g_14759493c = 0;
        return;
    }
    v4 = (uint64_t)v3 << 4;
    v5 = 0;
    do {
        v6 = v5 + (uint64_t)g_147594948;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)(g_147594940 + v5));
        }
        *(uint64_u *)v6 = 0;
        v5 = v5 + 16;
    } while (v4 != v5);
    *(uint32_u *)&g_14759493c = 0;
    return;
}
