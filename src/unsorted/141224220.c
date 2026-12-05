#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141224220.h"
#include "unsorted/140004b40.h"
#include "unsorted/141dfe640.h"
#include "unsorted/142b002f0.h"
#include "unsorted/142b26690.h"
#include "unsorted/144d9dab0.h"

void sub_141224220(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v5, v11, v13, v14, v17, v18, v19, v20, v21, v23, v25, v28, v30, v31;
    void *v6, *v15, *v24;
    uint64_t v7, v8, v9, v10, v22, v26, v27, v29;
    uint128_t v12, v16;
    uint64_t local_58;
    uint8_t local_50[17];

    v1 = a6;
    v2 = a5;
    sub_140004b40(&g_147bd6148);
    v3 = a4 < 0xfffffffe ? a4 : 0xfffffffe;
    if ((((uint8_t)a3 == 0) | (a2 != 0)) == 0) {
        v4 = 0;
    } else {
        v4 = a3;
    }
    if (a4 == 0) {
        v5 = *(uint32_u *)&g_147bd6130;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_147bd6138;
            v7 = ((uint64_t)a2 << 8) | ((uint64_t)a1 << 16);
            v8 = v4 | v7;
            v9 = ((v7 >> 33) ^ v8) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = (v10 >> 33) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & (v5 - 1);
                v15 = v6 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v15 + 16 + (v19 << 4)) == v8) {
                            v20 = v19 | (v14 << 4);
                            if (v20 == -1) goto break_b7;
                            sub_142b002f0(v20);
                            goto break_b7;
                        }
                        v21 = (v18 - 1) & v18;
                        if (v21 == 0) break;
                        v18 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    } else {
        v22 = v4 | (((uint64_t)a2 << 8) | ((uint64_t)a1 << 16));
        local_58 = v22;
        sub_141dfe640(local_50, &local_58);
        v23 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] != 0) {
            v24 = *(ptr_u *)local_50;
            v25 = v23 & 0xf;
            v26 = v23 >> 4;
            v27 = (v25 << 4) + (v26 * 272 + (uint64_t)v24);
            *(uint64_u *)(v27 + 16) = v22;
            *(uint32_u *)(v27 + 24) = 0;
            v28 = v25;
        } else {
            v26 = v23 >> 4;
            v28 = v23 & 0xf;
            v24 = *(ptr_u *)local_50;
        }
        v29 = (v28 << 4) + (v26 * 272 + (uint64_t)v24) + 24;
        if (v2 != 0) {
            v30 = v3;
        } else {
            v31 = *(uint32_u *)v29;
            v30 = v31 > v3 ? v31 : v3;
        }
        *(uint32_u *)v29 = v30;
    }
break_b7:
    if (v1 != 0) {
        sub_142b26930();
    }
    sub_144d9dab0(&g_147bd6148); return;
}
