#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141dfe640.h"
#include "americas/src/sub_story/game/script/script_142b002f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141224220(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v5, v7, v12, v14, v15, v18, v20, v21, v22, v23, v25, v27, v30, v32, v33;
    void *v6, *v16, *v19, *v26;
    uint64_t v8, v9, v10, v11, v24, v28, v29, v31;
    uint128_t v13, v17;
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
            v7 = v5 - 1;
            v8 = ((uint64_t)a2 << 8) | ((uint64_t)a1 << 16);
            v9 = v4 | v8;
            v10 = ((v8 >> 33) ^ v9) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = (v11 >> 33) ^ v11;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v12 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = v6 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v19 + (v21 << 4)) == v9) {
                            v22 = v21 | (v15 << 4);
                            if (v22 == -1) goto break_b7;
                            sub_142b002f0(v22);
                            goto break_b7;
                        }
                        v23 = (v20 - 1) & v20;
                        if (v23 == 0) break;
                        v20 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    } else {
        v24 = v4 | (((uint64_t)a2 << 8) | ((uint64_t)a1 << 16));
        local_58 = v24;
        sub_141dfe640(local_50, &local_58);
        v25 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] != 0) {
            v26 = *(ptr_u *)local_50;
            v27 = v25 & 0xf;
            v28 = v25 >> 4;
            v29 = (v27 << 4) + (v28 * 272 + (uint64_t)v26);
            *(uint64_u *)(v29 + 16) = v24;
            *(uint32_u *)(v29 + 24) = 0;
            v30 = v27;
        } else {
            v28 = v25 >> 4;
            v30 = v25 & 0xf;
            v26 = *(ptr_u *)local_50;
        }
        v31 = (v30 << 4) + (v28 * 272 + (uint64_t)v26) + 24;
        if (v2 != 0) {
            v32 = v3;
        } else {
            v33 = *(uint32_u *)v31;
            v32 = v33 > v3 ? v33 : v3;
        }
        *(uint32_u *)v31 = v32;
    }
break_b7:
    if (v1 != 0) {
        sub_142b26930();
    }
    sub_144d9dab0(&g_147bd6148); return;
}
