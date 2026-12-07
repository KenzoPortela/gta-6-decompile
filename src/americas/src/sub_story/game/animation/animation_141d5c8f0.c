#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5c8f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_141d5c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d5c8f0(struct s_141d5c8f0_0 *a1, void *a2)
{
    uint64_t v1, v6, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v44, v53;
    void *v2, *v9, *v12, *v38, *v42, *v43, *v45, *v46, *v50;
    bool v3;
    uint32_t v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v40, v47, v48, v49, v52;
    uint8_t v7;
    uint128_t v10, v51;

    v1 = *(uint32_u *)&g_14875e538;
    v2 = *(ptr_u *)&g_14875e540;
    for (;;) {
        v3 = (uint32_t)v1 == 0;
        if (__builtin_expect(!!(v3), 1)) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 4368;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 272) != v6) goto continue_141d5c99a;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 4368 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141d5c99a:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_14875e53c;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_14875e53c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 4368 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b38;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 4368;
        v38 = (void *)sub_144d9c140(16, v37);
        *(ptr_u *)&g_14875e540 = v38;
        *(uint32_u *)&g_14875e538 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(v38 + v39 + 8) = 0x8080808080808080;
            v39 = v39 + 4368;
        } while (v37 != v39);
        if (!v3) {
            v40 = v36 - 1;
            v41 = (uint64_t)(uint32_t)v1 * 4368 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = v42 + 16;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = v43 + v44 * 272;
                    v47 = *(uint64_u *)v46;
                    v48 = v47 >> 7;
                    for (;;) {
                        v49 = v48 & v40;
                        v50 = v38 + (uint64_t)v49 * 4368;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v48 = v49 + 1;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    memcpy(v50 + v53 * 272 + 16, v46, 272);
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 4368;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)(v35 >> 4);
            v2 = v38;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_14875e538;
            v2 = *(ptr_u *)&g_14875e540;
        }
    }
    return;
}
