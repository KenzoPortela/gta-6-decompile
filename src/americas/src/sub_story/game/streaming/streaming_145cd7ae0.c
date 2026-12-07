#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7ae0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1401bd1f0_0 *sub_145cd7ae0(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
    }
    return v1;
}
