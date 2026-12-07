#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437d4820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_142059720.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437d4820(struct s_1437d4820_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9, *v10, *v16, *v19, *v24, *v26, *v32, *v33, *v35, *v39, *v40, *v42, *v45, *v48;
    uint32_t v3, v5, v6, v7, v8, v11, v14, v15, v18, v20, v21, v22, v27, v28, v30, v34, v36, v41, v43,
        v44, v47, v49, v50, v51, v52, v53;
    struct s_1437d4820_32 *v4;
    uint128_t v12, v13, v17, v46;
    uint64_t v23;
    struct s_1437d4820_33 *v25, *v29, *v37;
    struct s_1437d4820_34 *v31, *v38;
    uint8_t local_60[8];

    sub_140644b10(local_60, 2);
    v1 = (void *)a1 + ((uint64_t)a4 << 4);
    v2 = v1 + 272;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = (struct s_1437d4820_32 *)a5;
        v5 = v3 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = v1 + 280;
        v10 = *(ptr_u *)v9;
        v11 = v8 >> 7;
        v12 = (uint8_t)v8 & 0x7f;
        v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = v11;
        for (;;) {
            v15 = v14 & v5;
            v16 = v10 + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v13));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) != a2) goto continue_1437d48ee;
                    v22 = (v15 << 4) | v21;
                    if (v22 == -1) goto break_b51;
                    v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24;
                    v24 = (void *)(v23 + 32);
                    v25 = *(ptr_u *)v24;
                    if (v4->f0x0_32 == 0) {
                        if (v4->f0x4_32 == 0) {
                            if (v4->f0x8_32 == 0 && v4->f0xc_32 == 0) {
                                v26 = (void *)(v23 + 28);
                                v27 = *(uint32_u *)v26;
                                if (v27 == 0) {
                                    v28 = v3;
                                    goto L_b41;
                                }
                                v29 = v25;
                                v30 = v27;
                                do {
                                    v31 = (struct s_1437d4820_34 *)v25->f0x10_64;
                                    if (v31 != NULL) {
                                        if (v31->f0x4_32 != a3) {
                                            v25 = (void *)v25 + 24;
                                            continue;
                                        }
                                        sub_14131d9d0(v31);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 8);
                                        v30 = *(uint32_u *)v26;
                                    }
                                    v25->f0x10_64 = 0;
                                    v32 = (void *)v25 + 24;
                                    v29 = *(ptr_u *)v24;
                                    v33 = (void *)v29 + (uint64_t)v30 * 24;
                                    if (v32 != v33) {
                                        do {
                                            *(uint128_u *)(v32 - 24) = *(uint128_u *)v32;
                                            *(uint64_u *)(v32 - 8) = *(uint64_u *)(v32 + 16);
                                            v32 = v32 + 24;
                                        } while (v32 != v33);
                                        v30 = *(uint32_u *)v26;
                                        v29 = *(ptr_u *)v24;
                                    }
                                    v34 = v30 - 1;
                                    *(uint32_u *)v26 = v34;
                                    v30 = v34;
                                } while ((uint64_t)v25 != (uint64_t)v29 + (uint64_t)v30 * 24);
                                goto L_b27;
                            }
                        }
                    }
                    v35 = (void *)(v23 + 28);
                    v36 = *(uint32_u *)v35;
                    if (v36 == 0) {
                        v28 = v3;
                    } else {
                        v37 = v25;
                        v30 = v36;
                        do {
                            if (v25->f0x0_32 == v4->f0x0_32 && v25->f0x4_32 == v4->f0x4_32) {
                                if (v25->f0x8_32 == v4->f0x8_32 && v25->f0xc_32 == v4->f0xc_32) {
                                    v38 = (struct s_1437d4820_34 *)v25->f0x10_64;
                                    if (v38 != NULL) {
                                        sub_14131d9d0(v38);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 8);
                                        v30 = *(uint32_u *)v35;
                                    }
                                    v25->f0x10_64 = 0;
                                    v39 = (void *)v25 + 24;
                                    v37 = *(ptr_u *)v24;
                                    v40 = (void *)v37 + (uint64_t)v30 * 24;
                                    if (v39 != v40) {
                                        do {
                                            *(uint128_u *)(v39 - 24) = *(uint128_u *)v39;
                                            *(uint64_u *)(v39 - 8) = *(uint64_u *)(v39 + 16);
                                            v39 = v39 + 24;
                                        } while (v39 != v40);
                                        v30 = *(uint32_u *)v35;
                                        v37 = *(ptr_u *)v24;
                                    }
                                    v41 = v30 - 1;
                                    *(uint32_u *)v35 = v41;
                                    v30 = v41;
                                    continue;
                                }
                            }
                            v25 = (void *)v25 + 24;
                        } while ((uint64_t)v25 != (uint64_t)v37 + (uint64_t)v30 * 24);
                    L_b27:
                        if (v30 != 0) goto break_b51;
                        v28 = *(uint32_u *)v2;
                    }
                L_b41:
                    if (v28 == 0) goto break_b51;
                    v42 = *(ptr_u *)v9;
                    v43 = v28 - 1;
                    for (;;) {
                        v44 = v11 & v43;
                        v45 = v42 + (uint64_t)v44 * 400;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v13));
                        if (v47 != 0) {
                            v48 = v45 + 16;
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(v48 + (uint64_t)v50 * 24) != a2) goto continue_1437d4b11;
                                v51 = v50 | (v44 << 4);
                                if (v51 == -1) goto break_b51;
                                sub_142059720(v2, v51);
                                goto break_b51;
                            continue_1437d4b11:
                                v52 = (v49 - 1) & v49;
                                v49 = v52;
                            } while (v49 != 0);
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) goto break_b51;
                        v11 = v44 + 1;
                    }
                continue_1437d48ee:
                    v53 = (v20 - 1) & v20;
                    v20 = v53;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b51:
    if (a1->f0x134_32 == 0 && a1->f0x124_32 == 0 && a1->f0x114_32 == 0) {
        sub_1437d2f70(a1);
    }
    sub_140644920(local_60);
    return;
}
