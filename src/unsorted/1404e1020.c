#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e1020.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/14111d360.h"
#include "unsorted/141a44110.h"
#include "unsorted/141eb53f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/1452c83d0.h"

void class_1463374d0__vf6(uint64_t a1, struct s_1404e1020_1 *a2, struct s_1404e1020_2 *a3)
{
    struct s_1404e1020_32 *v1;
    struct s_1404e1020_34 *v2;
    uint64_t v3, v5, v7, v10, v20;
    uint32_t v4, v8;
    struct s_1404e1020_35 *v6;
    void *v9;
    bool v11;
    struct s_1404e1020_36 *v12;
    uint8_t v13;
    float v14;
    uint128_t v15, v17, v18, v19;
    int32_t v16;
    struct s_141a44110_0 *v21;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[120];
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_1404e1020_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    if (a3->f0x2_8 != 0) {
        return;
    }
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    v3 = VCALL(v2, 47)(v2);
    v4 = a3->f0x1c_32;
    if (((v4 != 0) & (uint8_t)v3) != 1) {
        return;
    }
    *(uint64_u *)local_f8 = 0xffffffff00000000;
    *(uint64_u *)&local_f8[64] = 0xffffffff00000000;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[48] = 0;
    *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[112] = 0;
    v5 = 0;
    v6 = (void *)a3 + 32;
    v7 = (uint64_t)a3 + (uint64_t)v4 * 120 + 32;
    for (;;) {
        if ((int32_t)v5 > 1) break;
        v8 = v6->f0x4c_32;
        if (v8 == 0) goto continue_b12;
        v9 = (void *)v6->f0x50_64;
        v10 = 0;
        do {
            v11 = (int32_t)v5 > 1;
            if (!v11) {
                v12 = *(ptr_u *)(v9 + v10);
                if (v12 != NULL) {
                    if (v12->f0x180c_32 != 2) goto continue_b11;
                    *(ptr_u *)&local_148[40] = v9;
                    v13 = v12->f0x15f0_8;
                    *(uint64_u *)&local_148[48] = v7;
                    *(uint64_u *)&local_148[56] = v5;
                    if ((uint8_t)sub_1452c83d0(v13) == 0) {
                        v5 = *(uint64_u *)&local_148[56];
                    } else if (v12->f0x15e8_8 != 2) {
                        v5 = *(uint64_u *)&local_148[56];
                    } else {
                        v14 = a3->f0xc_f32;
                        if (v14 >= 10.0f) {
                            sub_14111dea0(v12, &local_108);
                            v15 = local_108;
                            v16 = *(uint64_u *)&local_148[56];
                            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v18 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0x42a00000, (uint32_t)-(int32_t)(80.0f < v14), 0, 32), u128(0xba83126fba83126f, 0xba83126fba83126f), u128(0xb851b717b851b717, 0xb851b717b851b717))) * v14);
                            v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)v12 + 32));
                            v20 = (uint64_t)local_148 + ((int64_t)v16 << 6);
                            *(uint128_t *)(v20 + 96) = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                            *(uint64_u *)(v20 + 80) = v12->f0x30_64;
                            *(uint128_t *)(v20 + 112) = v19;
                            v5 = (uint32_t)(v16 + 1);
                            v9 = *(ptr_u *)&local_148[40];
                            v7 = *(uint64_u *)&local_148[48];
                            goto continue_b11;
                        }
                        v5 = *(uint64_u *)&local_148[56];
                    }
                    v9 = *(ptr_u *)&local_148[40];
                    v7 = *(uint64_u *)&local_148[48];
                    goto continue_b11;
                }
            }
            if (v11) break;
        continue_b11:
            v10 = v10 + 8;
        } while ((uint64_t)v8 << 3 != v10);
    continue_b12:
        v6 = (void *)v6 + 120;
        if ((uint64_t)v6 == v7) {
            if ((int32_t)v5 >= 1) break;
            return;
        }
    }
    if (sub_144e98ae0(v2->f0x170_64) == 0) {
        v21 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v21 == NULL) {
            return;
        }
        if ((uint8_t)sub_141a44110(v21) == 0) {
            return;
        }
        if (sub_144e98ae0(v2->f0x170_64) == 0) {
            return;
        }
    }
    *(ptr_u *)local_68 = local_f8;
    *(uint32_u *)&local_68[8] = 2;
    local_78 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    sub_141eb53f0(v1, local_68, &local_78);
    return;
}
