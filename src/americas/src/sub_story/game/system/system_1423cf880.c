#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423cf880.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1423cf880(struct s_1423cf880_0 *a1)
{
    void *v1, *v5, *v7, *v14, *v17, *v47, *v48, *v50, *v51, *v52, *v56, *v60, *v62, *v65, *v69, *v72,
        *v73;
    uint32_t v2, v6, v8, v9, v10, v13, v16, v18, v19, v20, v21, v22, v23, v24, v28, v29, v30, v31, v32,
        v33, v34, v35, v37, v53, v54, v58, v70, v71, v75, v76;
    uint64_t v3, v4, v11, v25, v26, v27, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v55, v59,
        v61, v63, v64, v66, v67, v68, v74;
    uint8_t v12;
    uint128_t v15, v57;
    uint32_t local_a0;
    uint8_t local_9c[52];

    v1 = (void *)a1 + 48;
    *(ptr_u *)&local_9c[20] = v1;
    sub_140004b40(v1);
    if (a1->f0x24_32 == 0) {
        sub_144d9dab0(*(uint64_u *)&local_9c[20]); return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = a1->f0x28_64 + v3;
        v5 = (void *)(v4 + 8);
        *(ptr_u *)&local_9c[36] = v5;
        if ((uint8_t)sub_144e7ac10(v5) == 0) goto continue_b42;
        local_a0 = v2;
        *(uint64_u *)&local_9c[28] = v3;
        *(uint64_u *)&local_9c[4] = v4;
        for (;;) {
            v6 = a1->f0x0_32;
            v7 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v6 - 1;
                v11 = *(uint64_u *)*(uint64_u *)&local_9c[4];
                v12 = (uint8_t)v11 & 0x7f;
                v13 = ((uint32_t)v11 >> 7) & v10;
                for (;;) {
                    v14 = v7 + (uint64_t)v13 * 1808;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + (uint64_t)v19 * 112) != v11) goto continue_1423cf96c;
                            v20 = v6 << 4;
                            v21 = v19 | (v13 << 4);
                            if (v21 == v20) {
                                v22 = v20;
                            } else {
                                v23 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf)))) {
                                        v22 = v23;
                                        goto L_b37;
                                    }
                                    v24 = v23 + 1;
                                    v23 = v24;
                                } while (v20 != v23);
                                v22 = v20;
                            }
                        L_b37:
                            v25 = v22 >> 4;
                            v26 = v22 & 0xf;
                            v27 = v10;
                            goto break_b38;
                        continue_1423cf96c:
                            v28 = (v18 - 1) & v18;
                            v18 = v28;
                        } while (v18 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v29 != 0) break;
                    v13 = (v13 + 1) & v10;
                }
                v30 = a1->f0x4_32;
                if (v30 != v6 * 1392 / 100) {
                    v31 = ctz32(v29);
                    *(uint8_t *)(v14 + v31) = v12;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v32 = (v13 << 4) | v31;
                    v7 = (void *)a1->f0x8_64;
                    v33 = a1->f0x0_32 << 4;
                    if (v32 == v33) {
                        v34 = v32;
                    } else {
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf)))) break;
                            v35 = v34 + 1;
                            if (v33 == v35) {
                                v34 = v33;
                                break;
                            }
                            v34 = v35;
                        }
                    }
                    v26 = v34 & 0xf;
                    v25 = v34 >> 4;
                    v27 = *(uint64_u *)*(uint64_u *)&local_9c[4];
                    v36 = v26 * 112 + (v25 * 1808 + (uint64_t)v7);
                    *(uint64_u *)(v36 + 16) = v27;
                    *(uint128_u *)(v36 + 104) = 0;
                    *(uint64_u *)(v36 + 120) = 0;
                    break;
                }
                v8 = v30;
                v9 = v6;
            }
            v37 = v8 << 1;
            *(ptr_u *)&local_9c[12] = v7;
            v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = ((v42 >> 16) | v42) + 1;
            v44 = (v43 >> 4) * 1808;
            v45 = sub_144d9c140(16, v44);
            a1->f0x8_64 = v45;
            a1->f0x0_32 = (uint32_t)(v43 >> 4);
            v46 = 0;
            do {
                *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
                v46 = v46 + 1808;
            } while (v44 != v46);
            if (v9 != 0) {
                v47 = *(ptr_u *)&local_9c[12];
                *(ptr_u *)&local_9c[44] = v47 + (uint64_t)v9 * 1808;
                do {
                    v48 = v47 + 16;
                    v49 = 0;
                    do {
                        v50 = v47 + v49;
                        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b28;
                        v51 = (void *)a1->f0x8_64;
                        v52 = v48 + v49 * 112;
                        v53 = *(uint64_u *)v52;
                        v54 = a1->f0x0_32 - 1;
                        v55 = (v53 >> 7) & v54;
                        for (;;) {
                            v56 = v51 + v55 * 1808;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v58 != 0) break;
                            v55 = ((uint32_t)v55 + 1) & v54;
                        }
                        v59 = ctz32(v58);
                        *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                        v60 = v56 + v59 * 112;
                        *(uint64_u *)(v60 + 16) = *(uint64_u *)v52;
                        v61 = *(uint64_u *)(v52 + 96);
                        if (v61 != 0) {
                            ((fn_t)v61)(((uint64_t)v60 + 39) & 0xfffffffffffffff0, ((uint64_t)v52 + 23) & 0xfffffffffffffff0, v54, v58);
                        }
                        *(uint64_u *)(v60 + 104) = *(uint64_u *)(v52 + 88);
                        *(uint64_u *)(v60 + 112) = v61;
                        v62 = v52 + 104;
                        *(uint64_u *)(v60 + 120) = *(uint64_u *)v62;
                        *(uint8_t *)v50 = 128;
                        v63 = *(uint64_u *)v62;
                        if (v63 != 0) {
                            ((fn_t)v63)(((uint64_t)v52 + 23) & 0xfffffffffffffff0);
                        }
                    continue_b28:
                        v49 = v49 + 1;
                    } while (v49 != 16);
                    v47 = v47 + 1808;
                } while ((uint64_t)v47 != *(uint64_u *)&local_9c[44]);
            }
            v64 = *(uint64_u *)&local_9c[12];
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        }
    break_b38:
        v65 = *(ptr_u *)&local_9c[36];
        v66 = v26 * 112;
        v67 = v25 * 1808 + (uint64_t)v7;
        sub_144f16940(v65, local_9c);
        v68 = v66 + v67;
        ((fn_t)*(uint64_u *)(v68 + 104))((v68 + 39) & 0xfffffffffffffff0, *(uint32_u *)local_9c, v65, v27);
        v69 = (void *)a1->f0x28_64;
        v70 = local_a0;
        v71 = a1->f0x24_32 - 1;
        if (v71 != v70) {
            v72 = v69 + ((uint64_t)v71 << 4);
            v73 = v69 + *(uint64_u *)&local_9c[28];
            *(uint64_u *)v73 = *(uint64_u *)v72;
            sub_144fefc00(v73 + 8, v72 + 8);
            v74 = a1->f0x24_32 - 1;
            v75 = v74;
            v69 = (void *)a1->f0x28_64;
        } else {
            v74 = v71;
            v75 = v70;
        }
        v2 = v70 - 1;
        a1->f0x24_32 = v75;
        sub_144fefc30(v69 + (v74 << 4) + 8);
    continue_b42:
        v76 = v2 + 1;
        v2 = v76;
    } while (v2 < a1->f0x24_32);
    sub_144d9dab0(*(uint64_u *)&local_9c[20]); return;
}
