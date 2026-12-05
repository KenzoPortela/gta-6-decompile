#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000dc50.h"
#include "unsorted/14000ae60.h"

void sub_14000dc50(struct class_1463cd510 *a1, float a2)
{
    uint64_t v1;
    uint8_t v2, v6;
    void *v3, *v4;
    float v5;

    v1 = 174;
    v2 = a1->f0x1618_8;
    do {
        v3 = (void *)a1 + v1;
        if ((*(uint8_t *)v3 & 1) != 0) {
            v4 = v3 - 10;
            v5 = f32_max_x86(a2 / (0.5f * *(float_u *)(v3 - 34)), 0.6f);
            v6 = v2 | (as_f32(as_u32(*(float_u *)v4 - v5) & 0x7fffffff) > 1e-6f);
            a1->f0x1618_8 = v6;
            *(float_u *)v4 = v5;
            v2 = v6;
        }
        v1 = v1 + 160;
    } while (v1 != 5614);
    return;
}
