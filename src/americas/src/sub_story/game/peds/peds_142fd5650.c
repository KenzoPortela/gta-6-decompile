#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458b3190.h"

struct s_1458b3190_0 *sub_142fd5650(void)
{
    struct s_1458b3190_0 *v1;

    v1 = (struct s_1458b3190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        sub_1458b3190(v1);
    }
    return v1;
}
