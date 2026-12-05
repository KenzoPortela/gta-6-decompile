#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140116df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_140116df0(void *a1, struct s_140116df0_1 *a2)
{
    uint32_t v1, v4, v8, v11, v15;
    int32_t v2;
    uint64_t v3, v6, v12;
    uint8_t v5;
    struct s_140116df0_35 *v7, *v13;
    void *v9, *v10, *v14;
    uint64_t local_80;
    uint8_t local_78[12];

    sub_144de5390(a1, local_78);
    v1 = *(uint32_u *)&local_78[8];
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_32 * v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a2->f0x14_8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x1237d_8 != v5) {
        v7->f0x1237d_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123fd_8 != v5) << 18) | (v7->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    if (v7->f0x12320_64 != 0) {
        v7->f0x12320_64 = 0;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    if (v7->f0x12530_32 != 0) {
        *(v256_t *)((void *)v7 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12618) = v256(0, 0, 0, 0);
        v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
    }
    v7->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v8 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1 / (float)v2));
    if (v7->f0x12638_64 != v3) {
        v7->f0x12638_64 = v3;
        v7->f0x12523_8 = v7->f0x12523_8 | 1;
    }
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
    if (v9 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
        }
        sub_14248ce00(v7, v4, v8, 0, 0);
        if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v7) == 0) {
            return;
        }
        v10 = (void *)v7->f0x12198_64;
        while ((*(uint32_u *)v10 & 0xe000000) != 0x2000000) {
            sub_140037a50(v10, 0, 1);
        }
        sub_140056cb0(v7, __noarg, __noarg); return;
    }
    if ((uint32_t)VCALL(v9, 1)(v9)   == 0) {
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = v11;
        if ((uint8_t)VCALL(v9, 8)(v9, a1, v12)   == 0) goto continue_b26;
        VCALL(v9, 2)(v9, v12);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v6;
        sub_14248ce00(v13, v4, v8, 0, 0);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v14 = (void *)v13->f0x12198_64;
                if ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                    local_80 = (uint64_t)v14;
                    for (;;) {
                        sub_140037a50(local_80, 0, 1);
                        if ((*(uint32_u *)local_80 & 0xe000000) == 0x2000000) break;
                    }
                }
                sub_140056cb0(v13, __noarg, __noarg);
            }
        }
        VCALL(v9, 3)(v9, v12);
    continue_b26:
        v15 = v11 + 1;
        if (v15 < (uint32_t)VCALL(v9, 1)(v9)) {
            v11 = v15;
        } else {
            break;
        }
    }
    return;
}
