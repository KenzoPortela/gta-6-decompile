#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb00b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1457272b0.h"

int32_t sub_140fb00b0(struct s_140fb00b0_0 *a1, struct s_140fb00b0_1 *a2)
{
    float v1, v2;
    uint8_t v3;
    uint32_t v4;

    v1 = a1->f0x284_f32;
    v2 = a2->f0xc_f32;
    v3 = a1->f0x298_8;
    if (v1 != v2) {
        sub_1457272b0(a1, v2);
    }
    v4 = a2->f0x20_32;
    a1->f0x298_32 = v4;
    *(v256_u *)((void *)a1 + 632) = *(v256_u *)a2;
    a1->f0x298_8 = v3;
    return v4;
}
