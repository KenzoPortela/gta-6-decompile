#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

int8_t sub_144a503f0(struct s_144a503f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141396220(a2, a3, a1->f0x118_8);
    return (a1->f0x4c0_64 == v1) & (v1 != 0);
}
