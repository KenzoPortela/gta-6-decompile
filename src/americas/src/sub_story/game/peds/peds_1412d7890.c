#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_1456c8410.h"

uint64_t sub_1412d7890(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v14, v15, v16, v18, v19, v23, v25, v26, v29, v31, v32, v33, v34,
        v35;
    uint64_t v3, v4, v17, v21, v22;
    void *v6, *v10, *v13, *v20, *v27, *v30;
    uint128_t v7, v11, v24, v28;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = *(uint32_u *)&g_1487a01d8;
    local_40 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = *(ptr_u *)&g_1487a01e0;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_1412d7a3f;
                if ((v15 | (v9 << 4)) == -1) {
                    return 0;
                }
                sub_1412d7a90(local_38, &local_40);
                v16 = *(uint32_u *)&local_38[12];
                v17 = (uint64_t)(v16 >> 4) * 400 + *(uint64_u *)local_38 + (uint64_t)(v16 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 24);
                if (v18 == 0) {
                    return 0;
                }
                v19 = v18 - 1;
                v20 = *(ptr_u *)(v17 + 32);
                v21 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v23 = (v22 >> 33) ^ v22;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v20 + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint64_u *)(v30 + (v32 << 4)) != a2) goto continue_1412d7a64;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                return 0;
                            }
                            return *(uint64_u *)(v20 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                        continue_1412d7a64:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return 0;
                    }
                    v25 = v26 + 1;
                }
            continue_1412d7a3f:
                v35 = (v14 - 1) & v14;
                v14 = v35;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_1412d7a90(struct s_1412d7a90_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint64_t v3, v5, v7, v32;
    void *v6, *v12, *v15;
    uint8_t v9;
    uint128_t v13;

    for (;;) {
        v1 = *(uint32_u *)&g_1487a01d8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1487a01e0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = v6 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) == v3) {
                            v18 = v1 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b18;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b18:
                            a1->f0x8_32 = v18;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v23 = (v16 - 1) & v16;
                        if (v23 == 0) break;
                        v16 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v10 = v11 + 1;
            }
            v25 = *(uint32_u *)&g_1487a01dc;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v1 << 4;
                *(uint8_t *)(v12 + v26) = v9;
                *(uint32_u *)&g_1487a01dc = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b10;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                v32 = (uint64_t)(v29 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v29 & 0xf) * 24;
                *(uint64_u *)(v32 + 16) = *(uint64_u *)a2;
                *(uint128_u *)(v32 + 24) = 0;
                break;
            }
            v2 = v25;
        }
        sub_1456c8410(v2 << 1);
    }
    return;
}
