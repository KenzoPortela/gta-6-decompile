#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cda710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142cda710_16 *sub_142cda710(void)
{
    struct s_142cda710_16 *v1;

    v1 = (struct s_142cda710_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
    }
    return v1;
}
