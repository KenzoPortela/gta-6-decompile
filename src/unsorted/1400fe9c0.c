#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/14043b750.h"
#include "unsorted/1404411c0.h"
#include "unsorted/14063af30.h"
#include "unsorted/144a687d0.h"
#include "unsorted/144e99350.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f9f580.h"
#include "unsorted/14509a340.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451cf970.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/1455d56e0.h"
#include "unsorted/1455d5700.h"

void sub_1400fe9c0(struct s_1400fe9c0_0 *a1, uint32_t a2)
{
    a1->f0x940_32 = a2;
    return;
}

void sub_1400fe9d0(struct s_1400fe9d0_0 *a1, struct s_1455d5700_1 *a2, void *a3)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    uint64_t v3;
    uint128_t v7, v8;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if ((a1->f0xca0_32 >> 11) & 1) {
        a1->f0xca0_32 = a1->f0xca0_32 & 0xfffff7ff;
        sub_1400fe9c0(a1, a1->f0x8f4_32 + 1);
        sub_144f9f580((void *)a1 + 2384, a1->f0x8f4_32 + 1);
    }
    v1 = (void *)a1 + 2384;
    local_6c = 0;
    if ((uint8_t)sub_14509a340(v1, &local_6c) != 0) {
        v2 = a1->f0xabc_32;
        if (a1->f0xc98_32 == 0) {
            v3 = sub_1452b6800(a1->f0xc58_32);
        } else {
            v3 = 0;
        }
        sub_1451b46d0(a1, v1, local_6c, v3, v2);
        if ((int32_t)a1->f0x940_32 >= 1) {
            if ((int32_t)a1->f0x8f4_32 > -1) {
                if (*(uint8_t *)a1->f0xc38_64 != 1) {
                    return;
                }
                sub_1455d5700(a1, a2); return;
            }
            v4 = (int16_t)a1->f0xa68_16;
            v5 = (void *)a1 + 2240;
            v6 = v4 - 1;
            a1->f0x8e4_32 = v6;
            a1->f0x8e8_32 = v4;
            if (a3 == NULL) {
                v7 = *(uint128_u *)sub_144eb7050(v1, v6);
                v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)sub_144eb7050(v1, v4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            } else {
                v8 = *(uint128_t *)a3;
            }
            *(uint128_t *)v5 = v8;
            if ((uint8_t)sub_144a687d0(a1, v5) == 0) {
                sub_14043b750(a1->f0xc38_64, 1);
            } else {
                a1->f0xa68_16 = a1->f0x8f4_32 + 1;
                sub_1455d5700(a1, a2);
                sub_1451cf970(a1);
            }
            sub_1404411c0(a1, local_58);
            sub_144e99350(a1, local_68);
            sub_1455d56e0(a1, local_68, local_58);
            if (*(uint8_t *)a1->f0xc38_64 != 1) {
                return;
            }
            sub_1455d5700(a1, a2); return;
        }
    }
    sub_14043b750(a1->f0xc38_64, 1);
    if (*(uint8_t *)a1->f0xc38_64 != 1) {
        return;
    }
    sub_1455d5700(a1, a2); return;
}
