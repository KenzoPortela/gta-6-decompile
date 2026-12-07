#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144546c30(struct class_14662c270 *a1)
{
    struct s_144546c30_33 *v1;
    struct s_144546c30_34 *v2;
    uint64_t v3;
    struct s_1450bc1b0_1 *v4;
    uint128_t v5;
    uint128_t local_3c8;
    uint8_t local_4e[29];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 != NULL) {
        v2 = (struct s_144546c30_34 *)a1->f0x40_64;
        v3 = sub_144dd9c70(VCALL(v2, 44)(v2), 0xc0ecdc9a);
        if (v3 != 0) {
            v4 = (struct s_1450bc1b0_1 *)sub_144dd26c0(a1->f0x40_64);
            sub_1452b3070(&local_3c8);
            local_3c8 = *(uint128_t *)(v3 + 352);
            *(uint8_t *)&local_4e[22] = 0;
            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xb29b60b6,   &v5);
            *(uint32_u *)&local_4e[18] = v5;
            sub_141515620(a1, v1->f0x1c_64, v4, &local_3c8, 0);
            sub_144de1380(local_4e);
        }
    }
    a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
    return;
}
