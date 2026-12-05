#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b55e80.h"
#include "unsorted/140013e80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0100.h"
#include "unsorted/144f7c510.h"

void sub_140b55e80(struct s_140b55e80_0 *a1, struct s_140b55eb0_1 *a2, void *a3, uint64_t a4)
{
    sub_140b55eb0(a1->f0x8_64, a2, a1->f0x0_32, a3, a4);
    return;
}

void sub_140b55eb0(struct s_1400f0100_0 *a1, struct s_140b55eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = as_f32((uint32_t)sub_144f7c510(a1, a2, a3));
    if (v2 >= 0.0f) {
        *(float_u *)a4 = v2;
        v3 = a2->f0x14_32;
    } else {
        *(uint32_u *)a4 = 0;
        v3 = 0;
    }
    *(uint32_u *)v1 = v3;
    return;
}
