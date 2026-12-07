#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int32_t sub_144ebbeb0(struct s_144ebbeb0_0 *a1)
{
    if ((a1->f0x28_64 == 0 && (a1->f0xb0_8 & 0x10) == 0) || (a1->f0x34_8 & 1) == 0) {
        return 0;
    }
    return ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0);
}
