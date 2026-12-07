#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594d0e0.h"

void sub_141c73b70(struct s_141c73b70_0 *a1, struct s_141c73b70_1 *a2, uint32_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v13, v23, v24, v30, v31, v37, v38, v44, v45, v47, v49, v54, v55;
    int32_t v4, v8;
    uint64_t v10, v11, v12, v14, v16, v17, v21, v28, v35, v42, v52;
    void *v15, *v19, *v22, *v25, *v26, *v29, *v32, *v33, *v36, *v39, *v40, *v43, *v46, *v48, *v50, *v53,
        *v56;
    int64_t v18;
    uint16_t v20, v27, v34, v41, v51;
    uint32_t local_5c;
    uint8_t local_58[16];

    local_5c = a3;
    v1 = a1->f0x0_32;
    v2 = v1 * 5;
    if (v2 <= a2->f0x1a_16) {
        v3 = v2;
        v4 = v1;
    } else {
        sub_141c73f60((void *)a2 + 16, v2, a2->f0x18_16);
        v5 = a1->f0x0_32;
        v3 = v5 * 5;
        v4 = v5;
    }
    a2->f0x18_16 = v2;
    if (v3 <= a2->f0xa_16) {
        v6 = v3;
    } else {
        sub_141c73f60(a2, v3, a2->f0x8_16);
        v7 = a1->f0x0_32;
        v6 = v7 * 5;
        v4 = v7;
    }
    a2->f0x8_16 = v3;
    if (v6 <= a2->f0x2a_16) {
        v8 = v6;
    } else {
        sub_1411a1610((void *)a2 + 32, v6, a2->f0x28_16);
        v9 = a1->f0x0_32;
        v4 = v9;
        v8 = v9 * 5;
    }
    a2->f0x28_16 = v6;
    if (v4 >= 1) {
        v10 = (uint32_t)(v8 > 1 ? v8 : 1);
        v11 = 0;
        do {
            v12 = v11 << 3;
            *(uint64_u *)(a2->f0x10_64 + v12) = 0;
            *(uint64_u *)(a2->f0x0_64 + v12) = 0;
            v11 = v11 + 1;
        } while (v10 != v11);
    }
    sub_141c73fc0(local_58, &local_5c);
    if ((int32_t)a1->f0x0_32 < 1) {
        return;
    }
    v13 = *(uint32_u *)&local_58[12];
    v14 = (uint64_t)(v13 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v13 & 0xf) * 24;
    v15 = (void *)(v14 + 24);
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        if (a1->f0x20_32 != 0) {
            v19 = (void *)(v14 + 32);
            v20 = *(uint16_u *)v19;
            if (v20 != *(uint16_u *)(v14 + 34)) {
                v21 = v20;
            } else {
                sub_141c741f0(v15, (uint64_t)v20 + 16, v20);
                v21 = *(uint16_u *)v19;
            }
            v22 = *(ptr_u *)v15;
            *(uint16_u *)v19 = v21 + 1;
            v23 = a1->f0x4_32;
            v24 = a1->f0x8_32;
            v25 = v22 + ((uint32_t)((uint64_t)(uint16_t)v21 * 3) << 4);
            *(uint8_t *)(v25 + 20) = 0;
            *(uint32_u *)v25 = v23;
            *(uint32_u *)(v25 + 4) = v24;
            *(uint32_u *)(v25 + 8) = ((v23 + 255) & 0xffffff00) * v24;
            *(uint32_u *)(v25 + 12) = 4096;
            *(uint16_u *)(v25 + 16) = a4;
            *(uint16_u *)(v25 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v17) = v16;
            v16 = (uint32_t)v16 + 1;
        }
        if (a1->f0x30_32 != 0) {
            v26 = (void *)(v14 + 32);
            v27 = *(uint16_u *)v26;
            if (__builtin_expect(!!(v27 == *(uint16_u *)(v14 + 34)), 0)) {
                sub_141c741f0(v15, (uint64_t)v27 + 16, v27);
                v28 = *(uint16_u *)v26;
            } else {
                v28 = v27;
            }
            v29 = *(ptr_u *)v15;
            *(uint16_u *)v26 = v28 + 1;
            v30 = a1->f0xc_32;
            v31 = a1->f0x10_32;
            v32 = v29 + ((uint32_t)((uint64_t)(uint16_t)v28 * 3) << 4);
            *(uint8_t *)(v32 + 20) = 0;
            *(uint32_u *)v32 = v30;
            *(uint32_u *)(v32 + 4) = v31;
            *(uint32_u *)(v32 + 8) = ((v30 + 255) & 0xffffff00) * v31;
            *(uint32_u *)(v32 + 12) = 4096;
            *(uint16_u *)(v32 + 16) = a4;
            *(uint16_u *)(v32 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v17 + 4) = v16;
            v16 = (uint32_t)v16 + 1;
        }
        if (a1->f0x40_32 != 0) {
            v33 = (void *)(v14 + 32);
            v34 = *(uint16_u *)v33;
            if (__builtin_expect(!!(v34 == *(uint16_u *)(v14 + 34)), 0)) {
                sub_141c741f0(v15, (uint64_t)v34 + 16, v34);
                v35 = *(uint16_u *)v33;
            } else {
                v35 = v34;
            }
            v36 = *(ptr_u *)v15;
            *(uint16_u *)v33 = v35 + 1;
            v37 = a1->f0xc_32;
            v38 = a1->f0x10_32;
            v39 = v36 + ((uint32_t)((uint64_t)(uint16_t)v35 * 3) << 4);
            *(uint8_t *)(v39 + 20) = 0;
            *(uint32_u *)v39 = v37;
            *(uint32_u *)(v39 + 4) = v38;
            *(uint32_u *)(v39 + 8) = ((v37 + 255) & 0xffffff00) * v38;
            *(uint32_u *)(v39 + 12) = 4096;
            *(uint16_u *)(v39 + 16) = a4;
            *(uint16_u *)(v39 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v17 + 8) = v16;
            v16 = (uint32_t)v16 + 1;
        }
        if (a1->f0x50_32 != 0) {
            v40 = (void *)(v14 + 32);
            v41 = *(uint16_u *)v40;
            if (v41 != *(uint16_u *)(v14 + 34)) {
                v42 = v41;
            } else {
                sub_141c741f0(v15, (uint64_t)v41 + 16, v41);
                v42 = *(uint16_u *)v40;
            }
            v43 = *(ptr_u *)v15;
            *(uint16_u *)v40 = v42 + 1;
            v44 = a1->f0x4_32;
            v45 = a1->f0x8_32;
            v46 = v43 + ((uint32_t)((uint64_t)(uint16_t)v42 * 3) << 4);
            *(uint8_t *)(v46 + 20) = 0;
            *(uint32_u *)v46 = v44;
            *(uint32_u *)(v46 + 4) = v45;
            *(uint32_u *)(v46 + 8) = ((v44 + 255) & 0xffffff00) * v45;
            *(uint32_u *)(v46 + 12) = 4096;
            *(uint16_u *)(v46 + 16) = a4;
            *(uint16_u *)(v46 + 18) = 258;
            v47 = v16;
            v16 = (uint32_t)(v16 + 1);
        } else {
            v47 = 0xfffffffe;
        }
        v48 = (void *)a2->f0x20_64;
        *(uint32_u *)(v48 + v17 + 12) = v47;
        if (a1->f0x60_32 == 0) {
            v49 = 0xfffffffe;
            goto continue_b24;
        }
        v50 = (void *)(v14 + 32);
        v51 = *(uint16_u *)v50;
        if (v51 != *(uint16_u *)(v14 + 34)) {
            v52 = v51;
        } else {
            sub_141c741f0(v15, (uint64_t)v51 + 16, v51);
            v52 = *(uint16_u *)v50;
            v48 = (void *)a2->f0x20_64;
        }
        v53 = *(ptr_u *)v15;
        *(uint16_u *)v50 = v52 + 1;
        v54 = a1->f0x4_32;
        v55 = a1->f0x8_32;
        v56 = v53 + ((uint32_t)((uint64_t)(uint16_t)v52 * 3) << 4);
        *(uint8_t *)(v56 + 20) = 0;
        *(uint32_u *)v56 = v54;
        *(uint32_u *)(v56 + 4) = v55;
        *(uint32_u *)(v56 + 8) = ((v54 + 255) & 0xffffff00) * v55;
        *(uint32_u *)(v56 + 12) = 4096;
        *(uint16_u *)(v56 + 16) = a4;
        *(uint16_u *)(v56 + 18) = 258;
        v49 = v16;
        v16 = (uint32_t)(v16 + 1);
    continue_b24:
        *(uint32_u *)(v48 + v17 + 16) = v49;
        v18 = v18 + 1;
        v17 = v17 + 20;
    } while (v18 < (int32_t)a1->f0x0_32);
    return;
}

void sub_141c73f60(struct s_141c73f60_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (int64_t)a2 << 3);
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_141c73fc0(struct s_141c73fc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_141c74010(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint32_u *)(v2 + 32) = 0;
    }
    return;
}

void sub_141c74010(struct s_141c74010_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165aa0;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165aa8;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_141c7411e;
                        v18 = v16 | (v10 << 4);
                        v17 = v1 << 4;
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_141c7411e:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149165aa4;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                v27 = (v10 << 4) | v25;
                *(uint32_u *)&g_149165aa4 = v24 + 1;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b21;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_14594d0e0(v2 << 1);
    }
    return;
}

void sub_141c741f0(struct s_141c741f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v8, v9, v10, v12;
    void *v2, *v4, *v6;
    struct s_1417840f0_1 *v7;
    struct s_141c741f0_32 *v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = v4;
        v7 = v2 + 40;
        v8 = (v5 << 4) + (v5 << 5);
        for (;;) {
            if (v6 != NULL) {
                *(uint64_u *)(v6 + 32) = *(uint64_u *)((void *)v7 - 8);
                *(v256_u *)v6 = *(v256_u *)((void *)v7 - 40);
                sub_1417840f0(v6 + 40, v7);
            }
            v6 = v6 + 48;
            v7 = (void *)v7 + 48;
            local_50 = (uint64_t)v7;
            v9 = v8 - 48;
            local_48 = v9;
            if (v8 == 48) break;
            v8 = v9;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 4) + (v5 << 5);
        v11 = v4 + v10;
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x18_32 = 0;
                v11->f0x20_64 = 0;
                v11->f0x28_64 = 0xfffffff;
                *(uint64_u *)v11 = 0;
                *(uint64_u *)((void *)v11 + 8) = 0x100000000000;
                v11->f0x10_16 = 0xffff;
                v11->f0x13_16 = 1;
            }
            v11 = (void *)v11 + 48;
            v12 = v12 - 48;
        } while (v12 != 0);
    }
    sub_141c74310(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
