#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421170e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"

void sub_1421170e0(struct s_1421170e0_0 *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_145034810_0 *v2;

    v1 = (uint64_t)a2 << 3;
    v2 = *(ptr_u *)(a1->f0x70_64 + v1);
    if (v2 == NULL) {
        return;
    }
    sub_1450349c0(a1, a2, sub_145034810(v2), 1, 1);
    sub_14017dc60(*(uint64_u *)(a1->f0x70_64 + v1), 1); return;
}
