#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1413aa040.h"

void sub_1413a9fd0(struct s_1413a9fd0_0 *a1, struct s_1413a9fd0_1 *a2)
{
    struct s_1413aa040_0 *v1;

    v1 = (struct s_1413aa040_0 *)a1->f0x158_64;
    if (v1 == NULL) {
        a2->f0x0_32 = 0x3ecccccd;
        *(uint64_u *)((void *)a2 + 4) = 0;
        *(uint64_u *)((void *)a2 + 12) = 0x117c7366;
    } else {
        sub_1413aa040(v1, a2, a1->f0x0_64, a1->f0x7c8_64, a1->f0x7d0_64, a1->f0x6b0_64, a1->f0x6b8_64);
    }
    return;
}
