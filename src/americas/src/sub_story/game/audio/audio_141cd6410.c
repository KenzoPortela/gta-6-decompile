#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6410.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141cd6410(struct s_141cd6410_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0x4cbebc2000000000;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x40_8 = 0;
    return;
}
