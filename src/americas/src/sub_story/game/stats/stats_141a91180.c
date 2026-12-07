#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"

void sub_141a91180(struct s_141a91180_0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v49;
    void *v2, *v7, *v11, *v15, *v17, *v33, *v35, *v37, *v39, *v41;
    uint64_t v3, v14, v16, v22, v26, v28, v32, v34, v38, v42, v43, v44, v45;
    struct s_141a91180_32 *v4, *v6;
    struct s_141a91180_33 *v5;
    struct s_1452dfd90_0 *v8;
    int32_t v9;
    uint32_t v10, v12, v13, v18, v19, v20, v21, v23, v27, v29;
    struct s_141a91180_34 *v24, *v25;
    struct s_141a91180_35 *v30, *v31;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint64_t local_48;

    if (a1->f0x8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        sub_145302dc0((void *)a1 + 16, 0);
    }
    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        sub_145302dc0((void *)a1 + 24, 0);
    }
    v2 = (void *)a1 + 6200;
    v3 = 32;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_141a91180_33 *)v4->f0x38_64;
        if (v5 != NULL) {
            sub_141a91770(v5->f0x10_32);
            if (*(uint64_u *)v2 == 0) goto L_b11;
        }
        sub_140004b40(&g_14abbf350);
        v6 = *(ptr_u *)v2;
        if (v6 != NULL) {
            sub_1452dfd90(v6, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    L_b11:
        v7 = v2 + 256;
        if (*(uint64_u *)v7 == 0) goto continue_b7;
        sub_140004b40(&g_14abbf350);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1452dfd90(v8, v7);
        }
        *(uint64_u *)v7 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b7:
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    if (a1->f0x20_64 != 0) {
        sub_145302dc0((void *)a1 + 32, 0);
    }
    local_48 = (uint64_t)a1;
    sub_14549ff00(&local_48, 0, 0);
    v9 = a1->f0x1114_32;
    if (v9 > -1) {
        sub_141a91980((uint32_t)v9);
    }
    sub_1412fff20((void *)a1 + 4376, 0);
    a1->f0x1118_32 = 0xffffffff;
    v10 = a1->f0x1f64_32;
    v11 = (void *)a1->f0x1f68_64;
    v12 = v10;
    while (v12 != 0) {
        if (*(uint64_u *)v11 != 0) {
            v13 = v12 - 1;
            *(uint64_u *)v11 = 0;
            a1->f0x1f64_32 = v13;
            v12 = v13;
        }
        v11 = v11 + 16;
    }
    if (a1->f0x1f60_32 != 0) {
        v14 = a1->f0x1f68_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x1f68_64 = 0;
        a1->f0x1f60_32 = 0;
    }
    a1->f0x1f74_32 = 0;
    v15 = (void *)a1 + 8048;
    v16 = a1->f0x1f78_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    *(uint128_t *)v15 = 0;
    v17 = (void *)a1->f0x1f68_64;
    v18 = a1->f0x1f64_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = v18;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v17 != 0), 0)) {
                v20 = v19 - 1;
                *(uint64_u *)v17 = 0;
                a1->f0x1f64_32 = v20;
                v19 = v20;
            }
            v17 = v17 + 16;
        } while (v19 != 0);
        v17 = (void *)a1->f0x1f68_64;
    }
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_144d9c130(v17);
    }
    a1->f0x1f60_32 = 0;
    a1->f0x1f68_64 = 0;
    v21 = a1->f0x1f48_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = *(ptr_u *)(a1->f0x1f40_64 + (v22 << 3));
            if (v24 == NULL) goto continue_b34;
            do {
                v25 = (struct s_141a91180_34 *)v24->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                v24 = v25;
            } while (v24 != NULL);
            v23 = a1->f0x1f48_32;
        continue_b34:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = a1->f0x1f40_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x1f40_64 = 0;
    a1->f0x1f50_32 = 0;
    a1->f0x1f48_32 = 0;
    v27 = a1->f0x1f30_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = *(ptr_u *)(a1->f0x1f28_64 + (v28 << 3));
            if (v30 == NULL) goto continue_b42;
            do {
                v31 = (struct s_141a91180_35 *)v30->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
                v30 = v31;
            } while (v30 != NULL);
            v29 = a1->f0x1f30_32;
        continue_b42:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = a1->f0x1f28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    v33 = (void *)a1 + 6704;
    a1->f0x1f28_64 = 0;
    a1->f0x1f38_32 = 0;
    a1->f0x1f30_32 = 0;
    v34 = 0;
    do {
        v35 = v33 + v34;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            sub_1450cb0e0(v36, v35);
        }
        *(uint64_u *)v35 = 0;
        v34 = v34 - 8;
    } while (v34 != -256);
    v37 = (void *)a1 + 6448;
    v38 = 0;
    do {
        v39 = v37 + v38;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            sub_1450cb0e0(v40, v39);
        }
        *(uint64_u *)v39 = 0;
        v38 = v38 - 8;
    } while (v38 != -256);
    a1->f0x1624_32 = 0;
    v41 = (void *)a1->f0x1628_64;
    if (((v41 == NULL) | ((uint64_t)a1 + 5680 == (uint64_t)v41)) == 0) {
        sub_144d9c130(v41);
    }
    a1->f0x1620_32 = 64;
    a1->f0x1628_64 = 0;
    if (a1->f0x140c_8 == 1) {
        v42 = a1->f0x1400_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    a1->f0x1418_16 = 0;
    a1->f0x1400_64 = 0;
    a1->f0x1405_64 = 0;
    if (a1->f0x141c_8 == 1) {
        v43 = a1->f0x1410_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    a1->f0x1408_16 = 0;
    a1->f0x1410_64 = 0;
    a1->f0x1415_64 = 0;
    if (a1->f0x11e4_8 == 1) {
        v44 = a1->f0x11d8_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    a1->f0x11f0_16 = 0;
    a1->f0x11d8_64 = 0;
    a1->f0x11dd_64 = 0;
    if (a1->f0x11f4_8 == 1) {
        v45 = a1->f0x11e8_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    a1->f0x11e0_16 = 0;
    a1->f0x11e8_64 = 0;
    a1->f0x11ed_64 = 0;
    a1->f0x1140_64 = 8;
    sub_144e510e0((void *)a1 + 4256);
    v46 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, (void *)a1 + 32);
    }
    a1->f0x20_64 = 0;
    v47 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, (void *)a1 + 24);
    }
    a1->f0x18_64 = 0;
    v48 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, (void *)a1 + 16);
    }
    a1->f0x10_64 = 0;
    v49 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v49 != NULL) {
        sub_1450cb0e0(v49, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_141a91770(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v32, v33, v35,
        v36;
    void *v2, *v7, *v20, *v30;
    uint128_t v4, v8, v21, v31;
    uint64_t v17, v18, v19, v25, v26, v28, v29, v34;

    v1 = *(uint32_u *)&g_147645690;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476456a0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = *(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16);
                if (v12 == 0 || v12 != a1) goto continue_141a9187d;
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    return;
                }
                v14 = v13 >> 4;
                v15 = v14;
                v16 = v11 & 0xf;
                v17 = v1;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 80;
                    v20 = v2 + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (v14 != v15) {
                        if (v23 == 0) break;
                        v24 = v17 + 0x1ffffff;
                        v25 = 0;
                        for (;;) {
                            v26 = (uint64_t)v20 + (v25 << 2) + 16;
                            v27 = (*(uint32_u *)v26 >> 7) & v24;
                            if (v15 - v27 + (v15 < v27 ? (uint32_t)v17 : 0) <= (v14 < v27 ? (uint32_t)v17 : 0) + (v14 - v27)) break;
                            v25 = v25 + 1;
                            if (v23 == v25) {
                                v28 = v23;
                                goto L_b12;
                            }
                        }
                        v29 = v16;
                        v30 = v2 + (uint64_t)v15 * 80;
                        *(uint8_t *)(v30 + v29) = *(uint8_t *)(v20 + v25);
                        *(uint32_u *)(v30 + (v29 << 2) + 16) = *(uint32_u *)v26;
                        v2 = *(ptr_u *)&g_1476456a0;
                        v20 = v2 + v19;
                        v31 = *(uint128_t *)v20;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        v28 = v32 != 0 ? ctz32(v32) : 16;
                    } else {
                        v28 = v23;
                        v25 = v16;
                    }
                    v33 = v28 - 1;
                    if (v33 == (uint32_t)v25) {
                        v15 = v18;
                        v16 = v25;
                    } else {
                        v34 = (uint32_t)v25;
                        *(uint8_t *)(v20 + v34) = *(uint8_t *)(v20 + v33);
                        *(uint32_u *)(v20 + (v34 << 2) + 16) = *(uint32_u *)(v20 + ((uint64_t)v33 << 2) + 16);
                        v2 = *(ptr_u *)&g_1476456a0;
                        v15 = v18;
                        v16 = v33;
                    }
                L_b12:
                    if ((uint32_t)v28 != 16) break;
                    v35 = *(uint32_u *)&g_147645690;
                    v14 = (v14 + 1) & (v35 - 1);
                    v17 = v35;
                }
                *(uint8_t *)(v2 + (uint64_t)v15 * 80 + v16) = 128;
                *(uint32_u *)&g_147645694 = *(uint32_u *)&g_147645694 - 1;
                return;
            continue_141a9187d:
                v36 = (v10 - 1) & v10;
                v10 = v36;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_141a91980(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    sub_140004b40(&g_14ab8ffe0);
    if (*(uint32_u *)&g_14ab8ffd4 << 7 > a1) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(a1 >> 7) << 3)) + (uint64_t)(a1 & 0x7f) * 12;
        v2 = (void *)(v1 + 4);
        v3 = *(uint32_u *)v2;
        if (v3 >= 1) {
            *(uint32_u *)v2 = v3 - 1;
            if (__builtin_expect(!!(v3 == 1), 0)) {
                *(uint32_u *)v1 = 0;
            }
        }
    }
    sub_144d9dab0(&g_14ab8ffe0); return;
}
