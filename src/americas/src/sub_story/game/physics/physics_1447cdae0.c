#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cdae0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

void sub_1447cdae0(struct s_1447cdae0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    void *v3;

    a1->f0x14_f32 = *(float_u *)a2 + *(float_u *)a3;
    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_ole32x4(0, v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v3 = (void *)a1 + 32;
        *(uint128_t *)v3 = v_shuffle32x4(v1, *(uint128_u *)v3, 4, 5, 6, 3);
    }
    VCALL(a1, 24)(a1, v2, a3); return;
}
