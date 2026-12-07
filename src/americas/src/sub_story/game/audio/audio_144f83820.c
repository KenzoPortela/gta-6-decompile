#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f83820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f83890.h"
#include "americas/src/sub_story/game/audio/audio_144f838a0.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"

uint64_t sub_144f83820(void *a1)
{
    void *v1;

    v1 = a1 + 376;
    sub_144f838b0(v1, 1);
    sub_144f838a0(v1);
    sub_144f83890(a1 + 1600);
    sub_144f83890(a1 + 1616);
    sub_144f83890(a1 + 1632);
    sub_144f83890(a1 + 1648);
    return ((uint64_t (*)(FD_ANYARGS))sub_144f83890)(a1 + 1664);
}
