#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d949d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144d949d0_16 *sub_144d949d0(void)
{
    struct s_144d949d0_16 *v1;

    v1 = (struct s_144d949d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        v1->f0x30_8 = 0;
    }
    return v1;
}
