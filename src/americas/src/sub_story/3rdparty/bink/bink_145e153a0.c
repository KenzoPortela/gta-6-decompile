#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e153a0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t sub_145e153a0(struct s_145e153a0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1420cdfb0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 752);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x6f1_8 = 0;
    v2 = (struct s_1420cdfb0_0 *)a1->f0x160_64;
    if (v2 != NULL) {
        sub_1420cdfb0(v2, 0xffffffff);
        a1->f0x160_64 = 0;
    }
    return (uint64_t)v1;
}
