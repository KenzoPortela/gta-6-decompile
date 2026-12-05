#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140322710.h"
#include "unsorted/14000a040.h"
#include "unsorted/14006d200.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f82240.h"

void sub_140322710(struct s_140322710_0 *a1, float a2)
{
    uint64_t v1, v4, v5;
    uint128_t v2, v3, v16, v18;
    void *v6, *v14, *v15;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    float v17;
    uint32_t local_5c;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x33a_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        return;
    }
    v4 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 == 30) {
        v8 = *(uint8_t *)(v6 + 25);
        if (v8 != 30) {
            v9 = v8;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v9 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v9 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v9 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v9 = v13;
                    }
                }
            }
        }
    } else {
        v9 = v7;
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160);
    if (v14 != NULL) {
        v15 = v14 + 168;
        local_5c = 0;
        __unknown("unlifted vcvtph2ps",   v2,   &v16);
        sub_144efd710(v15, 0x833288fb4be7e868, &local_5c);
        v17 = as_f32(local_5c) - as_f32((uint32_t)v16);
        if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
            sub_144f82240(v15, 0x833288fb4be7e868, v16, 0);
            __unknown("unlifted vcvtps2ph",   0.0,   &v18);
            a1->f0x33a_16 = v18;
            a1->f0xeb0_8 = a1->f0xeb0_8 & 0xbf;
        } else {
            a1->f0xeb0_8 = a1->f0xeb0_8 | 0x40;
            sub_144f82240(v15, 0x833288fb4be7e868, f32_fma(as_f32((uint32_t)as_u128(exp2f(*(float_u *)&g_14abbef4c / (a2 * -0.5f)))), v17, as_f32((uint32_t)v16)), 0);
        }
    }
    return;
}
