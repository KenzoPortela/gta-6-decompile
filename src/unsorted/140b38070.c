#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b38070.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140950df0.h"
#include "unsorted/140b381d0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/144e929d0.h"

int32_t sub_140b38070(struct s_140b38070_0 *a1, struct s_140b38070_1 *a2, struct s_140b38070_2 *a3, void *a4)
{
    uint128_t v1, v5, v10;
    uint32_t v2, v4, v6, v9;
    uint8_t v3, v7;
    float v8;
    struct s_140b38070_32 *v11;
    uint64_t v12;
    uint8_t local_88[112];

    v1 = *(uint128_t *)a4;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = v_fcmp_ugt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4700000047000000, 0x4700000047000000));
        v6 = movemask64x2(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
        if (((uint8_t)v6 & 1) != 0) {
            v4 = v6;
        } else {
            v7 = (uint8_t)v6 >> 1;
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
            if (v7 == 0) {
                v8 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
                if (v8 >= -1700.0f) {
                    if (2700.0f >= v8) {
                        if (a2->f0x4_32 == -1) {
                            *(uint8_t *)local_88 = 0;
                            *(v256_u *)&local_88[72] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_88[104] = 0x101010100000000;
                            *(uint32_u *)&local_88[4] = a3->f0x2c_32;
                            *(uint32_u *)&local_88[24] = a3->f0x28_32;
                            *(uint8_t *)&local_88[50] = 0;
                            *(uint16_u *)&local_88[48] = 0;
                            v9 = a3->f0x1c_32;
                            v10 = *(uint128_u *)((void *)a3 + 32);
                            *(uint128_t *)&local_88[32] = *(uint128_t *)a4;
                            *(uint8_t *)&local_88[48] = a3->f0x30_8 & 1;
                            *(ptr_u *)&local_88[56] = a3;
                            *(ptr_u *)&local_88[64] = (void *)a3 + 8;
                            *(uint128_u *)&local_88[8] = v_shuffle64x2(insert128(*(uint128_u *)((void *)a3 + 24), v9, 32, 32), v10, 0, 2);
                            sub_140b381e0(local_88, a2, 0, 1);
                        }
                        v11 = (struct s_140b38070_32 *)sub_144e929d0(a3->f0x2c_32);
                        if (v11 == NULL) {
                            v12 = 0;
                        } else {
                            v12 = v11->f0x60_64;
                        }
                        return sub_140b381d0(a1, a2, v12);
                    }
                }
            }
        }
    }
    a1->f0x0_32 = 0xffbfbfbf;
    a1->f0x4_8 = 0;
    return v4;
}
