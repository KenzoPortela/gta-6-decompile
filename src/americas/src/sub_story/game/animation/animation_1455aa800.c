#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455aa800.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/network/network_141f67be0.h"

int32_t sub_1455aa800(struct s_1455aa800_0 *a1)
{
    uint32_t v1, v4, v14, v16, v17, v20, v23, v24, v25, v26;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v13, *v18, *v22;
    uint128_t v15, v19, v21;

    v1 = *(uint32_u *)&g_147445e40;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1 - 1;
    v5 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v6 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v5 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v7 = ((v5 + 0x52dce729) ^ 0x10) + v6;
    v8 = v6 + v7;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v13 = *(ptr_u *)&g_147445e48;
    v14 = ((v12 >> 33) ^ v12) + ((v11 >> 33) ^ v11);
    v15 = (uint8_t)v14 & 0x7f;
    v16 = v14 >> 7;
    for (;;) {
        v17 = v16 & v4;
        v18 = v13 + (uint64_t)v17 * 400;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = *(uint128_u *)a1;
            v22 = v18 + 16;
            v23 = (uint16_t)v20;
            do {
                v24 = ctz32(v23);
                if (v21 == *(uint128_u *)(v22 + (uint64_t)v24 * 24)) {
                    return v24 | (v17 << 4);
                }
                v25 = (v23 - 1) & v23;
                v23 = v25;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
            v26 = 0xffffffff;
            break;
        }
        v16 = v17 + 1;
    }
    return v26;
}
