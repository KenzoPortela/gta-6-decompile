#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/task/ai_142cfac00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

void sub_14000a860(struct class_1466cd530 *a1, struct s_14000a860_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3;
    struct s_14000a860_33 *v4;
    void *v5;
    struct s_14000a860_34 *v6;
    int32_t v8;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v3 = 0;
    do {
        v4 = (struct s_14000a860_33 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
        v5 = (void *)a1 + v3;
        v6 = (struct s_14000a860_34 *)sub_144dd0bd0(*(uint32_u *)(v5 + 256));
        if (v4 == NULL || v6 == NULL) goto continue_b7;
        if (*(uint8_t *)(v5 + 382) != 1 || *(uint8_t *)(v5 + 385) != 1) goto continue_b7;
        if (sub_144f013e0(v4->f0x9c_32) == 0) goto continue_b7;
        if (v6->f0x30_8 != 2) {
            if (*(uint8_t *)(v5 + 386) != 1) goto continue_b7;
        } else {
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_144eb36c0(v7, 0) == 0) goto continue_b7;
            v6 = (struct s_14000a860_34 *)sub_144eb3750(v7);
            if (v6 == NULL) goto continue_b7;
            if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v6->f0x9c_32) + 4256) + 0x3b59) & 0xa) != 0) break;
        }
        v8 = a2->f0x15f4_32;
        if (*(int32_u *)(v5 + 372) <= v8 && *(int32_u *)(v5 + 376) >= v8) {
            sub_142cfac00(v6, v4);
        }
    continue_b7:
        v3 = v3 + 144;
    } while (v2 != v3);
    return;
}
