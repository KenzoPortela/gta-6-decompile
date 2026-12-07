#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce310.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423ce310_16 *sub_1423ce310(void)
{
    struct s_1423ce310_16 *v1;

    v1 = (struct s_1423ce310_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, 0, 0);
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
