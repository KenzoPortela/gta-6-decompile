#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456b6e40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1456b6e40(struct class_1465a9710 *a1)
{
    struct s_1456b6e40_32 *v1;
    uint32_t v2;
    struct s_1456b6e40_34 *v3;
    uint8_t local_3b8[752];
    uint8_t local_3e[29];

    sub_1452b3070(local_3b8);
    v1 = (struct s_1456b6e40_32 *)a1->f0x40_64;
    *(uint64_u *)&local_3b8[744] = VCALL(v1, 20)(v1, 0);
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        v3 = (struct s_1456b6e40_34 *)sub_140398a30(a1->f0x40_64);
        if (v3 != NULL) {
            sub_1404a72c0(a1, v3->f0x238_64, 0, local_3b8, 1);
        }
    }
    sub_144de1380(local_3e);
    return;
}
