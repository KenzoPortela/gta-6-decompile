#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432c170.h"
#include "americas/src/sub_story/game/scene/scene_142d1daa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14432c170_16 *sub_14432c170(void)
{
    struct s_14432c170_16 *v1;

    v1 = (struct s_14432c170_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x0_64 = (uint64_t)&g_1465c4f30;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
