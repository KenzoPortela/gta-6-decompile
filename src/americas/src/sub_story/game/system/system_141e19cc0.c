#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e19cc0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e19cc0(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v19, v20, v24, v25, v28, v29, v30,
        v31, v32, v33;
    void *v6, *v12, *v21, *v22, *v23, *v26;
    uint128_t v8, v9, v13, v27;
    uint64_t v18;

    v1 = *(uint32_u *)&g_1492ac980;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_1492ac988;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + (uint64_t)v16 * 24 + 16) == (uint32_t)a1) {
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return;
                    }
                    v18 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                    v19 = *(uint32_u *)(v18 + 28);
                    if (v19 == 0) {
                        v20 = v1;
                    } else {
                        v21 = *(ptr_u *)(v18 + 32);
                        v22 = v21 + (uint64_t)v19 * 12;
                        do {
                            sub_1413c69d0(*(uint32_u *)v21, *(uint32_u *)(v21 + 4), *(uint32_u *)(v21 + 8));
                            v21 = v21 + 12;
                        } while (v21 != v22);
                        v20 = *(uint32_u *)&g_1492ac980;
                        a1 = (uint32_t)a1;
                    }
                    if (v20 == 0) {
                        return;
                    }
                    v23 = *(ptr_u *)&g_1492ac988;
                    v24 = v20 - 1;
                    for (;;) {
                        v25 = v7 & v24;
                        v26 = v23 + (uint64_t)v25 * 400;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v9));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            for (;;) {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(v26 + (uint64_t)v30 * 24 + 16) == (uint32_t)a1) {
                                    v31 = v30 | (v25 << 4);
                                    if (v31 == -1) {
                                        return;
                                    }
                                    sub_141e19e80(v31); return;
                                }
                                v32 = (v29 - 1) & v29;
                                if (v32 == 0) break;
                                v29 = v32;
                            }
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                            return;
                        }
                        v7 = v25 + 1;
                    }
                }
                v33 = (v15 - 1) & v15;
                if (v33 == 0) break;
                v15 = v33;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_141e19e80(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v28, v29, v34, v35;
    void *v2, *v7, *v21, *v22, *v23, *v24, *v25, *v27, *v30, *v37, *v38, *v39, *v41, *v44, *v45;
    uint64_t v5, v6, v14, v19, v20, v26, v31, v32, v36, v40, v42, v43, v46;
    uint128_t v8, v33;
    struct s_141e19e80_32 *v13;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1492ac988;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1492ac980;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v3 - v18 + (v3 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b23;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v4;
            v21 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            v23 = v22 + 16;
            *(uint32_u *)v23 = v13->f0x0_32;
            if (v13 != v23) {
                v24 = v22 + 28;
                *(uint32_u *)v24 = 0;
                v25 = v22 + 32;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint64_u *)v25 = 0;
                v27 = v22 + 24;
                *(uint32_u *)v27 = 0;
                v28 = v13->f0xc_32;
                v29 = v13->f0x8_32;
                if (((v29 != 0) | (v28 == 0)) != 1) {
                    v30 = (void *)sub_144d9c140(4, ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3));
                    *(ptr_u *)v25 = v30;
                    if (v30 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    v31 = v13->f0xc_32;
                    memcpy(v30, v13->f0x10_64, (v31 << 2) + (v31 << 3));
                    v32 = *(uint64_u *)v25;
                    *(uint64_u *)v27 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)v24 = v28;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v25 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
            }
            v2 = *(ptr_u *)&g_1492ac988;
            v7 = v2 + v6;
            v33 = *(uint128_t *)v7;
            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
            v19 = v34 == 0 ? 16 : ctz32(v34);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v35 = v19 - 1;
        if (v35 != (uint32_t)v14) {
            v36 = (uint32_t)v14;
            *(uint8_t *)(v7 + v36) = *(uint8_t *)(v7 + v35);
            v37 = v7 + (uint64_t)v35 * 24;
            v38 = v7 + v36 * 24;
            *(uint32_u *)(v38 + 16) = *(uint32_u *)(v37 + 16);
            *(uint32_u *)(v38 + 28) = 0;
            v39 = v38 + 32;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            v41 = v38 + 24;
            *(uint64_u *)v39 = 0;
            *(uint32_u *)v41 = 0;
            sub_1430274d0(v41, v37 + 24);
            v2 = *(ptr_u *)&g_1492ac988;
            v3 = v5;
            v4 = v35;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b23:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1492ac980 - 1);
    }
    v42 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v43 = v4;
    *(uint8_t *)(v43 + v42) = 128;
    v44 = (void *)(v42 + v43 * 24);
    *(uint32_u *)(v44 + 28) = 0;
    v45 = v44 + 32;
    v46 = *(uint64_u *)v45;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)(v44 + 24) = 0;
    *(uint64_u *)v45 = 0;
    *(uint32_u *)&g_1492ac984 = *(uint32_u *)&g_1492ac984 - 1;
    return;
}
