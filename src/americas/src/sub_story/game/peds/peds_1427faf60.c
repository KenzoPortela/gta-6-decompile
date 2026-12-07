#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1427faf60_16 *sub_1427faf60(void)
{
    struct s_1427faf60_16 *v1;

    v1 = (struct s_1427faf60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_32 = 0;
    }
    return v1;
}
