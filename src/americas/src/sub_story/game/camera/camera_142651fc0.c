#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142651fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142651fc0_16 *sub_142651fc0(void)
{
    struct s_142651fc0_16 *v1;

    v1 = (struct s_142651fc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        v1->f0xd8_64 = 0;
        v1->f0xe0_32 = 0;
    }
    return v1;
}
