#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144be6780.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fe0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_144be6780(uint32_t a1)
{
    struct s_1416c3fe0_0 *v1;

    v1 = (struct s_1416c3fe0_0 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1416c3fe0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}
