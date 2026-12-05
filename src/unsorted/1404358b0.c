#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404358b0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400947e0.h"
#include "unsorted/14521ffa0.h"

void sub_1404358b0(struct s_1404358b0_0 *a1, struct s_1404358b0_1 *a2, uint32_t a3)
{
    struct s_1404358b0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1404358b0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1404358f0(v1->f0x50_64, local_28);
        sub_14521ffa0(a1->f0x10_64, a3, local_28);
    }
    return;
}

float sub_1404358f0(struct s_1404358f0_0 *a1, struct s_1404358f0_1 *a2)
{
    uint32_t v1, v4;
    float v2, v3;

    *(uint128_t *)a2 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = f32_max_x86(0.0f, a1->f0x2b0_f32);
        a2->f0x0_f32 = v2;
        v3 = f32_max_x86(v2, a1->f0x2b4_f32);
        a2->f0x0_f32 = v3;
        a2->f0x0_f32 = f32_max_x86(v3, a1->f0x2b8_f32);
        v4 = a1->f0x2bc_32;
        a2->f0x4_32 = v4;
        v1 = v4;
    }
    return as_f32(v1);
}
