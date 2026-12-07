#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"

void sub_1413455a0(struct s_1413455a0_0 *a1)
{
    struct s_140c3c670_0 *v1;
    uint64_t v2;

    sub_1413455f0(a1);
    if (a1->f0x2f4_32 != 0) {
        v1 = (void *)a1 + 760;
        v2 = 0;
        for (;;) {
            sub_140c3c670(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 12;
            if (v2 >= a1->f0x2f4_32) break;
        }
    }
    a1->f0x2f0_64 = 4;
    return;
}

int32_t sub_1413455f0(void *a1)
{
    return sub_141345600(a1 + 8);
}
