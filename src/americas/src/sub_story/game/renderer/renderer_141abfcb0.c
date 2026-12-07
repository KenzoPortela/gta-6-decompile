#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfcb0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/system/system_145555ec0.h"

uint64_t sub_141abfcb0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19, v20, v24, v26, v27, v30, v32, v33, v34, v35,
        v36;
    uint64_t v3, v5, v17, v18, v21, v23;
    void *v4, *v10, *v13, *v22, *v28, *v31;
    uint128_t v7, v11, v25, v29;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_1476611f8;
    local_30 = a1;
    if (a2 == 0) {
        if (v1 == 0) {
            return v1;
        }
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_147661200;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) != a1) goto continue_141abfe1f;
                    if ((v15 | (v9 << 4)) == -1) {
                        return v2;
                    }
                    sub_145555ec0(local_28, &local_30);
                    v16 = *(uint32_u *)&local_28[12];
                    v17 = (v16 & 0xf) << 4;
                    v18 = (uint64_t)(v16 >> 4) * 272 + *(uint64_u *)local_28;
                    *(uint8_t *)(v17 + v18 + 25) = 255;
                    goto break_b22;
                continue_141abfe1f:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                return v2;
            }
            v8 = v9 + 1;
        }
    } else {
        if (v1 != 0) {
            v20 = v1 - 1;
            v21 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v22 = *(ptr_u *)&g_147661200;
            v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (uint8_t)v24 & 0x7f;
            v26 = v24 >> 7;
            for (;;) {
                v27 = v26 & v20;
                v28 = v22 + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint64_u *)(v31 + (v33 << 4)) == a1) {
                            if ((v33 | (v27 << 4)) != -1) goto L_b19;
                            goto break_b18;
                        }
                        v34 = (v32 - 1) & v32;
                        v32 = v34;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                v26 = v27 + 1;
            }
        }
    break_b18:
        sub_145555ec0(local_28, &local_30);
        v35 = *(uint32_u *)&local_28[12];
        *(uint16_u *)(((v35 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + *(uint64_u *)local_28) + 24) = 0;
    L_b19:
        sub_145555ec0(local_28, &local_30);
        v36 = *(uint32_u *)&local_28[12];
        v17 = (v36 & 0xf) << 4;
        v18 = (uint64_t)(v36 >> 4) * 272 + *(uint64_u *)local_28;
        *(uint8_t *)(v17 + v18 + 25) = 1;
    }
break_b22:
    if (a3 == 0) {
        return v17;
    }
    v17 = v17 + v18 + 24;
    *(uint8_t *)v17 = 0;
    return v17;
}
