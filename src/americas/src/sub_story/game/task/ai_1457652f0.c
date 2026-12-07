#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457652f0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_1457652f0(struct class_146414080 *a1)
{
    struct s_1457652f0_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(a1);
    v1 = (struct s_1457652f0_33 *)sub_145238d70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        v2 = 3000;
    } else {
        v2 = (v1->f0x74_8 & 0x20) == 0 ? (uint32_t)3000 : 500;
    }
    sub_1411e61f0(a1, v2);
    sub_144ecf9b0(); return;
}
