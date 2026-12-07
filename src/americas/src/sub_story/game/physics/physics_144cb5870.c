#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144cb5870.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cb5870(struct s_144cb5870_0 *a1, struct s_144cb5870_1 *a2, uint32_t a3)
{
    struct s_144cb5870_32 *v1;

    v1 = (struct s_144cb5870_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x100_32); return;
}
