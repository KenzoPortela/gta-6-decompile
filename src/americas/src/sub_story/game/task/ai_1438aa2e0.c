#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa2e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1438aa2e0(struct class_146519000 *a1)
{
    struct s_1438aa2e0_33 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1438aa2e0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if (v1->f0x898_64 != 0) {
            v2 = 11;
            sub_141459430(a1, v2);
            sub_144ecf9b0(); return;
        }
    }
    v3 = a1->f0x7a0_32;
    v2 = v3 == 0 ? v3 : 29;
    sub_141459430(a1, v2);
    sub_144ecf9b0(); return;
}
