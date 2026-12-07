#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095e550.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb7a0.h"

void sub_14095e550(struct s_14095e550_0 *a1, struct s_14095e550_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v6, v7, v23, v26, v28;
    uint32_t v2, v4, v5, v8, v10, v11, v14, v16, v17, v19, v20, v21, v22, v27;
    void *v3, *v12, *v15, *v18, *v24, *v25;
    uint128_t v9, v13;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a3;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v1 = a3 >> 32;
    a1->f0x13c8_8 = a1->f0x13c8_8 | (uint8_t)((uint32_t)1 << ((uint8_t)(a3 >> 32) & 0x1f));
    v2 = a2->f0x0_32;
    if (v2 == 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = v2 << 4;
    } else {
        v5 = v2 - 1;
        v6 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v1 ^ v6)) * 0x9ddfea08eb382d69;
        v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
        v3 = (void *)a2->f0x10_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    v18 = v15 + (v17 << 4);
                    if (*(uint32_u *)(v18 + 4) == (uint32_t)(a3 >> 32) && *(uint32_u *)v18 == (uint32_t)a3) {
                        v19 = v17 | (v11 << 4);
                        if (v19 == -1) {
                            v4 = v2 << 4;
                            goto L_b6;
                        }
                        v20 = v2 << 4;
                        if (v19 == v20) {
                            v4 = v19;
                            goto L_b6;
                        }
                        v4 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto L_b6;
                            v21 = v4 + 1;
                            if (v20 == v21) {
                                v4 = v20;
                                goto L_b6;
                            }
                            v4 = v21;
                        }
                    }
                    v22 = (v16 - 1) & v16;
                    if (v22 == 0) break;
                    v16 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v2 << 4;
    }
L_b6:
    v23 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v23 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v24 = v3 + (v23 + 16);
        *(uint32_u *)(v24 + 8) = *(uint32_u *)a4;
        *(uint16_u *)(v24 + 14) = 0x8000;
        v25 = v24 + 12;
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfe;
    } else {
        v26 = *(uint32_u *)a4;
        sub_14095e760(a2, local_40, &local_48);
        if (*(uint8_t *)&local_40[16] == 1) {
            v27 = *(uint32_u *)&local_40[12];
            v28 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + *(uint64_u *)local_40);
            *(uint64_u *)(v28 + 16) = a3;
            *(uint64_u *)(v28 + 24) = v26 | 0x8000000000000000;
        }
    }
    return;
}

void sub_14095e760(struct s_14095e760_0 *a1, struct s_14095e760_1 *a2, struct s_14095e760_2 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32;
    uint64_t v5, v6, v17;
    void *v7, *v11, *v14, *v18, *v29;
    uint8_t v9;
    uint128_t v12;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = a3->f0x4_32;
            v4 = v1 - 1;
            v5 = (((uint64_t)v2 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
            v6 = ((v5 >> 47) ^ (v3 ^ v5)) * 0x9ddfea08eb382d69;
            v7 = (void *)a1->f0x10_64;
            v8 = ((v6 >> 47) ^ v6) * 0xeb382d69;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v7 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    local_50 = (uint64_t)v14;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        local_54 = v16;
                        v17 = v16 << 4;
                        local_48 = v17;
                        v18 = v14 + v17;
                        if (*(uint32_u *)(v18 + 4) != v3 || *(uint32_u *)v18 != v2) goto continue_14095e8f3;
                        v19 = v1 << 4;
                        v20 = v16 | (v10 << 4);
                        if (v20 != v19) {
                            v21 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v22 = v21;
                                    goto L_b21;
                                }
                                v23 = v21 + 1;
                                v21 = v23;
                            } while (v19 != v21);
                            v22 = v19;
                        } else {
                            v22 = v19;
                        }
                    L_b21:
                        a2->f0x8_32 = v19;
                        a2->f0xc_32 = v22;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_14095e8f3:
                        v15 = (v15 - 1) & v15;
                        local_58 = v15;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v25 = a1->f0x4_32;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b16;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v11 + v27) = v9;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v28 = (v10 << 4) | v27;
            v29 = (void *)a1->f0x10_64;
            v30 = a1->f0x0_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            a2->f0x0_64 = (uint64_t)v29;
            a2->f0x8_32 = v30;
            a2->f0xc_32 = v31;
            a2->f0x10_8 = 1;
            break;
        }
        v26 = 0;
    continue_b16:
        sub_1431bb7a0(a1, v26 << 1);
    }
    return;
}
