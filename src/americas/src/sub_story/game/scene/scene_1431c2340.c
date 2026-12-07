#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431c2340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c2340_16 *sub_1431c2340(void)
{
    struct s_1431c2340_16 *v1;

    v1 = (struct s_1431c2340_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        sub_1404f8e80((void *)v1 + 24);
    }
    return v1;
}
