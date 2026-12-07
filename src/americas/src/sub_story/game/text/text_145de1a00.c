#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1a00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1a00_16 *sub_145de1a00(void)
{
    struct s_145de1a00_16 *v1;

    v1 = (struct s_145de1a00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
    }
    return v1;
}
