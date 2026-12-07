#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/peds/peds_143c96950.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

void sub_142cd9d40(struct s_142cd9d40_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_140c51d80_0 *v1;

    v1 = (struct s_140c51d80_0 *)sub_140512920(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (sub_145456240(a1) != 0) {
        sub_140c51d80(v1, a2); return;
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_143c96920)(v1, a2, a3, 0); return;
    }
    if (0.0f > as_f32((uint32_t)a3)) {
        sub_143c96950(v1, a2, a3 ^ u128(0x8000000080000000, 0x8000000080000000)); return;
    }
    return;
}
