#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140126950.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14004c170.h"
#include "unsorted/144f3d9c0.h"

uint64_t sub_140126950(struct s_140126950_0 *a1, struct s_144f3da30_2 *a2, struct s_140126950_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint16_t a7, uint8_t a8)
{
    struct s_140126950_32 *v1;
    float v2;
    int8_t v3;
    int32_t v4;
    void *v5, *v7, *v18;
    uint64_t v6, v15, v16, v17;
    uint32_t v8, v10, v11, v12, v13, v19;
    uint8_t v9;
    uint16_t v14;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[144];

    if (a3->f0x380_32 == 1) {
        return (uint64_t)a3;
    }
    v1 = (struct s_140126950_32 *)a6;
    if ((int32_t)v1->f0x8_32 < 1) {
        return (uint64_t)a3;
    }
    v2 = as_f32(a5);
    v3 = a7;
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_f8 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    sub_144f3d9c0(a1, local_d8, a2, a3, a4, &local_f8, &local_e8);
    v4 = v1->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)v1->f0x0_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)(v7 + 16), *(uint128_u *)v7, 0, 1, 2, 7);
            v6 = v6 + 176;
        } while ((uint64_t)((int64_t)v4 * 176) != v6);
    }
    if (v3 > -1) {
        v8 = 0x7ffffff;
    } else {
        v8 = a1->f0x1a0_32;
    }
    v9 = a8;
    if ((v3 & 1) == 0) {
        v10 = 0x7ffffff;
    } else {
        v10 = a1->f0x198_32;
    }
    if (v9 == 0) {
        v11 = 0x7ffffff;
    } else {
        v11 = a1->f0x1a8_32;
    }
    v12 = 0.0f >= v2 ? v11 : 0x7ffffff;
    v13 = ~a1->f0x1b0_32 & (v8 & v10 & v12) & a1->f0x180_32 & 0x7ffffff;
    if (v13 == 0) {
        a3 = (struct s_140126950_2 *)(uint64_t)v12;
        return (uint64_t)a3;
    }
    v14 = a7;
    v15 = ctz64((uint64_t)v13);
    v16 = v13;
    do {
        v17 = a1->f0x180_64;
        v18 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v15 > 63 ? v17 : v17 & (shl64(1, (uint8_t)v15) - 1)) << 3));
        if (v14 != 0) {
            v19 = ~(uint32_t)VCALL(v18, 10)(v18);
            if ((v14 & (uint16_t)v19) != 0) {
                a3 = (struct s_140126950_2 *)(uint64_t)v19;
                goto continue_b15;
            }
        }
        a3 = (struct s_140126950_2 *)VCALL(v18, 13)(v18, local_d8, v1);
    continue_b15:
        v16 = v16 & ~((uint64_t)1 << (v15 & 0x3f));
        v15 = ctz64(v16);
    } while (v16 != 0);
    return (uint64_t)a3;
}
