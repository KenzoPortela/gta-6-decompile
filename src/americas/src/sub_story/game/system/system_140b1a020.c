#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/physics/physics_1403415d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t sub_140b1a020(void)
{
    sub_140b1a030();
    return 1;
}

void sub_140b1a030(void)
{
    uint32_t v1, v3, v4, v5, v9;
    uint64_t v2, v6, v7;
    void *v8, *v10;
    uint8_t local_71;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v3 = *(uint32_u *)&g_14ab7eb7c;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = v4;
        local_71 = 0;
        v7 = v6 << 2;
        v8 = (void *)(v7 + *(uint64_u *)&g_14ab7eb80);
        *(ptr_u *)local_70 = &local_71;
        *(uint32_u *)&local_70[8] = v1;
        *(uint32_u *)&local_70[12] = v2;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_142b0d630;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_141fc2ca0(local_60, v8, 0);
        if (local_71 != 1) {
            v9 = *(uint32_u *)&g_14ab7eb7c - 1;
            if (v9 != v4) {
                v10 = *(ptr_u *)&g_14ab7eb80;
                *(uint32_u *)(v10 + v7) = *(uint32_u *)(v10 + ((uint64_t)v9 << 2));
                v6 = *(uint32_u *)&g_14ab7eb7c - 1;
            }
            *(uint32_u *)&g_14ab7eb7c = v6;
            v5 = v5 - 1;
        } else {
            v4 = v4 + 1;
        }
    } while (v4 < v5);
    return;
}
