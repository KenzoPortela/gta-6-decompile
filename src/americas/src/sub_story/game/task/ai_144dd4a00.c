#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140013e60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144dd4a00(struct s_144dd4a00_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v12;
    struct s_144dd4a00_32 *v2;
    uint32_t v3, v7;
    void *v11;
    uint8_t local_16be8[32];
    uint8_t local_16bc8[48];
    uint8_t local_16b98[16];
    uint8_t local_16b88[512];
    uint8_t local_16988[8];
    uint8_t local_16980[120];
    uint8_t local_16908[92376];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = (struct s_144dd4a00_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) == 0) {
        return;
    }
    *(uint128_t *)local_16bc8 = 0;
    *(uint32_u *)&local_16bc8[16] = 0;
    *(uint128_u *)&local_16bc8[24] = 0;
    *(uint64_u *)&local_16bc8[40] = 0;
    sub_1403dd990(local_16bc8, v2, v1 & 0xfffffffffffffff0, 0);
    *(ptr_u *)&local_16b98[8] = local_16b88;
    *(uint64_u *)local_16b98 = 64;
    sub_145449550(a1, local_16b98);
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
        a1->f0x2b1_8 = a1->f0x2b1_8 & 0xfe;
        sub_144dd4bc0(a1);
        sub_140013e60(a1);
    }
    *(uint64_u *)local_16988 = 123;
    sub_140013e80(a1, local_16988);
    sub_140014250(a1, local_16bc8, local_16b98, local_16988);
    v3 = *(uint32_u *)&local_16988[4];
    if (v3 != 0) {
        v4 = (uint64_t)local_16be8 + (uint64_t)v3 * 752 + 616;
        v5 = (uint64_t)local_16980;
        v6 = (uint64_t)local_16908;
        do {
            v7 = *(uint32_u *)(v5 + 28);
            if (v7 == 0) goto continue_b9;
            v8 = v6;
            v9 = (uint64_t)v7 * 120;
            do {
                *(uint32_u *)(v8 - 12) = 0;
                v10 = v8 - 8;
                v11 = *(ptr_u *)v10;
                if (v8 != (uint64_t)v11 && v11 != NULL) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v8 - 16) = 3;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 120;
                v9 = v9 - 120;
            } while (v9 != 0);
        continue_b9:
            *(uint64_u *)(v5 + 24) = 6;
            v5 = v5 + 752;
            v6 = v6 + 752;
        } while (v5 != v4);
    }
    *(uint32_u *)&local_16b98[4] = 0;
    v12 = *(uint64_u *)&local_16b98[8];
    if ((uint64_t)local_16b88 != v12 && v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

void sub_144dd4bc0(struct s_144dd4bc0_0 *a1)
{
    void *v1, *v13, *v17;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v14;
    bool v8;
    uint64_t v10, v12, v15, v16;
    struct s_144dd4bc0_32 *v11;

    if (a1->f0x1cc_32 == a1->f0x1d0_32) {
        return;
    }
    v1 = (void *)a1 + 360;
    do {
        v2 = a1->f0x1c8_32;
        v3 = v2 - 1;
        do {
            v4 = a1->f0x1cc_32;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(a1->f0x1d8_64 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&a1->f0x1cc_32, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v4 != v7) continue;
            v10 = v9 & v3;
            v11 = *(ptr_u *)(a1->f0x1e0_64 + (v10 << 3));
            *(uint32_u *)(a1->f0x1d8_64 + (v10 << 2)) = v4 + v2;
            sub_144dd4ec0(v1, v11);
            v12 = v11->f0x18_64;
            v11->f0x14_32 = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11->f0x10_32 = 0;
            v11->f0x18_64 = 0;
            v13 = (void *)v11->f0x8_64;
            v14 = v11->f0x0_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 400;
                v16 = 0;
                do {
                    v17 = v13 + v16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 1))) {
                        *(uint8_t *)(v17 + 1) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 2))) {
                        *(uint8_t *)(v17 + 2) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 3))) {
                        *(uint8_t *)(v17 + 3) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 4))) {
                        *(uint8_t *)(v17 + 4) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 5))) {
                        *(uint8_t *)(v17 + 5) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 6))) {
                        *(uint8_t *)(v17 + 6) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 7))) {
                        *(uint8_t *)(v17 + 7) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 8))) {
                        *(uint8_t *)(v17 + 8) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 9))) {
                        *(uint8_t *)(v17 + 9) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 10))) {
                        *(uint8_t *)(v17 + 10) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 11))) {
                        *(uint8_t *)(v17 + 11) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 12))) {
                        *(uint8_t *)(v17 + 12) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 13))) {
                        *(uint8_t *)(v17 + 13) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 14))) {
                        *(uint8_t *)(v17 + 14) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + 15))) {
                        *(uint8_t *)(v17 + 15) = 128;
                    }
                    v16 = v16 + 400;
                } while (v15 != v16);
                v13 = (void *)v11->f0x8_64;
            }
            v11->f0x4_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
            break;
        } while (v5 <= v6);
    } while (a1->f0x1cc_32 != a1->f0x1d0_32);
    return;
}

void sub_144dd4ec0(struct s_144dd4ec0_0 *a1, struct s_144dd4ec0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v15, v16, v18, v21, v23, v24, v25, v26, v27, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v46;
    void *v3, *v9, *v12, *v19, *v22, *v42, *v44, *v45;
    uint64_t v7, v11, v13, v14, v30, v31, v41, v43, v47;
    struct s_144dd4ec0_32 *v8;
    uint8_t v17;
    uint128_t v20;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 * 1392 / 100 < v1) {
        sub_144dd5250(a1, v1);
    }
    v2 = a2->f0x0_32;
    v3 = (void *)a2->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        return;
    }
    v8 = v3 + (v7 + 16);
    do {
        v9 = (void *)v8 + 8;
        for (;;) {
            v10 = a1->f0x0_32;
            if (v10 != 0) {
                v11 = v8->f0x0_64;
                v12 = (void *)a1->f0x8_64;
                v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v16 = v10 - 1;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = (v15 >> 7) & v16;
                for (;;) {
                    v19 = v12 + (uint64_t)v18 * 400;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        for (;;) {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v22 + (uint64_t)v24 * 24) == v11) {
                                v25 = v10 << 4;
                                v26 = v24 | (v18 << 4);
                                if (v26 == v25) {
                                    v27 = v25;
                                } else {
                                    v28 = v26;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                                            v27 = v28;
                                            goto L_b33;
                                        }
                                        v29 = v28 + 1;
                                        v28 = v29;
                                    } while (v25 != v28);
                                    v27 = v25;
                                }
                            L_b33:
                                v30 = v27 >> 4;
                                v31 = v27 & 0xf;
                                goto break_b23;
                            }
                            v32 = (v23 - 1) & v23;
                            if (v32 == 0) break;
                            v23 = v32;
                        }
                    }
                    v33 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v33 != 0) break;
                    v18 = (v18 + 1) & v16;
                }
                v34 = a1->f0x4_32;
                if (v34 == v10 * 1392 / 100) {
                    v35 = v34;
                    goto continue_b37;
                }
                v36 = ctz32(v33);
                *(uint8_t *)(v19 + v36) = v17;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v37 = (v18 << 4) | v36;
                v12 = (void *)a1->f0x8_64;
                v38 = a1->f0x0_32 << 4;
                if (v37 == v38) {
                    v39 = v37;
                } else {
                    v39 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
                        v40 = v39 + 1;
                        if (v38 == v40) {
                            v39 = v38;
                            break;
                        }
                        v39 = v40;
                    }
                }
                v31 = v39 & 0xf;
                v30 = v39 >> 4;
                v41 = v30 * 400 + (uint64_t)v12 + v31 * 24;
                *(uint64_u *)(v41 + 16) = v8->f0x0_64;
                sub_145105bb0(v41 + 24);
                v42 = (void *)(v41 + 28);
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xf0;
                break;
            }
            v35 = 0;
        continue_b37:
            sub_144dd5250(a1, v35 << 1);
        }
    break_b23:
        v43 = v30 * 400 + (uint64_t)v12 + v31 * 24;
        v44 = (void *)(v43 + 24);
        sub_145105bb0(v44);
        v45 = (void *)(v43 + 28);
        *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffffff0) | (v8->f0xc_32 & 0xf);
        sub_145105bc0(v44, v9);
        if (v5 == v4) {
            v46 = v4;
            goto continue_b28;
        }
        v46 = v5 + 1;
        for (;;) {
            if (v46 >= v4) {
                if (v46 == v4) {
                    v46 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) break;
            v46 = v46 + 1;
        }
    continue_b28:
        v47 = (uint64_t)(v46 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v46 & 0xf) * 24;
        v8 = (struct s_144dd4ec0_32 *)(v47 + 16);
        v5 = v46;
    } while (v47 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 400 + a2->f0x8_64);
    return;
}

void sub_144dd5250(struct s_144dd5250_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v26, *v33, *v34, *v35, *v36;
    uint32_t v2, v23, v24, v28, v30, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v21, v22, v25, v32;
    uint128_t v27, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b9;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + v16 * 24;
            v20 = *(uint64_u *)v19;
            v21 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = a1->f0x0_32 - 1;
            v25 = (v23 >> 7) & v24;
            v26 = v18 + v25 * 400;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (v28 == 0) {
                for (;;) {
                    v25 = ((uint32_t)v25 + 1) & v24;
                    v26 = v18 + v25 * 400;
                    v29 = *(uint128_t *)v26;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v31 = v30;
                        break;
                    }
                }
            } else {
                v31 = v28;
            }
            v32 = ctz32(v31);
            v33 = v19 + 8;
            *(uint8_t *)(v26 + v32) = (uint8_t)v23 & 0x7f;
            v34 = v26 + v32 * 24;
            v35 = v34 + 24;
            *(uint64_u *)(v34 + 16) = *(uint64_u *)v19;
            sub_145105bb0(v35);
            v36 = v34 + 28;
            *(uint32_u *)v36 = (*(uint32_u *)v36 & 0xfffffff0) | (*(uint32_u *)(v19 + 12) & 0xf);
            sub_145105bc0(v35, v33);
            *(uint8_t *)v17 = 128;
        continue_b9:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
