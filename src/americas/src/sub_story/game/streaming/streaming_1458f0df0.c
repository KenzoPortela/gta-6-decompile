#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0df0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"

struct s_1458f0df0_16 *sub_1458f0df0(struct s_1458f0df0_0 *a1)
{
    struct s_1458f0df0_16 *v1;

    v1 = (struct s_1458f0df0_16 *)a1->f0xc0_64;
    if (v1 != NULL && (a1->f0x110_8 & 8) == 0) {
        v1->f0x38_32 = v1->f0x38_32 - 1;
    }
    a1->f0x110_8 = a1->f0x110_8 | 4;
    a1->f0xa0_32 = 0;
    a1->f0x100_8 = a1->f0x100_8 & 0xfb;
    return v1;
}
