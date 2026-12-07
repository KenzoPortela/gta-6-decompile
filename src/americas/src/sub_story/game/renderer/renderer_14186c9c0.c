#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void sub_14186c9c0(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v24, v29, v30, v31, v32,
        v36, v37, v43, v44, v45, v51, v52;
    void *v2, *v12, *v15, *v25, *v34, *v47;
    uint64_t v6, v7, v22, v23, v27, v28, v33, v38, v39, v40, v41, v42, v46, v48, v49, v53;
    uint128_t v9, v13, v35, v50;
    uint8_t v26;
    bool v54;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];

    if (a1 == 0) {
        return;
    }
    sub_140004b40(&g_14764b210);
    v1 = *(uint32_u *)&g_14764b230;
    v2 = *(ptr_u *)&g_14764b238;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v2 + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 5)) != a1) goto continue_14186ca8a;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b17;
                    }
                    v19 = v1 << 4;
                    if (v18 == v19) {
                        v4 = v18;
                        v3 = v18;
                        goto L_b17;
                    }
                    v4 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                            v3 = v19;
                            goto L_b17;
                        }
                        v20 = v4 + 1;
                        if (v19 == v20) {
                            v3 = v19;
                            v4 = v3;
                            goto L_b17;
                        }
                        v4 = v20;
                    }
                continue_14186ca8a:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b17:
    v22 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v22 == (uint64_t)(v1 & 0xfffffff) * 528) {
        __trap("bp");
    }
    v23 = v22 + 16;
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b25;
        }
        v24 = v4 + 1;
        v4 = v24;
    }
L_b25:
    v25 = v2 + v23;
    v26 = *(uint8_t *)(v25 + 24);
    v27 = *(uint64_u *)(v25 + 8);
    v28 = *(uint64_u *)(v25 + 16);
    v29 = v1 - 1;
    v30 = v3 >> 4;
    v31 = v30;
    v32 = v3 & 0xf;
    for (;;) {
        v33 = v30;
        v34 = v2 + v33 * 528;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
        v37 = v36 == 0 ? 16 : ctz32(v36);
        if (v30 != v31) {
            if (v37 == 0) break;
            local_60 = (uint64_t)v34 + 16;
            local_58 = v37;
            v38 = 0;
            for (;;) {
                v39 = *(uint64_u *)local_60;
                v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                v42 = v31;
                v43 = (((uint32_t)(v41 >> 33) ^ (uint32_t)v41) >> 7) & v29;
                *(uint64_u *)local_50 = v43;
                *(uint64_u *)local_68 = v42;
                v44 = *(uint64_u *)local_68;
                *(uint64_u *)local_68 = v44 - v43;
                *(uint32_u *)local_68 = (v44 < v43 ? v1 : 0) + (uint32_t)*(uint64_u *)local_68;
                v45 = *(uint32_u *)local_50;
                if (*(uint32_u *)local_68 <= (v30 < v45 ? v1 : 0) + (v30 - v45)) break;
                local_60 = local_60 + 32;
                v38 = v38 + 1;
                if (local_58 == v38) {
                    v46 = v37;
                    goto L_b30;
                }
            }
            v47 = (void *)local_60;
            v48 = v32;
            v49 = v42 * 528 + (uint64_t)v2;
            *(uint8_t *)(v48 + v49) = *(uint8_t *)(v34 + v38);
            *(v256_u *)((v48 << 5) + v49 + 16) = *(v256_u *)v47;
            v50 = *(uint128_t *)v34;
            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
            v46 = v51 == 0 ? 16 : ctz32(v51);
        } else {
            v46 = v37;
            v38 = v32;
        }
        v52 = v46 - 1;
        if (v52 != (uint32_t)v38) {
            v53 = (uint32_t)v38;
            *(uint8_t *)(v34 + v53) = *(uint8_t *)(v34 + v52);
            *(v256_u *)(v34 + (v53 << 5) + 16) = *(v256_u *)(v34 + ((uint64_t)v52 << 5) + 16);
            v31 = v33;
            v32 = v52;
        } else {
            v31 = v33;
            v32 = v38;
        }
    L_b30:
        if ((uint32_t)v46 != 16) break;
        v30 = (v30 + 1) & v29;
    }
    v54 = v26 == 3;
    *(uint8_t *)(v2 + (uint64_t)v31 * 528 + v32) = 128;
    *(uint32_u *)&g_14764b234 = *(uint32_u *)&g_14764b234 - 1;
    sub_144d9dab0(&g_14764b210);
    sub_140054df0(local_48, 256, 0, 0, 1);
    sub_144f8eb60(v27, v28, v54);
    sub_1450498a0(local_48);
    return;
}
