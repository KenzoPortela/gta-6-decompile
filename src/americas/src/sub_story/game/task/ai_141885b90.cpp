#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885b90.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"

void class_14662c390::vf33()
{
    sub_141885ba0(this, 0); return;
}

void sub_141885ba0(struct s_141885ba0_0 *a1, uint8_t a2)
{
    struct s_1404f0cc0_1 *v1;

    if (a1->f0xad_8 == a2) {
        return;
    }
    v1 = (struct s_1404f0cc0_1 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (a2 == 0) {
        sub_1404f0b00(55, v1);
    } else {
        sub_1404f0ad0(55, v1, -1.0f);
    }
    a1->f0xad_8 = a2;
    return;
}
