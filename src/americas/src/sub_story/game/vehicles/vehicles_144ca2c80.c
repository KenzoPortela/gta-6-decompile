#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"

struct s_1458a7930_0 *sub_144ca2c80(void)
{
    struct s_1458a7930_0 *v1;

    v1 = (struct s_1458a7930_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_1458a7930(v1);
    }
    return v1;
}
