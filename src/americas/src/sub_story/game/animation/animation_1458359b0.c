#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458359b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0fe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void sub_1458359b0(struct s_1458359b0_0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_1404a7ed0_0 *v3;

    v1 = (void *)a1 + 16;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(v1, 0);
    }
    if (a1->f0x20_64 != 0) {
        sub_1408925f0((void *)a1 + 32);
        a1->f0x20_64 = 0;
    }
    v3 = (struct s_1404a7ed0_0 *)a1->f0x28_64;
    if (v3 != NULL) {
        sub_1404a7ed0(v3);
        a1->f0x28_64 = 0;
    }
    a1->f0x54_8 = 0;
    return;
}
