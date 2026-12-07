#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_140fe30c0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5c80.h"

void sub_143c28b90(struct s_143c28b90_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c28b90_32 *v3;
    uint8_t v4;
    struct s_143c28b90_33 *v5;
    uint128_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c28b90_32 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_8;
    if (v4 == 3) {
        sub_142b84390(v3); return;
    }
    if (v4 != 2) {
        v5 = (struct s_143c28b90_33 *)sub_140fe30c0(v3->f0x9c_32);
        if (v5 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1402ba570)(v3,   &v6);
            sub_1440b5c80(v5->f0x10_64, v6); return;
        }
    }
    return;
}
