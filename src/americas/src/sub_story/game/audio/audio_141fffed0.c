#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fffed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fffed0(struct s_141fffed0_0 *a1, struct s_141fffed0_1 *a2, struct s_141fffed0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v15, v17, v20, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v55, v56, v57, v58, v59, v61, v62, v65, v70, v73,
        v74;
    void *v2, *v18, *v21, *v24, *v35, *v50, *v51, *v53, *v54, *v66, *v68;
    uint64_t v9, v13, v14, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v60, v63, v64, v67,
        v71;
    uint8_t v16;
    uint128_t v19, v69;
    struct s_141fffed0_32 *v72;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = a3->f0x0_32;
            v6 = a3->f0x4_32;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = v1 - 1;
            v13 = (((uint64_t)((v11 >> 16) ^ v11) + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
            v14 = ((v13 >> 47) ^ (v9 ^ v13)) * 0x9ddfea08eb382d69;
            v15 = ((v14 >> 47) ^ v14) * 0x9ddfea08eb382d69;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v2 + (uint64_t)v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        v24 = v21 + (uint64_t)v23 * 24;
                        if (v6 != *(uint32_u *)(v24 + 4) || v5 != *(uint32_u *)v24) goto continue_14200011b;
                        v25 = v1 << 4;
                        v26 = v23 | (v17 << 4);
                        if (v26 == v25) {
                            v27 = v25;
                        } else {
                            v28 = v26;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                                    v27 = v28;
                                    goto L_b11;
                                }
                                v29 = v28 + 1;
                                v28 = v29;
                            } while (v25 != v28);
                            v27 = v25;
                        }
                    L_b11:
                        a2->f0x8_32 = v25;
                        a2->f0xc_32 = v27;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14200011b:
                        v30 = (v22 - 1) & v22;
                        v22 = v30;
                    } while (v22 != 0);
                }
                v31 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v31 != 0) break;
                v17 = (v17 + 1) & v12;
            }
            v32 = a1->f0x4_32;
            if (v32 != v1 * 1392 / 100) {
                v33 = ctz32(v31);
                *(uint8_t *)(v18 + v33) = v16;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v34 = (v17 << 4) | v33;
                v35 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v34 == v36) {
                    v37 = v34;
                } else {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                a2->f0x0_64 = (uint64_t)v35;
                a2->f0x8_32 = v36;
                a2->f0xc_32 = v37;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v32;
            v4 = v1;
        }
        v39 = v3 << 1;
        v40 = mulhi_u64((uint64_t)(v39 > 16 ? v39 : 16) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 400;
        v47 = sub_144d9c140(16, v46);
        a1->f0x8_64 = v47;
        a1->f0x0_32 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
            v48 = v48 + 400;
        } while (v46 != v48);
        if (v4 != 0) {
            v49 = (uint64_t)v4 * 400 + (uint64_t)v2;
            local_48 = v49;
            v50 = v2;
            for (;;) {
                v51 = v50 + 16;
                local_50 = (uint64_t)v51;
                v52 = 0;
                do {
                    v53 = v50 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b34;
                    v54 = v51 + v52 * 24;
                    v55 = *(uint32_u *)v54;
                    v56 = *(uint32_u *)(v54 + 4);
                    v57 = a1->f0x0_32 - 1;
                    v58 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                    v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                    v60 = (v59 >> 16) ^ v59;
                    v61 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
                    v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                    v63 = (((uint64_t)((v62 >> 16) ^ v62) + 0x651e95c4d06fbfb1) ^ v60) * 0x9ddfea08eb382d69;
                    v64 = ((v63 >> 47) ^ (v60 ^ v63)) * 0x9ddfea08eb382d69;
                    v65 = ((v64 >> 47) ^ v64) * 0x9ddfea08eb382d69;
                    v66 = (void *)a1->f0x8_64;
                    v67 = (v65 >> 7) & v57;
                    for (;;) {
                        v68 = v66 + v67 * 400;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v57;
                    }
                    v71 = ctz32(v70);
                    *(uint8_t *)(v68 + v71) = (uint8_t)v65 & 0x7f;
                    sub_14319ebe0(v68 + v71 * 24 + 16, v54);
                    *(uint8_t *)v53 = 128;
                    v72 = *(ptr_u *)(v54 + 16);
                    if (v72 == NULL) goto continue_b34;
                    v73 = atomic_add32((uint64_t)&v72->f0x8_32, 0xffffffff);
                    if (v73 != 1) goto continue_b34;
                    VCALL(v72, 1)(v72);
                    v74 = atomic_add32((uint64_t)&v72->f0xc_32, 0xffffffff);
                    if (v74 == 1) {
                        VCALL(v72, 2)(v72);
                    }
                continue_b34:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = v50 + 400;
                if ((uint64_t)v50 == v49) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
