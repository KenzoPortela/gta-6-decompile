#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ad9060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/network/network_1417c6540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad9060(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22, v24, v25, v26, v28, v31,
        v32, v34, v35, v40, v41, v42, v43, v46, v51, v52;
    void *v2, *v9, *v12, *v33, *v38, *v44, *v49;
    uint128_t v6, v10, v39, v50;
    uint64_t v19, v23, v27, v29, v36, v37, v45, v47, v48, v53;
    struct s_142ad9400_0 *v20;
    struct s_142ad9060_32 *v21;
    bool v30;

    v1 = *(uint32_u *)&g_14ab7eb08;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab7eb10;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_14ab7eb10;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_142ad90da;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_142ad90da:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v19 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v20 = *(ptr_u *)(v2 + (v19 + 16) + 8);
    if (v20 != NULL) {
        sub_142ad9400(v20);
        v21 = *(ptr_u *)&g_147bd48c8;
        v22 = ((uint64_t)v20 - v21->f0x0_64) / v21->f0x8_32;
        v23 = v21->f0x20_64;
        v24 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
        v25 = (v24 & 0x7f000000) != 0 ? v24 : (v22 & 0xffffff) | 0x1000000;
        v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        v28 = v25 & 0x7f000000;
        v27 = v25 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v23 & 0xffffff) | v28;
            v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v23, ((v23 & 0xffffffff00000000) | v27) + 0x100000000);
            v30 = v23 == v29;
            if (v23 != v29) {
                v23 = v30 ? v23 : v29;
            } else {
                break;
            }
        }
        if (v21->f0x18_64 != 0) {
            sub_140189080(v21, v20);
        }
    }
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b26;
        }
        v31 = v4 + 1;
        v4 = v31;
    }
L_b26:
    v32 = v3 >> 4;
    v33 = *(ptr_u *)&g_14ab7eb10;
    v34 = v32;
    v35 = v3 & 0xf;
    for (;;) {
        v36 = v32;
        v37 = v36 * 272;
        v38 = v33 + v37;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
        v41 = v40 == 0 ? 16 : ctz32(v40);
        if (__builtin_expect(!!(v32 != v34), 1)) {
            if (v41 == 0) break;
            v42 = *(uint32_u *)&g_14ab7eb08;
            v43 = v42 + 0x1ffffff;
            v44 = v38 + 16;
            v45 = 0;
            while ((v46 = (*(uint32_u *)v44 >> 7) & v43, (v34 < v46 ? v42 : 0) + (v34 - v46) > (v32 < v46 ? v42 : 0) + (v32 - v46))) {
                v45 = v45 + 1;
                if (v41 == v45) {
                    v47 = v41;
                    goto L_b38;
                }
                v44 = v44 + 16;
            }
            v49 = v33 + (uint64_t)v34 * 272;
            v48 = v35;
            *(uint8_t *)(v49 + v48) = *(uint8_t *)(v38 + v45);
            *(uint128_u *)(v49 + (v48 << 4) + 16) = *(uint128_u *)v44;
            v33 = *(ptr_u *)&g_14ab7eb10;
            v38 = v33 + v37;
            v50 = *(uint128_t *)v38;
            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
            v47 = v51 == 0 ? 16 : ctz32(v51);
        } else {
            v47 = v41;
            v45 = v35;
        }
        v52 = v47 - 1;
        if (v52 != (uint32_t)v45) {
            v53 = (uint32_t)v45;
            *(uint8_t *)(v38 + v53) = *(uint8_t *)(v38 + v52);
            *(uint128_u *)(v38 + (v53 << 4) + 16) = *(uint128_u *)(v38 + ((uint64_t)v52 << 4) + 16);
            v33 = *(ptr_u *)&g_14ab7eb10;
            v34 = v36;
            v35 = v52;
        } else {
            v34 = v36;
            v35 = v45;
        }
    L_b38:
        if ((uint32_t)v47 != 16) break;
        v32 = (v32 + 1) & (*(uint32_u *)&g_14ab7eb08 - 1);
    }
    *(uint8_t *)(v33 + (uint64_t)v34 * 272 + v35) = 128;
    *(uint32_u *)&g_14ab7eb0c = *(uint32_u *)&g_14ab7eb0c - 1;
    return;
}

void sub_142ad9400(struct s_142ad9400_0 *a1)
{
    void *v1, *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v3;
    uint64_t v4, v5;

    sub_140466780(a1);
    sub_142ad9550(a1);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_142ad9550(struct s_142ad9550_0 *a1)
{
    struct s_142ad9550_32 *v1;
    struct s_142ad9550_33 *v2;
    struct s_142ad9550_34 *v3;
    struct s_142ad9550_36 *v4;
    struct s_142ad9550_37 *v5;
    struct s_142ad9550_35 *v6;

    v2 = (struct s_142ad9550_33 *)a1->f0x10_64;
    v1 = (struct s_142ad9550_32 *)a1->f0x18_64;
    v3 = *(ptr_u *)&g_14ab7eb18;
    if ((((void *)v3 == a1) | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        return;
    }
    if (__builtin_expect(!!((void *)v3 != a1), 0)) {
        v4 = *(ptr_u *)&g_14ab7eb20;
        if ((void *)v4 == a1) {
            *(uint64_u *)&g_14ab7eb20 = v4->f0x18_64;
            a1->f0x18_64 = 0;
            v5 = *(ptr_u *)&g_14ab7eb20;
            if (v5 != NULL) {
                v5->f0x10_64 = 0;
            }
        } else {
            v1->f0x10_64 = (uint64_t)v2;
            v2->f0x18_64 = a1->f0x18_64;
            *(uint128_t *)&a1->f0x10_64 = 0;
        }
    } else {
        *(uint64_u *)&g_14ab7eb18 = v3->f0x10_64;
        a1->f0x10_64 = 0;
        v6 = *(ptr_u *)&g_14ab7eb18;
        if (v6 == NULL) {
            *(uint64_u *)&g_14ab7eb20 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab7eb28 = *(uint64_u *)&g_14ab7eb28 - 1;
    return;
}
