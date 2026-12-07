#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142117140.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

uint64_t sub_142117140(struct s_142117140_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a1 + 32;
    v2 = *(uint128_t *)v1;
    a1->f0x14_f32 = *(float_u *)a2 - a1->f0x2c_f32 + a1->f0x14_f32;
    v3 = *(uint128_t *)a2;
    v4 = v_fcmp_ole32x4(0, v3);
    if (v4 == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v1 = v_shuffle32x4(v2, v3, 0, 1, 2, 7);
    }
    return VCALL(a1, 24)(a1, v3, v4);
}
