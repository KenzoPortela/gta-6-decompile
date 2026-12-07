#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452bd4a0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"

struct s_1452bd4a0_0 *sub_1452bd4a0(struct s_1452bd4a0_0 *a1, struct s_1452bd4a0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 != a2) {
        sub_145054ec0(a1);
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a1->f0x0_64 = v1;
            a1->f0x8_64 = a2->f0x8_64;
            sub_1404b6260(a2->f0x0_64, a2, a1);
        }
    }
    return a1;
}
