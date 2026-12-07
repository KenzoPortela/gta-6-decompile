#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

struct s_1417f52e0_0 *sub_1417f52e0(struct s_1417f52e0_0 *a1, uint32_t a2, struct s_1417f52e0_2 *a3)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)a3 + 72;
    a3->f0x60_32 = a3->f0x60_32 + 1;
    return a1;
}
