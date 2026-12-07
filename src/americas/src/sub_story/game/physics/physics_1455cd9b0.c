#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455cd9b0.h"

void sub_1455cd9b0(struct s_1455cd9b0_0 *a1)
{
    struct s_1455cd9b0_0 *v1;
    float v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1;
    v2 = 0.0f;
    do {
        v3 = v1->f0x38_f32;
        if (__builtin_expect(!!(v3 >= 1.0f), 0)) {
            v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(f32_min_x86(v3, v2)), (uint128_t)as_u32(v3)));
        }
        v1 = (struct s_1455cd9b0_0 *)v1->f0x20_64;
    } while (v1 != NULL);
    do {
        a1->f0x38_f32 = v2;
        a1 = (struct s_1455cd9b0_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return;
}
