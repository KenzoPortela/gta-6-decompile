#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af3ed0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140af3ed0(struct s_140af3ed0_0 *a1, struct s_140af3ed0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v34, v35, v36, v42, v43, v50, v51, v60;
    void *v3, *v13, *v16, *v30, *v32, *v37, *v46, *v47, *v48, *v53, *v54, *v57, *v58, *v61, *v65, *v66;
    uint64_t v6, v7, v23, v29, v31, v38, v39, v40, v41, v44, v45, v52, v55, v56, v59, v62, v63, v64, v67;
    uint128_t v10, v14, v33, v49;
    uint32_t local_6c;
    uint8_t local_68[40];

    *(uint128_t *)local_68 = 0;
    if (a2->f0x10_8 == 255) {
        v1 = a2->f0x70_32;
    } else {
        v1 = 0xffffffff;
    }
    v2 = a1->f0x260_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x268_64;
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = (void *)a1->f0x268_64;
        v6 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = v2 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v3 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) != (uint64_t)a2) goto continue_140af41b2;
                    v19 = v18 | (v12 << 4);
                    if (v19 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b10;
                    }
                    v20 = v2 << 4;
                    if (v19 == v20) {
                        v5 = v19;
                        v4 = v19;
                        goto L_b10;
                    }
                    v5 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                            v4 = v20;
                            goto L_b10;
                        }
                        v21 = v5 + 1;
                        if (v20 == v21) {
                            v4 = v20;
                            v5 = v4;
                            goto L_b10;
                        }
                        v5 = v21;
                    }
                continue_140af41b2:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b10:
    v23 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v23 != (uint64_t)(v2 & 0xfffffff) * 400) {
        sub_140af4480(local_68, v3 + (v23 + 16) + 8);
        if (v5 == v4) {
            v24 = v4 >> 4;
            v25 = v24;
            v26 = v4 & 0xf;
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto continue_140af4335;
                v27 = v5;
                v24 = v27 >> 4;
                v25 = v24;
                v26 = v27 & 0xf;
                goto L_b16;
            continue_140af4335:
                v28 = v5 + 1;
                v5 = v28;
            } while (v4 != v5);
            v24 = v4 >> 4;
            v25 = v24;
            v26 = v4 & 0xf;
        }
        for (;;) {
        L_b16:
            v29 = v24;
            v30 = (void *)a1->f0x268_64;
            v31 = v29 * 400;
            v32 = v30 + v31;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
            v35 = v34 == 0 ? 16 : ctz32(v34);
            if (v24 != v25) {
                if (v35 == 0) break;
                v36 = a1->f0x260_32;
                *(uint64_u *)&local_68[32] = v36;
                local_6c = v36 - 1;
                *(uint64_u *)&local_68[24] = v35;
                v37 = v32 + 16;
                v38 = 0;
                for (;;) {
                    v39 = *(uint64_u *)v37;
                    *(ptr_u *)&local_68[16] = v37;
                    v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                    v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                    v42 = (((uint32_t)(v41 >> 33) ^ (uint32_t)v41) >> 7) & local_6c;
                    v43 = *(uint64_u *)&local_68[32];
                    if ((v25 < v42 ? v43 : 0) + (v25 - v42) <= v24 - v42 + (v24 < v42 ? v43 : 0)) break;
                    v38 = v38 + 1;
                    if (*(uint64_u *)&local_68[24] == v38) {
                        v44 = v35;
                        goto L_b20;
                    }
                    v37 = (void *)(*(uint64_u *)&local_68[16] + 24);
                }
                v45 = v26;
                v46 = v30 + (uint64_t)v25 * 400;
                *(uint8_t *)(v46 + v45) = *(uint8_t *)(v32 + v38);
                v47 = *(ptr_u *)&local_68[16];
                v48 = v46 + v45 * 24;
                *(uint64_u *)(v48 + 16) = *(uint64_u *)v47;
                sub_140af4480(v48 + 24, v47 + 8);
                v32 = (void *)(a1->f0x268_64 + v31);
                v49 = *(uint128_t *)v32;
                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                v44 = v50 != 0 ? ctz32(v50) : 16;
            } else {
                v44 = v35;
                v38 = v26;
            }
            v51 = v44 - 1;
            if (v51 != (uint32_t)v38) {
                v52 = (uint32_t)v38;
                *(uint8_t *)(v32 + v52) = *(uint8_t *)(v32 + v51);
                v53 = v32 + (uint64_t)v51 * 24;
                v54 = v32 + v52 * 24;
                *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                ((struct s_140af4480_0 * (*)(FD_ANYARGS))sub_140af4480)(v54 + 24, v53 + 24, __noarg);
                v25 = v29;
                v26 = v51;
            } else {
                v25 = v29;
                v26 = v38;
            }
        L_b20:
            if ((uint32_t)v44 != 16) {
                v30 = (void *)a1->f0x268_64;
                break;
            }
            v24 = (v24 + 1) & (a1->f0x260_32 - 1);
        }
        v55 = v26;
        v56 = (uint64_t)v25 * 400 + (uint64_t)v30;
        *(uint8_t *)(v55 + v56) = 128;
        v57 = (void *)(v56 + v55 * 24);
        *(uint32_u *)(v57 + 28) = 0;
        v58 = v57 + 32;
        v59 = *(uint64_u *)v58;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        *(uint32_u *)(v57 + 24) = 0;
        *(uint64_u *)v58 = 0;
        a1->f0x264_32 = a1->f0x264_32 - 1;
        v60 = *(uint32_u *)&local_68[4];
        if (v60 != 0) {
            v61 = *(ptr_u *)&local_68[8];
            v62 = (uint64_t)v60 << 3;
            v63 = 0;
            do {
                v64 = *(uint64_u *)(v61 + v63);
                if (v64 != 0) {
                    v65 = (void *)a1->f0x218_64;
                    VCALL(v65, 2)(v65, v64);
                }
                v63 = v63 + 8;
            } while (v62 != v63);
        }
    }
    if (v1 != -1) {
        v66 = (void *)a1->f0x218_64;
        VCALL(v66, 4)(v66, v1);
    }
    *(uint32_u *)&local_68[4] = 0;
    v67 = *(uint64_u *)&local_68[8];
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    return;
}
