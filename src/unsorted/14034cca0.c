#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14034cca0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450cb3e0.h"
#include "unsorted/145206b00.h"

uint64_t sub_14034cca0(struct s_14034cca0_0 *a1, void *a2, struct s_144eb41a0_0 *a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v4, *v12;
    uint32_t v2, v16;
    uint64_t v3, v10, v13;
    uint8_t v5, v6, v7, v8, v9, v11, v14, v15;
    uint8_t local_101;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    *(uint32_u *)a2 = 0xffffffff;
    *(ptr_u *)&local_f8[40] = a2;
    local_101 = a4;
    *(uint128_t *)local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(local_a8, &local_c8);
    local_b8 = local_c8;
    v1 = (void *)sub_145206b00(a1, &local_b8, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint128_t *)&local_a8[16] = local_c8;
    sub_1450cb3e0(a3, local_88);
    if (a1->f0x8_16 == 0) {
        v2 = 0xffffffff;
    } else {
        *(ptr_u *)&local_f8[32] = a3;
        *(uint64_u *)&local_f8[24] = 0;
        v3 = 0;
        v2 = 0xffffffff;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            v5 = a1->f0xbc_8 & 1;
            *(uint128_t *)local_f8 = *(uint128_t *)&local_a8[16];
            if ((uint8_t)VCALL(v4, 11)(v4, local_f8, v5)   == 0) {
                v6 = a1->f0xbc_8 & 1;
                *(uint128_t *)local_f8 = *(uint128_t *)local_88;
                if ((uint8_t)VCALL(v4, 11)(v4, local_f8, v6)   == 0) {
                    v7 = a1->f0xbc_8 & 1;
                    *(uint128_t *)local_f8 = *(uint128_t *)&local_88[16];
                    if ((uint8_t)VCALL(v4, 11)(v4, local_f8, v7)   == 0) {
                        v8 = a1->f0xbc_8 & 1;
                        *(uint128_t *)local_f8 = *(uint128_t *)&local_88[32];
                        if ((uint8_t)VCALL(v4, 11)(v4, local_f8, v8)   == 0) {
                            v9 = a1->f0xbc_8 & 1;
                            *(uint128_t *)local_f8 = *(uint128_t *)&local_88[48];
                            if ((uint8_t)VCALL(v4, 11)(v4, local_f8, v9)   == 0) goto continue_b8;
                        }
                    }
                }
            }
            v10 = *(uint64_u *)&local_f8[24];
            v11 = a5;
            v12 = *(ptr_u *)v4;
            v13 = *(uint64_u *)&local_f8[32];
            v14 = local_101;
            local_100 = v2;
            v15 = (uint8_t)v10 & 1;
            VTCALL(v12, 2)(v4, &local_fc, v13, v14, v11, v15);
            v16 = local_fc;
            v2 = v15 == 0 ? ((uint16_t)v16 == 0xffff ? local_100 : v16) : local_100;
            *(uint64_u *)&local_f8[24] = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | ((uint16_t)v16 != 0xffff));
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < a1->f0x8_16);
    }
    v1 = *(ptr_u *)&local_f8[40];
    *(uint32_u *)v1 = v2;
    return (uint64_t)v1;
}
