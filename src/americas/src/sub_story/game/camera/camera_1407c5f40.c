#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407c5f40.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

uint64_t sub_1407c5f40(void)
{
    struct s_1407c5f40_32 *v1;

    v1 = (struct s_1407c5f40_32 *)sub_144e74850();
    if (v1->f0x25e_8 != 0 || v1->f0x258_32 == 3) {
        return sub_144e74840();
    }
    return sub_144e74850();
}
