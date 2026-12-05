#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dcc740.h"
#include "unsorted/140da0070.h"
#include "unsorted/140dcc7f0.h"
#include "unsorted/145156720.h"

void class_14667fdc0::vf9(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint128_t v4;
    uint8_t local_48[16];

    if ((uint8_t)sub_145156720(this->f0x1c_8, 1) != 0) {
        v1 = this->f0x8_32;
        v2 = (void *)a6;
        v3 = (void *)a5;
        sub_140dcc7f0(local_48, ((void *)(*(uint64_u *)a2)), v1);
        *(uint128_t *)(*(uint64_u *)a4 + ((uint64_t)*(uint32_u *)v2 << 4)) = *(uint128_t *)local_48;
        sub_140dcc7f0(local_48, ((void *)(*(uint64_u *)a3)), v1);
        v4 = *(uint128_t *)local_48;
        v5 = *(uint32_u *)v2;
        *(float_u *)(*(uint64_u *)v3 + ((uint64_t)v5 << 2)) = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) + *(float_u *)&local_48[8]) * 0.33333334f;
        *(uint32_u *)v2 = v5 + 1;
    }
    return;
}
