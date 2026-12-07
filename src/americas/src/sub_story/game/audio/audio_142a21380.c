#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a21380.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc09c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141cc09c0_0 *sub_142a21380(void)
{
    struct s_141cc09c0_0 *v1;

    v1 = (struct s_141cc09c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        sub_141cc09c0(v1);
    }
    return v1;
}
