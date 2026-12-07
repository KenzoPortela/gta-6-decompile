#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516910.h"
#include "americas/src/sub_story/game/streaming/streaming_142b325d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"

int32_t sub_144516910(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_142b325d0(*(uint64_u *)sub_14450db00(), a1, a2) + 4);
    return v1;
}
