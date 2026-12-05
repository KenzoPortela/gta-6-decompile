#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141196c30.h"
#include "unsorted/1406c2730.h"

uint64_t sub_141196c30(struct s_141196c30_0 *a1)
{
    uint64_t rax;
    uint64_t rdx;
    float v1, v3, v4;
    uint8_t v2;

    v1 = a1->f0xb8_f32;
    v2 = a1->f0xc4_8;
    if (!(a1->f0xbc_f32 >= v1)) {
        v3 = a1->f0xb4_f32;
        if (v3 == v1) {
            v4 = a1->f0xc0_f32;
            rdx = (rdx & 0xffffffffffffff00) | 1;
            if (v4 == 0.0f) goto L_b2;
        }
        rdx = (rdx & 0xffffffffffffff00) | ((!f32_lessgreater(v3, 0.0f) & !f32_unordered(v3, 0.0f)) ^ 3);
    } else {
        rdx = 0;
    }
L_b2:
    a1->f0xc4_8 = rdx;
    if ((uint8_t)rdx != v2) {
        return VCALL(a1, 0)(a1, rdx);
    }
    return (rax & 0xffffffffffffff00) | v2;
}
