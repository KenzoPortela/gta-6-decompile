#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017d650.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d6c0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"

struct class_14667b360 *sub_14017d650(struct s_145034300_1 *a1, void *a2, uint64_t a3)
{
    struct class_14667b360 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_14667b360 *)sub_14017d6c0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, a3);
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = *(uint128_t *)a2;
    v1->vt->vf16(v1, a1, &local_38, &local_28);
    return v1;
}
