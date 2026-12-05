#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140202200.h"
#include "unsorted/140001000.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140202200(struct s_140202200_0 *a1, struct s_140202200_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7;
    struct s_140202200_35 *v2, *v4;
    uint64_t v3;
    uint8_t local_d8[116];

    if (a1->f0x30c_32 == 12 || a1->f0xe4_32 - 53 < 2) {
        return 0;
    }
    if (!(1.0f >= a4) || a2 == NULL) {
        return 0;
    }
    if (!(a4 >= 0.0f)) {
        return 0;
    }
    *(uint128_t *)local_d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_d8[16] = 0;
    }
    *(uint64_u *)&local_d8[20] = 0;
    v1 = a5;
    *(uint64_u *)&local_d8[32] = 0x3f800000;
    *(uint64_u *)&local_d8[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_d8[112] = 0;
    *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
    a2->f0x10_32 = a2->f0x10_32 + 1;
    v2 = (struct s_140202200_35 *)a2->f0x18_64;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    *(ptr_u *)&local_d8[8] = a2;
    *(uint32_u *)&local_d8[40] = (uint32_t)VCALL(a2, 4)(a2);
    *(uint32_u *)&local_d8[44] = v1;
    *(uint32_u *)&local_d8[48] = v1;
    *(float_u *)&local_d8[60] = a3;
    *(uint32_u *)&local_d8[64] = 0x3ea8f5c3;
    *(float_u *)&local_d8[28] = a4;
    *(uint8_t *)&local_d8[114] = 1;
    *(uint64_u *)&local_d8[104] = sub_1402a23d0(0x21cc0cac, 0x6f0783f5);
    v3 = sub_140bb2c30((void *)a1 + 3040, local_d8);
    v4 = (struct s_140202200_35 *)a2->f0x18_64;
    v5 = a2->f0x10_32;
    a2->f0x10_32 = v5 - 1;
    v6 = v3;
    if (v5 == 1) {
        VCALL(a2, 0)(a2, 1);
    }
    if (v4 != NULL) {
        v7 = v4->f0x10_32;
        v4->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    return v6;
}
