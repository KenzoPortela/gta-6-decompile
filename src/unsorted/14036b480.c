#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036b480.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458bbbd0.h"
#include "unsorted/1458ee100.h"
#include "unsorted/145cb6730.h"
#include "unsorted/145ef47b0.h"

void sub_14036b480(void)
{
    struct s_14036b480_32 *v1;
    uint32_t v2, v5, v10, v13;
    void *v3, *v8;
    uint64_t v4, v14;
    struct s_14036b480_33 *v6;
    struct s_14036b480_34 *v7;
    uint128_t v9, v12;
    struct s_14036b480_35 *v11;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    v1 = (struct s_14036b480_32 *)sub_145ef47b0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + v4);
            v6 = *(ptr_u *)((v5 == 0 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5) + 16);
            v7 = (struct s_14036b480_34 *)sub_1458ee100();
            v7->f0x0_32 = v6->f0x8_32;
            v8 = (void *)v6 + 16;
            *(uint128_u *)((void *)v7 + 52) = *(uint128_t *)v8;
            v7->f0x4_64 = v6->f0x20_64;
            *(uint128_u *)((void *)v7 + 12) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x28_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x2c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v7->f0x28_64 = v9;
            v7->f0x30_32 = (uint32_t)(v9 >> 64);
            if (v6->f0x30_8 != 0) {
                v10 = 0x3f800000;
            } else {
                v10 = 0;
            }
            v7->f0x1c_64 = v6->f0x34_64;
            v7->f0x24_32 = v10;
            v11 = (struct s_14036b480_35 *)sub_1458bbbd0(local_58);
            *(uint128_u *)((void *)v11 + 48) = *(uint128_t *)v8;
            v11->f0x0_64 = v6->f0x20_64;
            *(uint128_u *)((void *)v11 + 8) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x28_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v12 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v6->f0x2c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v11->f0x24_64 = v12;
            v11->f0x2c_32 = (uint32_t)(v12 >> 64);
            if (v6->f0x30_8 != 0) {
                v13 = 0x3f800000;
            } else {
                v13 = 0;
            }
            v4 = v4 + 4;
            v11->f0x18_64 = v6->f0x34_64;
            v11->f0x20_32 = v13;
        } while ((uint64_t)v2 << 2 != v4);
        v14 = *(uint64_u *)&local_58[8];
        sub_145cb6730(local_58);
        if (v14 != 0) {
            sub_144d9c130(v14); return;
        }
    } else {
        sub_145cb6730(local_58);
    }
    return;
}
