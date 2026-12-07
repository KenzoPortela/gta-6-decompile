#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211d570.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f6a430.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct s_14211d570_0 *sub_14211d570(struct s_14211d570_0 *a1, struct s_14211d570_1 *a2)
{
    uint128_t v1;
    struct s_1409519a0_0 *v2;

    sub_140f6a430(a1, a2);
    a1->f0x25c_32 = 0;
    a1->f0x230_64 = a2->f0x230_64;
    v1 = *(uint128_u *)((void *)a2 + 536);
    a1->f0x228_64 = a2->f0x228_64;
    *(uint128_u *)((void *)a1 + 536) = v1;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 528);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    return a1;
}
