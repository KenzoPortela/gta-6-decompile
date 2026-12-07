#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cb3c30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cb3c30(struct s_144cb3c30_0 *a1, struct s_144cb3c30_1 *a2, uint32_t a3)
{
    struct s_144cb3c30_32 *v1;

    v1 = (struct s_144cb3c30_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x6c_32); return;
}
