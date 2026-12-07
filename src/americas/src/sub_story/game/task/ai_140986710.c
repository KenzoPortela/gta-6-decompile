#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140986710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140986710(struct class_146495c20 *a1)
{
    struct s_144f9fed0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144f9fed0_0 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x18acc7d2);
    if (v1 != NULL) {
        v2 = sub_144f9fed0(v1);
    } else {
        v2 = 0;
    }
    a1->f0xa51_8 = v2;
    return v2;
}
