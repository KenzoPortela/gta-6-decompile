#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d0a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1419d0a70(void *a1, int32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v5, *v12, *v17, *v32, *v37, *v43, *v49;
    uint32_t v4, v6, v7, v8, v10, v11, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v34, v35, v36, v40, v45, v46, v48, v50, v51, v53, v54;
    uint128_t v9, v13, v33, v44;
    uint64_t v27, v30, v31, v38, v39, v41, v42, v47, v55;
    struct s_1419d0a70_32 *v52;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_14a94b7a8 + 408);
    sub_140004b40(v1);
    local_54 = a2;
    v2 = a1 + ((int64_t)a2 << 4);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        v5 = *(ptr_u *)(v2 + 16);
        v6 = v4 << 4;
        v7 = v6;
    } else {
        v5 = *(ptr_u *)(v2 + 16);
        if (((a3 >> 32 == 0) & ((uint32_t)a3 == 0)) != 0) {
            v6 = v4 << 4;
            v7 = v6;
        } else {
            v8 = v4 - 1;
            v9 = (uint8_t)(a3 >> 32) & 0x7f;
            v10 = (uint32_t)(a3 >> 32) >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = v5 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = v12 + ((uint64_t)v16 << 3);
                        v18 = *(uint32_u *)(v17 + 16);
                        v19 = *(uint32_u *)(v17 + 20);
                        if ((v18 | v19) != 0 && v18 == (uint32_t)a3 && v19 == (uint32_t)(a3 >> 32)) {
                            v20 = v16 | (v11 << 4);
                            if (v20 == -1) {
                                v6 = v4 << 4;
                                v7 = v6;
                                goto L_b15;
                            }
                            v21 = v4 << 4;
                            if (v20 == v21) {
                                v7 = v20;
                                v6 = v20;
                                goto L_b15;
                            }
                            v7 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) {
                                    v6 = v21;
                                    goto L_b15;
                                }
                                v22 = v7 + 1;
                                if (v21 == v22) {
                                    v6 = v21;
                                    v7 = v6;
                                    goto L_b15;
                                }
                                v7 = v22;
                            }
                        }
                        v23 = (v15 - 1) & v15;
                        if (v23 == 0) break;
                        v15 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            v6 = v4 << 4;
            v7 = v6;
        }
    }
L_b15:
    if ((uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3) == (uint64_t)(v4 << 4) * 9) {
        return sub_144d9dab0(v1);
    }
    if (v7 == v6) {
        v24 = v6 >> 4;
        v25 = v24;
        v26 = v6 & 0xf;
        v27 = v4;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) goto continue_1419d0d46;
            v28 = v7;
            v24 = v28 >> 4;
            v25 = v24;
            v26 = v28 & 0xf;
            v27 = v4;
            goto L_b21;
        continue_1419d0d46:
            v29 = v7 + 1;
            v7 = v29;
        } while (v6 != v7);
        v24 = v6 >> 4;
        v25 = v24;
        v26 = v6 & 0xf;
        v27 = v4;
    }
    for (;;) {
    L_b21:
        v30 = v24;
        v31 = v30 * 144;
        v32 = v5 + v31;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
        v35 = v34 == 0 ? 16 : ctz32(v34);
        if (v24 != v25) {
            if (v35 == 0) break;
            v36 = v27 + 0x1ffffff;
            v37 = v32 + 20;
            local_5c = v36;
            local_50 = v35;
            local_48 = (uint64_t)v37;
            v38 = 0;
            for (;;) {
                v39 = v38 << 3;
                v40 = (*(uint32_u *)(v37 + v39) >> 7) & v36;
                local_58 = v40;
                *(uint64_u *)local_68 = v25 - v40;
                *(uint32_u *)local_68 = (v25 < v40 ? (uint32_t)v27 : 0) + (uint32_t)*(uint64_u *)local_68;
                if (*(uint32_u *)local_68 <= (v24 < v40 ? (uint32_t)v27 : 0) + (v24 - v40)) break;
                v38 = v38 + 1;
                if (v35 == v38) {
                    v41 = v35;
                    goto L_b25;
                }
            }
            v42 = v26;
            v43 = v5 + (uint64_t)v25 * 144;
            *(uint8_t *)(v43 + v42) = *(uint8_t *)(v32 + v38);
            *(uint64_u *)(v43 + (v42 << 3) + 16) = *(uint64_u *)(v32 + v39 + 16);
            v5 = *(ptr_u *)(v2 + 16);
            v32 = v5 + v31;
            v44 = *(uint128_t *)v32;
            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
            v41 = v45 != 0 ? ctz32(v45) : 16;
        } else {
            v41 = v35;
            v38 = v26;
        }
        v46 = v41 - 1;
        if (v46 != (uint32_t)v38) {
            v47 = (uint32_t)v38;
            *(uint8_t *)(v32 + v47) = *(uint8_t *)(v32 + v46);
            *(uint64_u *)(v32 + (v47 << 3) + 16) = *(uint64_u *)(v32 + ((uint64_t)v46 << 3) + 16);
            v5 = *(ptr_u *)(v2 + 16);
            v25 = v30;
            v26 = v46;
        } else {
            v25 = v30;
            v26 = v38;
        }
    L_b25:
        if ((uint32_t)v41 != 16) break;
        v48 = *(uint32_u *)v3;
        v24 = (v24 + 1) & (v48 - 1);
        v27 = v48;
    }
    *(uint8_t *)(v5 + (uint64_t)v25 * 144 + v26) = 128;
    v49 = v2 + 12;
    v50 = *(uint32_u *)v49;
    *(uint32_u *)v49 = v50 - 1;
    if (v50 != 1) {
        return sub_144d9dab0(v1);
    }
    v51 = *(uint32_u *)a1;
    if (v51 != 0x1ffff) {
        v52 = *(ptr_u *)&g_14abb6918;
        v53 = v51 & 0x1ffff;
        v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
        if ((~v54 & v52->f0x30_32) == 0 && (v54 & 0x7fe0000) == (v51 & 0xfffe0000)) {
            v55 = v53 * v52->f0x8_32 + v52->f0x0_64;
            sub_141a33f10((uint32_t)a2, v55, 0);
            return sub_144d9dab0(v1);
        }
    }
    v55 = 0;
    sub_141a33f10((uint32_t)a2, v55, 0);
    return sub_144d9dab0(v1);
}
