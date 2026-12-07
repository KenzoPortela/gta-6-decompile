#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8930.h"

void sub_1455b8930(float a1, float a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v6;
    bool v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32((uint32_t)a3) - a1;
    v4 = a4 - a2;
    v5 = !(v3 > 0.0f);
    if (v5 || !(v4 > 0.0f)) {
        if (__builtin_expect(!!(!v5), 0)) {
            *(uint32_u *)v1 = 0;
            v6 = v3 / (v3 - v4);
            *(float_u *)v2 = v6;
            return;
        }
        *(float_u *)v1 = v3 / (v3 - v4);
    } else {
        *(uint32_u *)v1 = 0;
    }
    v6 = 1.0f;
    *(float_u *)v2 = v6;
    return;
}
