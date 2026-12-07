#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"

uint64_t sub_144fa7a70(struct s_144fa7a70_0 *a1, uint32_t a2)
{
    if ((uint8_t)(a1->f0x12295_8 - 1) > 1) {
        return sub_140102830(a1, a2);
    }
    return sub_1404d5880(a1, a2);
}
