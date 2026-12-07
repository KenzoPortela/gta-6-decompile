#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fc1d60_16 *sub_141fc1d60(void)
{
    struct s_141fc1d60_16 *v1;

    v1 = (struct s_141fc1d60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
