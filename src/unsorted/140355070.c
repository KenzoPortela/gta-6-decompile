#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140355070.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9d8d0.h"
#include "unsorted/144e93230.h"
#include "unsorted/144f57850.h"
#include "unsorted/145086680.h"
#include "unsorted/1455b3070.h"
#include "unsorted/1455b30a0.h"
#include "unsorted/1455b30d0.h"

uint64_t sub_140355070(void *a1, struct s_140355070_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_140355070_32 *v1;
    void *v2, *v11;
    uint32_t v3, v4, v9, v10, v13, v14, v24;
    struct s_142663bd0_0 *v5;
    uint64_t v6, v15, v17, v18, v19, v22, v23;
    uint128_t v7, v8;
    int16_t v12;
    int32_t v16, v21;
    v256_t v20;
    uint8_t local_4d8[56];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint8_t local_498[42];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_43c[964];

    v1 = (struct s_140355070_32 *)a6;
    v2 = (void *)a5;
    if (v1 != NULL) {
        v3 = v1->f0xa0_32;
        v4 = v3 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v4) != 0) {
            v5 = (struct s_142663bd0_0 *)sub_144f57850(v3);
            if (v5 != NULL) {
                *(uint32_u *)local_43c = 0;
                if (((v3 > 0xfffbffff) | (((uint8_t)(v3 >> 16) & 1) == 0)) != 0) {
                    sub_144d9d8a0((uint16_t)v4, &local_4a0);
                    v6 = sub_142663bd0(v5, local_4a0, local_43c);
                } else {
                    sub_144d9d8d0((uint16_t)v4, &local_49c);
                    v6 = sub_142663c30(v5, local_49c, local_43c);
                }
                if ((uint8_t)v6 != 0) {
                    *(uint32_u *)a3 = *(uint32_u *)local_43c;
                    if (v2 == NULL) {
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    *(uint8_t *)v2 = 1;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v7 = *(uint128_t *)a2;
    v8 = a2->f0x4_32;
    v9 = (uint32_t)sub_1455b3070(v7);
    v10 = (uint32_t)sub_1455b30a0(v8);
    if (((v9 < 60) & (v10 < 68)) != 0) {
        v11 = a1 + (uint64_t)((uint32_t)((v9 << 6) + ((uint64_t)v9 << 2)) + v10) * 12;
        v12 = *(uint16_u *)(v11 + 320);
        if (v12 < 1) {
            return 0;
        }
        v13 = *(int16_u *)(v11 + 322);
        v14 = v13;
        do {
            ((float (*)(FD_ANYARGS))sub_1455b30d0)((uint64_t)v14 * 44 + *(uint64_u *)a1, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a3, a4, v2,   &v15);
            if ((uint8_t)v15 != 0) {
                return v15;
            }
            v16 = v14 + 1;
            v14 = v16;
        } while ((int32_t)v14 < (int32_t)(v12 + v13));
        return v15;
    }
    v17 = 0;
    do {
        v18 = (uint64_t)local_4d8 + v17;
        v19 = v18 + 172;
        sub_144e93a10(v19);
        sub_144e93a10(v18 + 180);
        sub_144e93a10(v18 + 188);
        sub_144e93a10(v18 + 196);
        *(uint128_u *)(v18 + 156) = 0;
        sub_144e93a10(local_498);
        v20 = zext256_64(*(uint64_u *)local_498);
        *(v256_u *)v19 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        *(uint32_u *)(v18 + 212) = 0;
        *(uint64_u *)(v18 + 204) = 0;
        v17 = v17 + 60;
    } while (v17 != 960);
    *(uint32_u *)&local_43c[960] = 0;
    local_458 = v_fadd32x4(v7, u128(0x3f80000000000000, 0x3f8000003f800000));
    local_468 = v_fadd32x4(v7, u128(0xbf80000080000000, 0xbf800000bf800000));
    sub_145087320(a1 + 0xc07c, &local_468, &local_458, local_43c);
    v21 = *(uint32_u *)&local_43c[960];
    if (v21 < 1) {
        return 0;
    }
    v22 = 0;
    do {
        v23 = (uint64_t)local_4d8 + v22;
        v24 = *(uint32_u *)(v23 + 212);
        *(uint64_u *)local_498 = pshufb(*(uint128_u *)(v23 + 156), 0xd0c090805040100);
        *(uint32_u *)&local_498[24] = v24;
        *(uint8_t *)&local_498[28] = 0;
        *(uint128_u *)&local_498[8] = 0;
        *(uint8_t *)&local_498[41] = (*(uint8_t *)&local_498[41] & 0xe0) | 4;
        ((float (*)(FD_ANYARGS))sub_1455b30d0)(local_498, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a3, a4, v2,   &v6);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v22 = v22 + 60;
    } while ((uint64_t)((int64_t)v21 * 60) != v22);
    return 0;
}
