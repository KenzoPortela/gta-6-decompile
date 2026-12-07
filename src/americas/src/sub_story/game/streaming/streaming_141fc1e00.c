#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1e00.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fc1e00_16 *sub_141fc1e00(void)
{
    struct s_141fc1e00_16 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_141fc1e00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        v2 = 20;
        do {
            v3 = (void *)v1 + v2;
            *(uint128_u *)(v3 - 20) = 0;
            *(uint64_u *)(v3 - 4) = 0;
            v2 = v2 + 24;
        } while (v2 != 116);
        v1->f0x60_32 = 0;
    }
    return v1;
}
