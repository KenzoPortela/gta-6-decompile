#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1d40_16 *sub_145de1d40(void)
{
    struct s_145de1d40_16 *v1;

    v1 = (struct s_145de1d40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
