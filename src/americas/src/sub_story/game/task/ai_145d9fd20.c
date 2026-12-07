#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9fd20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_145d9fd20(struct s_145d9fd20_0 *a1)
{
    struct s_141899670_1 *v1;
    void *v2;
    struct s_14404e660_0 *v3;

    sub_140d0edd0(a1, 25);
    sub_140d0edd0(a1, 26);
    a1->f0x7c_32 = 0;
    a1->f0x80_8 = 1;
    v1 = *(ptr_u *)(sub_145310cd0(a1->f0x8_64) + 128);
    if (v1 != NULL) {
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_14404e660_0 *)sub_144e8f430(v2, *(uint32_u *)&g_14999ee54);
        if (v3 != NULL) {
            sub_14404e660(v3, v1); return;
        }
    }
    return;
}
