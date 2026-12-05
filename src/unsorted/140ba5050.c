#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba5050.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1422f9ec0.h"
#include "unsorted/1422f9ee0.h"

void sub_140ba5050(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    struct s_140ba5050_32 *v3;
    struct s_1422f9ee0_0 *v4;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    local_38 = v1;
    v3 = (struct s_140ba5050_32 *)sub_140ba50d0(a1, a2, &local_38);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x14_32 <= 1) {
            if ((uint8_t)sub_1422f9ec0(v3->f0x10_32, v3->f0x18_64, (uint32_t)v2, (uint32_t)(v2 >> 32)) != 0) {
                return;
            }
        }
        v4 = (struct s_1422f9ee0_0 *)a5;
        local_40 = v1;
        sub_1422f9ee0(v4, &local_40);
    }
    return;
}

uint64_t sub_140ba50d0(uint32_t a1, void *a2, struct s_140ba50d0_2 *a3)
{
    return sub_140ba50e0(a1, a2, a3->f0x0_32, a3->f0x4_32);
}

uint64_t sub_140ba50e0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v10, v11;
    void *v4;
    uint64_t v9;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a4 & 0x7f;
    v2 = a4 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (uint16_t)v6;
            for (;;) {
                v8 = ctz32(v7);
                v9 = (uint64_t)v4 + 16 + (v8 << 4);
                if (*(uint32_u *)v9 == a3 && *(uint32_u *)(v9 + 4) == a4) {
                    v10 = (v3 << 4) | v8;
                    if (__builtin_expect(!!(v10 != -1), 0)) {
                        return *(uint64_u *)(a2 + (uint64_t)(v10 >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
                    }
                    return 0;
                }
                v11 = (v7 - 1) & v7;
                if (v11 == 0) break;
                v7 = v11;
            }
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            return 0;
        }
        v2 = v3 + 1;
    }
}
