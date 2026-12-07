#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141196c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"

uint64_t sub_141196c30(struct s_141196c30_0 *a1)
{
    uint64_t rax;
    uint64_t rdx;
    float v1, v4, v6;
    uint8_t v2;
    uint64_t v3;
    bool v5;

    v1 = a1->f0xb8_f32;
    v2 = a1->f0xc4_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(!(a1->f0xbc_f32 >= v1)), 0)) {
        v4 = a1->f0xb4_f32;
        v5 = f32_unordered(v4, v1);
        if (__builtin_expect(!!(!f32_lessgreater(v4, v1) && !v5), 1)) {
            v6 = a1->f0xc0_f32;
            rdx = (rdx & 0xffffffffffffff00) | 1;
            if (v6 == 0.0f) goto L_b2;
        }
        rdx = (rdx & 0xffffffffffffff00) | ((!f32_lessgreater(v4, 0.0f) & !f32_unordered(v4, 0.0f)) ^ 3);
    } else {
        rdx = 0;
    }
L_b2:
    a1->f0xc4_8 = rdx;
    if ((uint8_t)rdx != v2) {
        return VCALL(a1, 0)(a1, rdx);
    }
    return v3;
}
