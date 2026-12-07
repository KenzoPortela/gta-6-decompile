#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142203f20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_1423cfed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142203f20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    void *v4, *v9, *v20, *v23;
    uint128_t v6, v10, v24;
    uint8_t v18;
    uint64_t v32, v43;
    uint32_t local_5c;

    sub_140004b40(&g_147128880);
    local_5c = a1;
    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        sub_144d9dab0(&g_147128880); return;
    }
    if ((uint8_t)sub_141bba6e0(a2) == 0) {
        sub_144d9dab0(&g_147128880); return;
    }
    v2 = *(uint32_u *)&g_1471288d0;
    if (v2 == 0) {
        v3 = v1 >> 7;
    } else {
        v4 = *(ptr_u *)&g_1471288d8;
        v5 = v2 - 1;
        v3 = v1 >> 7;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v3;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) & 0xfffffff;
                    if (((v14 != 0xfffffff) & (v1 == v14)) != 0) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b13;
                        sub_144d9dab0(&g_147128880); return;
                    }
                    v15 = (v12 - 1) & v12;
                    if (v15 == 0) break;
                    v12 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    break_b13:
        v16 = v2 * 1392;
        if (v16 >= 100) {
            v17 = *(uint32_u *)&g_1471288d4;
            if (v17 == v16 / 100) {
                sub_141d8f800(v17 << 1);
            }
        }
    }
    v18 = (uint8_t)a1 & 0x7f;
    for (;;) {
        v19 = *(uint32_u *)&g_1471288d0;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1471288d8;
            v21 = v19 - 1;
            v22 = v3 & v21;
            for (;;) {
                v23 = v20 + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) & 0xfffffff;
                        if (((v1 != v28) | (v28 == 0xfffffff)) != 0) goto continue_1422040bf;
                        v29 = v19 << 4;
                        v30 = v27 | (v22 << 4);
                        if (v30 == v29) {
                            sub_1423cfed0(&local_5c);
                            sub_144d9dab0(&g_147128880); return;
                        }
                        v31 = v29 - 1;
                        v32 = v30;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v32 >> 4) * 144 + ((uint32_t)v32 & 0xf)))) {
                                sub_1423cfed0(&local_5c);
                                sub_144d9dab0(&g_147128880); return;
                            }
                            if (v31 != (uint32_t)v32) {
                                v32 = (uint32_t)(v32 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1423cfed0(&local_5c);
                        sub_144d9dab0(&g_147128880); return;
                    continue_1422040bf:
                        v33 = (v26 - 1) & v26;
                        v26 = v33;
                    } while (v26 != 0);
                }
                v34 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v34 != 0) break;
                v22 = (v22 + 1) & v21;
            }
            v35 = *(uint32_u *)&g_1471288d4;
            if (v35 == v19 * 1392 / 100) {
                v36 = v35;
                goto continue_b28;
            }
            v37 = ctz32(v34);
            v38 = v19 << 4;
            v39 = (v22 << 4) | v37;
            *(uint8_t *)(v23 + v37) = v18;
            *(uint32_u *)&g_1471288d4 = v35 + 1;
            if (v39 == v38) {
                v40 = v38;
            } else {
                v41 = v39;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) {
                        v40 = v41;
                        goto L_b39;
                    }
                    v42 = v41 + 1;
                    v41 = v42;
                } while (v38 != v41);
                v40 = v38;
            }
        L_b39:
            v43 = (uint64_t)v20 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
            *(uint32_u *)(v43 + 16) = a1;
            *(uint32_u *)(v43 + 20) = a2;
            break;
        }
        v36 = 0;
    continue_b28:
        sub_141d8f800(v36 << 1);
    }
    sub_1423cfed0(&local_5c);
    sub_144d9dab0(&g_147128880); return;
}
