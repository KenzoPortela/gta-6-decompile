#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144051890.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144051890_16 *sub_144051890(void)
{
    struct s_144051890_16 *v1;

    v1 = (struct s_144051890_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
    }
    return v1;
}
