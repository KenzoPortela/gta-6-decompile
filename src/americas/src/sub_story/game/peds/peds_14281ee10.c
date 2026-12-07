#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14281ee10_16 *sub_14281ee10(void)
{
    struct s_14281ee10_16 *v1;

    v1 = (struct s_14281ee10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        v1->f0x40_64 = 0;
    }
    return v1;
}
