#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404cad0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_1440481c0.h"
#include "americas/src/sub_story/game/audio/audio_14404cd50.h"

void sub_14404cad0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v32, v33, v35,
        v36, v37, v38;
    void *v3, *v8, *v20, *v30;
    uint128_t v5, v9, v21, v31;
    uint64_t v17, v18, v19, v25, v26, v28, v29, v34;
    uint8_t local_60[17];
    uint64_t local_48;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14999b318;
        if (v1 == 0) {
            v2 = *(uint32_u *)&g_14999b31c;
            if (v2 == 0) {
                sub_14087d240(&g_14999b318); return;
            }
            return;
        }
        v3 = *(ptr_u *)&g_14999b320;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_14404cb92;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        v2 = *(uint32_u *)&g_14999b31c;
                        if (v2 == 0) {
                            sub_14087d240(&g_14999b318); return;
                        }
                        return;
                    }
                    v14 = v13 >> 4;
                    v15 = v14;
                    v16 = v12 & 0xf;
                    v17 = v1;
                    for (;;) {
                        v18 = v14;
                        v19 = v18 * 144;
                        v20 = v3 + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v14 != v15) {
                            if (v23 == 0) break;
                            v24 = v17 - 1;
                            v25 = 0;
                            for (;;) {
                                v26 = (uint64_t)v20 + (v25 << 3) + 16;
                                v27 = (*(uint32_u *)v26 >> 7) & v24;
                                if (v15 - v27 + (v15 < v27 ? (uint32_t)v17 : 0) <= (v14 < v27 ? (uint32_t)v17 : 0) + (v14 - v27)) break;
                                v25 = v25 + 1;
                                if (v23 == v25) {
                                    v28 = v23;
                                    goto L_b24;
                                }
                            }
                            v29 = v16;
                            v30 = v3 + (uint64_t)v15 * 144;
                            *(uint8_t *)(v30 + v29) = *(uint8_t *)(v20 + v25);
                            *(uint64_u *)(v30 + (v29 << 3) + 16) = *(uint64_u *)v26;
                            v3 = *(ptr_u *)&g_14999b320;
                            v20 = v3 + v19;
                            v31 = *(uint128_t *)v20;
                            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            v28 = v32 == 0 ? 16 : ctz32(v32);
                        } else {
                            v28 = v23;
                            v25 = v16;
                        }
                        v33 = v28 - 1;
                        if (v33 != (uint32_t)v25) {
                            v34 = (uint32_t)v25;
                            *(uint8_t *)(v20 + v34) = *(uint8_t *)(v20 + v33);
                            *(uint64_u *)(v20 + (v34 << 3) + 16) = *(uint64_u *)(v20 + ((uint64_t)v33 << 3) + 16);
                            v3 = *(ptr_u *)&g_14999b320;
                            v15 = v18;
                            v16 = v33;
                        } else {
                            v15 = v18;
                            v16 = v25;
                        }
                    L_b24:
                        if ((uint32_t)v28 != 16) break;
                        v35 = *(uint32_u *)&g_14999b318;
                        v14 = (v14 + 1) & (v35 - 1);
                        v17 = v35;
                    }
                    *(uint8_t *)(v3 + (uint64_t)v15 * 144 + v16) = 128;
                    v36 = *(uint32_u *)&g_14999b31c - 1;
                    *(uint32_u *)&g_14999b31c = v36;
                    v2 = v36;
                    if (v2 == 0) {
                        sub_14087d240(&g_14999b318); return;
                    }
                    return;
                continue_14404cb92:
                    v37 = (v11 - 1) & v11;
                    v11 = v37;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = *(uint32_u *)&g_14999b31c;
        if (v2 == 0) {
            sub_14087d240(&g_14999b318); return;
        }
        return;
    }
    local_48 = a1;
    sub_14404cd50(&g_14999b318, local_60, &local_48);
    if (*(uint8_t *)&local_60[16] == 1) {
        v38 = *(uint32_u *)&local_60[12];
        *(uint64_u *)((uint64_t)(v38 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v38 & 0xf) << 3) + 16) = a1;
    }
    return;
}
