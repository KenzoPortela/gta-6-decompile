#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049bf80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/145270110.h"

void sub_14049bf80(uint32_t a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14049bfc0_0 *v1;

    v1 = (struct s_14049bfc0_0 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14049bfc0(v1, a2, a3, a4); return;
}

void sub_14049bfc0(struct s_14049bfc0_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    float v1, v3;
    void *v2;
    v256_t v4;
    uint8_t local_48[64];

    v1 = a1->f0x258_f32;
    if (v1 == a2) {
        return;
    }
    a1->f0x258_f32 = a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 > 0.0f && (*(uint16_u *)(v2 + 150) & 0xf) == 5) {
        *(uint16_u *)(v2 + 136) = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v2 + 32) + 60) * 4.0f);
    }
    v3 = a2 + -1.0f;
    v4 = *(v256_u *)(v2 + 96);
    *(v256_u *)local_48 = *(v256_u *)(v2 + 64);
    *(v256_u *)&local_48[32] = v4;
    *(float_u *)&local_48[28] = v3;
    *(float_u *)&local_48[44] = v3;
    class_14633e180__vf46_off1((struct class_1462e6510 *)v2, local_48, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 0);
    return;
}
