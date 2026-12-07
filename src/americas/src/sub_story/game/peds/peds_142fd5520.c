#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458b3190.h"
#include "americas/src/sub_story/game/peds/peds_1458b31b0.h"

struct s_1458b3190_0 *sub_142fd5520(void)
{
    struct s_1458b3190_0 *v1;

    v1 = (struct s_1458b3190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 4);
    if (v1 != NULL) {
        sub_1458b3190(v1);
        sub_1458b31b0((void *)v1 + 52);
        sub_1458b3190((void *)v1 + 100);
    }
    return v1;
}
