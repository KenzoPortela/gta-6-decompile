#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093e4a0.h"
#include "unsorted/140049600.h"
#include "unsorted/140063cc0.h"
#include "unsorted/141e00f20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145024900.h"
#include "unsorted/145256ba0.h"

void sub_14093e4a0(uint32_t a1, struct s_14093e4a0_1 *a2)
{
    struct s_14093e4a0_1 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v13, v16, v17, v18, v19, v20, v23, v27;
    bool v7;
    uint128_t v9, v15;
    void *v12, *v14, *v25, *v26;
    uint64_t v21, v22, v24, v28;
    uint32_t local_a34;
    uint64_t local_a30;
    uint8_t local_a28[17];
    uint8_t local_a10[17];
    uint8_t local_9f8[16];
    uint8_t local_9e8[2408];
    uint8_t local_80[64];

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        if (v1->f0x5_8 != 1) goto continue_b19;
        v2 = v1->f0x0_32;
        *(uint32_u *)local_a28 = v2;
        sub_145024900(&g_14a1f2260, local_a10, local_a28);
        if (*(uint8_t *)&local_a10[16] == 1) {
            v3 = *(uint32_u *)&local_a10[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_a10 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
        }
        if (v1->f0x4_8 != 0) goto continue_b19;
        v4 = v1->f0x0_32;
        if (*(uint32_u *)(sub_144e929d0(v4) + 476) < 7) goto continue_b19;
        v5 = *(uint32_u *)&g_14a1f2280;
        if (v5 != 0) {
            v6 = v4 & 0x3fffff;
            v7 = v6 == 0x3fffff;
            v8 = v7 ? 0xffffffff : v6;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            v11 = v5 - 1;
            v12 = *(ptr_u *)&g_14a1f2288;
            for (;;) {
                v13 = v10 & v11;
                v14 = v12 + (uint64_t)v13 * 0x9d90;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    local_a34 = v11;
                    local_a30 = (uint64_t)v12;
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = *(uint32_u *)(v14 + 16 + (uint64_t)v18 * 2520) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v6 == v19) & (v6 != 0x3fffff)) : (uint32_t)v7) != 0) {
                            if ((v18 | (v13 << 4)) != -1) goto continue_b19;
                            goto break_b16;
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                    v11 = local_a34;
                    v12 = (void *)local_a30;
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v10 = v13 + 1;
            }
        }
    break_b16:
        *(ptr_u *)&local_9f8[8] = local_9e8;
        v21 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)local_9f8 = 300;
        *(uint64_u *)&local_9e8[2400] = 16;
        *(uint64_u *)local_a10 = 0;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        *(uint32_u *)&local_a10[8] = (uint32_t)v22 & 0x7fff;
        *(uint8_t *)&local_a10[16] = 0;
        *(uint32_u *)&local_a10[12] = v1->f0x0_32;
        sub_141e00f20(&g_14a1f2280, local_a28, v1);
        if (*(uint8_t *)&local_a28[16] == 1) {
            v23 = *(uint32_u *)&local_a28[12];
            v24 = (uint64_t)(v23 & 0xf) * 2520 + ((uint64_t)(v23 >> 4) * 0x9d90 + *(uint64_u *)local_a28);
            v25 = (void *)(v24 + 48);
            *(uint32_u *)(v24 + 16) = v1->f0x0_32;
            *(uint128_u *)(v24 + 24) = *(uint128_u *)local_a10;
            *(uint8_t *)(v24 + 40) = *(uint8_t *)&local_a10[16];
            *(uint64_u *)(v24 + 56) = v24 + 64;
            *(uint64_u *)v25 = 300;
            sub_1452578f0(v25, local_9f8);
            v26 = (void *)(v24 + 2464);
            *(uint64_u *)v26 = 16;
            v27 = *(uint32_u *)&local_9e8[2404];
            if (v27 != 0) {
                if (v27 > 16) {
                    *(uint32_u *)v26 = v27;
                }
                memcpy(v24 + 2472, local_80, (uint64_t)v27 << 2);
                *(uint32_u *)(v24 + 2468) = v27;
            }
        }
        *(uint64_u *)&local_9e8[2400] = 16;
        *(uint32_u *)&local_9f8[4] = 0;
        v28 = *(uint64_u *)&local_9f8[8];
        if ((uint64_t)local_9e8 != v28 && v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b19:
        v1 = (void *)v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return;
}
