#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efdd0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/animation/animation_1456d01a0.h"

void sub_1457efdd0(void *a1)
{
    struct s_1457efdd0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1457efdd0_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_14198c4d0(v1->f0x48_64, v1->f0x50_64, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}
