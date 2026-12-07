#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1425a1ed0.h"

void sub_1452b32e0(struct s_1452b32e0_0 *a1, struct s_1404a7ed0_0 *a2)
{
    struct s_1404a7ed0_0 *v1;

    v1 = (struct s_1404a7ed0_0 *)a1->f0x338_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        a1->f0x338_64 = 0;
    }
    if (a2 != NULL) {
        sub_1404a7ee0(a2);
    }
    a1->f0x338_64 = (uint64_t)a2;
    return;
}
