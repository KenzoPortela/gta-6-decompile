#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142031ef0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142031ef0(struct s_142031ef0_0 *a1, struct s_142031ef0_1 *a2, void *a3)
{
    uint32_t v1, v4, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v49, v52, v56, v57;
    void *v2, *v10, *v25, *v42, *v43, *v45, *v46, *v47, *v54;
    uint64_t v3, v5, v6, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v48, v50, v51, v53;
    uint8_t v8;
    uint128_t v11, v55;
    uint64_t local_60;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v4;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = v2 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + (v14 << 4) + 16) == v3) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b34;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b34:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v4;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v29 = v22;
            v30 = v1;
        } else {
            v29 = 0;
            v30 = 0;
        }
        v31 = v29 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (__builtin_expect(!!(v30 != 0), 1)) {
            v41 = (uint64_t)v30 * 272 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = v42 + 16;
                local_60 = (uint64_t)v43;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b23;
                    v46 = (void *)a1->f0x8_64;
                    v47 = v43 + (v44 << 4);
                    v48 = *(uint64_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v52 = (v51 >> 33) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    for (;;) {
                        v54 = v46 + v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v49;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(v54 + (v57 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b23:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 272;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
