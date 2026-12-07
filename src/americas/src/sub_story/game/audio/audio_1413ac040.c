#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac040.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"

struct s_1413ac040_0 *sub_1413ac040(struct s_1413ac040_0 *a1)
{
    a1->f0x88_64 = 0;
    a1->f0x80_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    return a1;
}
