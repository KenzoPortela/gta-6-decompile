#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140461050.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

void sub_140461050(struct s_140461050_0 *a1, struct s_140461050_1 *a2)
{
    if (a2->f0x28_64 != a1->f0xa0_64) {
        return;
    }
    sub_140461080((void *)a1 + 0x4220, a2->f0x0_64, a2->f0x8_64); return;
}

void sub_140461080(void *a1, void *a2, struct s_140461080_2 *a3)
{
    *(ptr_u *)a1 = a2;
    sub_14521d420(a1 + 8, a3, a2, a3->f0x34_32, 0);
    return;
}
