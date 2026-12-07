#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439cff90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1439cff90_16 *sub_1439cff90(void)
{
    struct s_1439cff90_16 *v1;

    v1 = (struct s_1439cff90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3f8000003f800000;
        v1->f0x8_32 = 0;
    }
    return v1;
}
