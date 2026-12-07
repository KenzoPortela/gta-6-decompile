#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14447cdf0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/physics/physics_1433173f0.h"

void sub_14447cdf0(uint32_t a1)
{
    uint8_t local_14[12];

    sub_1401807d0(local_14, 0xd5a6fb7a, a1, 0xd609028b);
    *(uint64_u *)&g_149dd7cf8 = ((uint64_t (*)(FD_ANYARGS))sub_143307260)(local_14, 0xd5a6fb7a);
    return;
}
