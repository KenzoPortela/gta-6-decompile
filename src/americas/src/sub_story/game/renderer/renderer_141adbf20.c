#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adbf20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e91e00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_141adbf20(struct s_141adbf20_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140d5d560_0 *v3;
    struct s_142e91e00_0 *v5;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140d5d560_0 *)sub_144eda700(v2);
    if (v3 != NULL) {
        sub_141adbfd0(v3);
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        sub_140439150(a1, 0, 0, -1.0f, 0);
        sub_140439150(a1, 0, 1, -1.0f, 0);
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v5 != NULL) {
            sub_142e91e00(v5, 0); return;
        }
    }
    return;
}

void sub_141adbfd0(struct s_140d5d560_0 *a1)
{
    sub_140d5d560(a1); return;
}
