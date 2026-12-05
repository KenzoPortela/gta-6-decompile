#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141218ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141219100.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141705400.h"
#include "unsorted/1455db8cc.h"

void sub_141218ee0(struct s_141218ee0_0 *a1)
{
    uint128_t v1, v2;
    uint32_t v3, v6, v8, v9;
    uint8_t v4, v11, v12;
    struct s_141218ee0_37 *v5;
    struct s_141218ee0_38 *v7;
    uint64_t v10;
    uint8_t local_40[12];
    uint8_t local_34[12];

    a1->f0x2c_32 = 0x1ffff;
    v1 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    sub_141219100(a1, 10);
    sub_141219100(a1, 9);
    ((void (*)(FD_ANYARGS))sub_141219100)(a1, 1,   &v2);
    if ((~v_sext32to64x2((uint64_t)v_eq32x4(v1 & u128(0x8000000080000, 0x8000000080000), u128(0x8000000080000, 0x8000000080000))) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        a1->f0x22_8 = a1->f0x22_8 & 0xfe;
        return;
    }
    sub_141705400(local_40);
    *(uint32_u *)&local_40[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_1455db994();
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(uint32_u *)&local_40[8] & 0xffe7ffff;
        v4 = v5->f0x8_8 == 0;
    }
    v6 = *(uint32_u *)local_40 | 0x180000;
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint32_u *)&local_40[4] & 0xffe7ffff;
    *(uint32_u *)local_40 = v6;
    v9 = v8 | 0x80000;
    v10 = v7->f0x1448_64;
    *(uint32_u *)&local_40[4] = v9;
    *(uint32_u *)&local_40[8] = v10 == 0 ? 0 : v3;
    if (v4 == 0) {
        *(uint32_u *)local_34 = v6;
        *(uint32_u *)&local_34[4] = v9;
    } else {
        sub_1455db994();
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_34 = *(uint32_u *)local_40;
        if (v11 == 0) {
            sub_1455db994();
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_34[4] = *(uint32_u *)&local_40[4];
            if (v12 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_34[4] = *(uint32_u *)&local_40[4];
        }
    }
    *(uint32_u *)&local_34[8] = *(uint32_u *)&local_40[8];
    sub_141360120(a1, 10, local_34, 0);
    a1->f0x22_8 = a1->f0x22_8 & 0xfe;
    return;
}
