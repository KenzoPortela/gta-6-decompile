#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554dee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/audio/audio_141d01f00.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"

void sub_14554dee0(struct s_14554dee0_0 *a1, struct s_14554dee0_1 *a2)
{
    uint32_t v1, v4, v7, v27, v28, v29, v32, v34, v35, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v69, v71, v72, v77;
    void *v2, *v5, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v30, *v31, *v36, *v41, *v50, *v65, *v67, *v70, *v75;
    uint64_t v3, v6, v9, v10, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v68, v73, v74, v78;
    uint8_t v33;
    bool v37;
    uint128_t v42, v76;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = (uint64_t)v1 << 2;
            sub_1418d8b20(a1, v1);
            memcpy(a1->f0x8_64, v2, v3);
            a1->f0x4_32 = v1;
        }
        a1->f0x14_32 = 0;
        v4 = a2->f0x14_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x18_64;
            v6 = (uint64_t)v4 << 3;
            sub_1456a9260((void *)a1 + 16, v4);
            memcpy(a1->f0x18_64, v5, v6);
            a1->f0x14_32 = v4;
        }
    }
    v7 = a1->f0x30_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x38_64;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v11 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v11 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v11 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v11 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v11 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v11 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v11 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v11 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v11 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v11 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v11 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v11 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v11 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v11 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v11 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 80;
        } while (v9 != v10);
        v27 = a1->f0x30_32 * 1392 / 100;
    } else {
        v27 = 0;
    }
    a1->f0x34_32 = 0;
    v28 = a2->f0x24_32;
    if (v27 < v28) {
        sub_141d01f00((void *)a1 + 48, v28);
    }
    a1->f0x24_32 = 0;
    v29 = a2->f0x24_32;
    if (v29 == 0) {
        return;
    }
    v30 = (void *)a2->f0x28_64;
    v31 = v30 + ((uint64_t)v29 << 2);
    do {
        v32 = *(uint32_u *)v30;
        v33 = (uint8_t)v32 & 0x7f;
        v34 = v32 >> 7;
        for (;;) {
            v35 = a1->f0x30_32;
            v36 = (void *)a1->f0x38_64;
            v37 = v35 == 0;
            if (v37) {
                v38 = 0;
            } else {
                v39 = v35 - 1;
                v40 = v39 & v34;
                for (;;) {
                    v41 = v36 + (uint64_t)v40 * 80;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = (uint16_t)v43;
                        do {
                            if (*(uint32_u *)(v41 + ((uint64_t)ctz32(v44) << 2) + 16) == v32) goto break_b39;
                            v45 = (v44 - 1) & v44;
                            v44 = v45;
                        } while (v44 != 0);
                    }
                    v46 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                    if (v46 != 0) break;
                    v40 = (v40 + 1) & v39;
                }
                v47 = a1->f0x34_32;
                if (v47 != v35 * 1392 / 100) {
                    v48 = ctz32(v46);
                    v49 = (v40 << 4) | v48;
                    *(uint8_t *)(v41 + v48) = v33;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v50 = (void *)a1->f0x38_64;
                    v51 = a1->f0x30_32 << 4;
                    if (v49 == v51) {
                        v52 = v49;
                    } else {
                        v52 = v49;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 80 + (v52 & 0xf)))) break;
                            v53 = v52 + 1;
                            if (v51 == v53) {
                                v52 = v51;
                                break;
                            }
                            v52 = v53;
                        }
                    }
                    *(uint32_u *)(v50 + (uint64_t)(v52 >> 4) * 80 + ((uint64_t)(v52 & 0xf) << 2) + 16) = v32;
                    break;
                }
                v38 = v47;
            }
            v54 = v38 << 1;
            v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
            v56 = (v55 >> 1) | v55;
            v57 = (v56 >> 2) | v56;
            v58 = (v57 >> 4) | v57;
            v59 = (v58 >> 8) | v58;
            v60 = ((v59 >> 16) | v59) + 1;
            v61 = (v60 & 0xfffffffffffffff0) * 5;
            v62 = sub_144d9c140(16, v61);
            a1->f0x38_64 = v62;
            a1->f0x30_32 = (uint32_t)(v60 >> 4);
            v63 = 0;
            do {
                *(uint64_u *)(v62 + v63) = 0x8080808080808080;
                *(uint64_u *)((void *)(v62 + v63) + 8) = 0x8080808080808080;
                v63 = v63 + 80;
            } while (v61 != v63);
            if (!v37) {
                v64 = (uint64_t)v35 * 80 + (uint64_t)v36;
                v65 = v36;
                do {
                    v66 = 0;
                    do {
                        v67 = v65 + v66;
                        if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b29;
                        v68 = (uint64_t)v65 + (v66 << 2) + 16;
                        v69 = *(uint32_u *)v68;
                        v70 = (void *)a1->f0x38_64;
                        v71 = a1->f0x30_32 - 1;
                        v72 = (v69 >> 7) & v71;
                        v73 = v72 * 80;
                        v74 = v72;
                        for (;;) {
                            v75 = v70 + v73;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                            if (v77 != 0) break;
                            v74 = ((uint32_t)v74 + 1) & v71;
                            v73 = v74 * 80;
                        }
                        v78 = ctz32(v77);
                        *(uint8_t *)(v75 + v78) = (uint8_t)v69 & 0x7f;
                        *(uint32_u *)(v75 + (v78 << 2) + 16) = *(uint32_u *)v68;
                        *(uint8_t *)v67 = 128;
                    continue_b29:
                        v66 = v66 + 1;
                    } while (v66 != 16);
                    v65 = v65 + 80;
                } while ((uint64_t)v65 != v64);
            }
            if (v36 != NULL) {
                sub_144d9c130(v36);
            }
        }
    break_b39:
        v30 = v30 + 4;
    } while (v30 != v31);
    return;
}
