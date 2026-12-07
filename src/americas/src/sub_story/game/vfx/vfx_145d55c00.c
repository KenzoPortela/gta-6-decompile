#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d55c00.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_145d55c00(uint32_t a1)
{
    struct s_145d55c00_32 *v1;
    uint8_t v2;

    v1 = (struct s_145d55c00_32 *)sub_144e23bb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x114_32 == 1;
    }
    return v2;
}
