#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142902980.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/weapons/TelescopicSight.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_142902980(void)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;

    sub_142475780(*(uint16_u *)&g_149588970);
    sub_142475780(*(uint16_u *)&g_149588972);
    sub_142475780(*(uint16_u *)&g_149588974);
    sub_142475780(*(uint16_u *)&g_149588976);
    v1 = *(uint32_u *)&g_1495886bc;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1495886c0 + 8);
    v3 = v1;
    do {
        v4 = v2 - 8;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            sub_144e3af50(v2);
            v5 = *(uint32_u *)&g_1495886bc - 1;
            *(uint32_u *)&g_1495886bc = v5;
            v3 = v5;
        }
        v2 = v2 + 16;
    } while (v3 != 0);
    return;
}
