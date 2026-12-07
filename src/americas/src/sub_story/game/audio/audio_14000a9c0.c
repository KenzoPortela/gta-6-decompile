#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_14000a9c0(struct class_1466cd530 *a1)
{
    uint32_t v1, v4;
    struct s_14000a9c0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x38_32;
    v2 = (struct s_14000a9c0_32 *)sub_144dd0bd0(v1);
    if (v2 != NULL) {
        v3 = sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v3 == 0) {
            v4 = v1;
        } else {
            sub_144dc4620(v3 + 0x3c04, v2->f0x9c_32);
            v4 = a1->f0x38_32;
        }
    } else {
        v4 = v1;
    }
    a1->f0x38_32 = v4 | 0x1ffff;
    a1->f0x75_8 = a1->f0x75_8 & 0xdf;
    return;
}
