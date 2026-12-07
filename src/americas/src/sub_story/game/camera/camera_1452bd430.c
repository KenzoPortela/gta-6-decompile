#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bd430.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452bd4a0.h"

struct s_1452bd430_0 *sub_1452bd430(struct s_1452bd430_0 *a1, struct s_1452bd430_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_145054ee0(v1, a1->f0x10_64);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x29_8 = a2->f0x29_8;
    sub_1452bd4a0((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a2->f0x8_64 = 0;
    return a1;
}
