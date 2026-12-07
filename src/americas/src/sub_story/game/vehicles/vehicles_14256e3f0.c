#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e3f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256e3f0_16 *sub_14256e3f0(void)
{
    struct s_14256e3f0_16 *v1;

    v1 = (struct s_14256e3f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}
