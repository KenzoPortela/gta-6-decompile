#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de480.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de480_16 *sub_1428de480(void)
{
    struct s_1428de480_16 *v1;

    v1 = (struct s_1428de480_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        sub_1428de190(v1);
    }
    return v1;
}
