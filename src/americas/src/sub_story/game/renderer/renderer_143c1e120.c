#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c1e120.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"

void sub_143c1e120(uint32_t a1, float a2)
{
    struct s_143c1e120_32 *v1;

    v1 = (struct s_143c1e120_32 *)sub_141979c80(a1);
    if (v1 != NULL) {
        v1->f0xc0_32 = as_u32(a2);
    }
    return;
}
