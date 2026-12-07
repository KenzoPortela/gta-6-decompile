#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02d20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"

void sub_144c02d20(uint32_t a1, uint8_t a2)
{
    struct s_144c02d20_32 *v1;

    v1 = (struct s_144c02d20_32 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 != NULL) {
        v1->f0x652_8 = a2;
    }
    return;
}
