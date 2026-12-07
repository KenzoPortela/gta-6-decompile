#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434ea900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1434ea900(struct class_146414080 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_1434ea900_33 *v4;

    sub_144ecf9d0(a1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(a1, 0);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(a1, 0);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x364_8 == 1) {
        if (a1->f0x365_8 == 0) {
            v1 = a1->f0x35c_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x35c_32 = v3;
            a1->f0x365_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x360_32) <= v2) {
            sub_14546c910(a1, 0);
            sub_144ecf9b0(); return;
        }
    }
    if (!(a1->f0xd4_f32 > 3.0f)) {
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_1434ea900_33 *)sub_145238d70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4->f0x58_32 == -1 || v4->f0x5c_32 == 0xffff || (v4->f0x74_8 & 2) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(a1, 0);
    sub_144ecf9b0(); return;
}
