#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a61a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140a61c70.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e24560.h"
#include "unsorted/1452340d0.h"

int8_t sub_140a61a60(struct s_140a61a60_0 *a1, void *a2)
{
    struct s_140a61a60_32 *v1;
    struct s_140a61a60_33 *v2, *v10;
    struct s_140a61a60_34 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v13, *v14;
    uint64_t v6, v9;
    struct s_140a61a60_35 *v7;
    uint8_t v15;
    struct s_140a61a60_36 *v16;
    uint128_t v17;

    v1 = (struct s_140a61a60_32 *)a1->f0x10_64;
    v2 = (struct s_140a61a60_33 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_140a61a60_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 == NULL) goto continue_b19;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b19;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return v2 != NULL;
                }
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    return v2 != NULL;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return v2 != NULL;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return v2 != NULL;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return v2 != NULL;
                }
                v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(v14 + 48) != 2) {
                    return v2 != NULL;
                }
                if (sub_145234970(v2, 1, 1) != (uint64_t)v2) {
                    v15 = *(uint8_t *)(v14 + 250);
                    if ((uint8_t)sub_144e24560(*(uint64_u *)(v14 + 32), v15) == 0) {
                        if (v15 > 11 || !(((uint32_t)3586 >> ((uint32_t)v15 & 0x1f)) & 1)) {
                            return v2 != NULL;
                        }
                    }
                }
                v16 = *(ptr_u *)a2;
                ((void (*)(FD_ANYARGS))sub_140a61be0)(a1,   &v17);
                sub_14042fa70(v16->f0x50_64, 0x74d5e091, v17);
                return v2 != NULL;
            continue_b19:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_140a61a60_34 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return v2 != NULL;
}

void sub_140a61be0(struct s_140a61be0_0 *a1)
{
    struct s_140a61be0_32 *v1;
    uint64_t v2;
    float v3, v4;

    v1 = (struct s_140a61be0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 != NULL) {
        v2 = sub_140a61c70(v1->f0x9c_32, 0xa4b0ff16, 0x8c2c0435);
        v3 = *(float_u *)(a1->f0x8_64 + ((uint64_t)(uint8_t)v2 << 2) + 20);
        v4 = f32_fma(v3, 0.017453292f, a1->f0x38_f32) / (v3 * 0.034906585f);
        a1->f0x3c_32 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    return;
}
