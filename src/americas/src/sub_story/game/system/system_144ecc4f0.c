#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

void sub_144ecc4f0(uint16_t a1, uint32_t a2)
{
    sub_144ecc510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1 << 4)) + 40), a2, 2); return;
}

void sub_144ecc510(struct s_144ecc510_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r9;
    struct s_144ecc510_32 *v1;
    uint8_t v2, v5, v7, v10;
    uint32_t v3, v6, v11, v15;
    uint16_t v4;
    void *v8;
    bool v9;
    uint64_t v12, v13, v14;
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_60[32];

    v1 = (struct s_144ecc510_32 *)a1->f0x8_64;
    v2 = v1->f0x3f_8;
    *(uint32_u *)local_d0 = v2;
    if ((uint32_t)a2 == 15) {
        a2 = (uint32_t)v1->f0x42_8 - 1;
    }
    if (__builtin_expect(!!(a3 != 2), 0)) {
        v3 = (a3 & 0xffffefff) ^ 0x1924;
    } else {
        v3 = 5768;
    }
    v4 = v1->f0x3c_16;
    *(uint32_u *)&local_d0[8] = v3;
    v5 = v1->f0x3e_8;
    v6 = (r9 & 0xffffffffffffff00) | (uint8_t)(v4 > 1);
    if (v5 > 1) {
        v7 = 0;
    } else {
        v7 = v6;
    }
    v8 = (void *)v1 + 56;
    if (v7 == 0) {
        v9 = v5 == 2;
        if (v9) {
            v10 = v4 > 6;
        } else {
            v10 = 0;
        }
        if (v10 == 0) {
            if ((int8_t)v1->f0x45_8 >= 0) {
                if (v9) {
                    *(uint32_u *)&local_d0[4] = 9;
                    *(uint32_u *)&local_d0[16] = a2;
                    v11 = v1->f0x42_8;
                    *(uint32_u *)&local_d0[20] = v11 - (uint32_t)a2;
                    *(uint32_u *)&local_d0[24] = 0;
                    if ((v1->f0x44_8 & 0x10) != 0 || (uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8 || (uint32_t)a2 == v11 - 1) goto L_b13;
                    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_d0[16] = 0;
                    sub_144ecc890(local_a8, local_d0);
                    *(uint64_u *)&local_a8[40] = sub_144ecc8f0(v1);
                    *(uint32_u *)&local_a8[60] = (v1->f0x45_8 & 0x40) == 0 ? (uint32_t)3 : 0xfffffffc;
                    sub_144ecc7f0(local_60, v8, v1->f0xe_16, 1);
                    *(uint64_u *)&local_60[16] = *(uint64_u *)&local_60[16] >> ((uint8_t)a2 & 0x3f);
                    *(uint32_u *)&local_60[24] = *(uint32_u *)&local_60[24] >> ((uint8_t)a2 & 0x1f);
                    *(uint16_u *)&local_60[30] = *(uint16_u *)&local_60[30] - (uint16_t)a2;
                    v12 = (uint64_t)local_60;
                    v13 = (uint64_t)local_a8;
                    v14 = a1->f0x18_64;
                    sub_144ecc800(v12, v13, v14);
                    return;
                }
                if (v5 != 3) {
                    v6 = 0;
                }
                if ((uint8_t)v6 != 0) {
                    *(uint32_u *)&local_d0[4] = 8;
                    *(uint32_u *)&local_d0[16] = a2;
                    *(uint32_u *)&local_d0[20] = v1->f0x42_8 - (uint32_t)a2;
                    *(uint32_u *)&local_d0[24] = 0;
                    goto L_b13;
                }
                *(uint32_u *)&local_d0[4] = 4;
                *(uint32_u *)&local_d0[16] = a2;
                *(uint32_u *)&local_d0[24] = v2 == 22;
                *(uint32_u *)&local_d0[20] = v1->f0x42_8 - (uint32_t)a2;
                *(uint32_u *)&local_d0[28] = 0;
                goto L_b13;
            }
        }
    }
    *(uint32_u *)&local_d0[4] = 5;
    *(uint32_u *)&local_d0[16] = a2;
    *(uint32_u *)&local_d0[20] = v1->f0x42_8 - (uint32_t)a2;
    *(uint32_u *)&local_d0[24] = 0;
    *(uint32_u *)&local_d0[28] = v5 == 3 ? 1 : (uint32_t)v4;
    *(uint32_u *)&local_d0[32] = v2 == 22;
    *(uint32_u *)&local_d0[36] = 0;
L_b13:
    if (__builtin_expect(!!((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
        sub_140164ee0(v1->f0x20_64, local_d0, a1->f0x18_64);
        return;
    }
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_144ecc890(local_a8, local_d0);
    *(uint64_u *)&local_a8[40] = sub_144ecc8f0(v1);
    if ((v1->f0x45_8 & 0x40) != 0) {
        v15 = 0xfffffffc;
    } else {
        v15 = 3;
    }
    *(uint32_u *)&local_a8[60] = v15;
    sub_144ecc7f0(local_60, v8, v1->f0xe_16, 1);
    v12 = (uint64_t)local_60;
    v13 = (uint64_t)local_a8;
    v14 = a1->f0x18_64;
    sub_144ecc800(v12, v13, v14);
    return;
}
