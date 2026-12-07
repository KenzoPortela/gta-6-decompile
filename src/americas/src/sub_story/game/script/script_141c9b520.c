#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c9b520(struct s_141c9b520_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v29,
        v30, v31, v34, v46, v47, v54;
    void *v2, *v9, *v12, *v27, *v38, *v41, *v42, *v49, *v50, *v51;
    uint128_t v6, v10, v28, v45;
    uint64_t v22, v25, v26, v33, v35, v37, v39, v40, v43, v44, v48, v52, v53, v55, v56, v57, v58, v59;
    struct s_141c9b520_32 *v32;
    uint8_t v36;
    uint64_t local_50;
    uint32_t local_44;

    sub_140004b40(a1);
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x28_64;
        v5 = v1 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != a2) goto continue_141c9b59a;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_141c9b59a:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    if ((v4 & 0xf) * 112 + (uint64_t)(v4 >> 4) * 1808 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v19 = v3 >> 4;
        v20 = v19;
        v21 = v3 & 0xf;
        v22 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_141c9b61d;
            v23 = v4;
            local_50 = (uint64_t)a1;
            v19 = v23 >> 4;
            v20 = v19;
            v21 = v23 & 0xf;
            v22 = v1;
            goto L_b22;
        continue_141c9b61d:
            v24 = v4 + 1;
            v4 = v24;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v19 = v3 >> 4;
        v20 = v19;
        v21 = v3 & 0xf;
        v22 = v1;
    }
    for (;;) {
    L_b22:
        v25 = v19;
        v26 = v25 * 1808;
        v27 = v2 + v26;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        v30 = v29 == 0 ? 16 : ctz32(v29);
        if (v19 != v20) {
            if (v30 == 0) break;
            v31 = v22 - 1;
            v32 = v27 + 16;
            v33 = 0;
            while ((v34 = (v32->f0x0_32 >> 7) & v31, v20 - v34 + (v20 < v34 ? (uint32_t)v22 : 0) > (v19 < v34 ? (uint32_t)v22 : 0) + (v19 - v34))) {
                v33 = v33 + 1;
                if (v30 == v33) {
                    v35 = v30;
                    v21 = v21;
                    goto L_b43;
                }
                v32 = (void *)v32 + 112;
            }
            v36 = *(uint8_t *)(v27 + v33);
            v37 = v21;
            v38 = v2 + (uint64_t)v20 * 1808;
            *(uint8_t *)(v38 + v37) = v36;
            v39 = v32->f0x0_64;
            v40 = v37 * 112 + (uint64_t)v38;
            v41 = (void *)(v40 + 16);
            *(uint64_u *)v41 = v39;
            if (v32 != v41) {
                v42 = (void *)(v40 + 120);
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    ((fn_t)v43)((v40 + 39) & 0xfffffffffffffff0, v39, v36, v30);
                }
                v44 = v32->f0x60_64;
                if (v44 != 0) {
                    ((fn_t)v44)((v40 + 39) & 0xfffffffffffffff0, ((uint64_t)v32 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v40 + 104) = v32->f0x58_64;
                *(uint64_u *)(v40 + 112) = v44;
                *(uint64_u *)v42 = v32->f0x68_64;
            }
            v2 = (void *)a1->f0x28_64;
            v27 = v2 + v26;
            v45 = *(uint128_t *)v27;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v35 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v35 = v30;
            v33 = v21;
        }
        v47 = v35 - 1;
        if (v47 != (uint32_t)v33) {
            local_44 = v47;
            v48 = (uint32_t)v33;
            *(uint8_t *)(v27 + v48) = *(uint8_t *)(v27 + v47);
            v49 = v27 + v48 * 112;
            v50 = v27 + (uint64_t)v47 * 112;
            *(uint64_u *)(v49 + 16) = *(uint64_u *)(v50 + 16);
            v51 = v49 + 120;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                ((fn_t)v52)(((uint64_t)v49 + 39) & 0xfffffffffffffff0, v48);
            }
            v53 = *(uint64_u *)(v50 + 112);
            if (v53 != 0) {
                ((fn_t)v53)(((uint64_t)v49 + 39) & 0xfffffffffffffff0, ((uint64_t)v50 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v49 + 104) = *(uint64_u *)(v50 + 104);
            *(uint64_u *)(v49 + 112) = v53;
            *(uint64_u *)v51 = *(uint64_u *)(v50 + 120);
            v2 = (void *)a1->f0x28_64;
            v20 = v25;
            v21 = v47;
        } else {
            v20 = v25;
            v21 = v33;
        }
    L_b43:
        if ((uint32_t)v35 != 16) break;
        v54 = a1->f0x20_32;
        v19 = (v19 + 1) & (v54 - 1);
        v22 = v54;
    }
    v55 = (uint64_t)v20 * 1808 + (uint64_t)v2;
    v56 = v21;
    v57 = v56 * 112;
    *(uint8_t *)(v56 + v55) = 128;
    v58 = v57 + v55;
    v59 = *(uint64_u *)(v58 + 120);
    if (v59 != 0) {
        ((fn_t)v59)((v58 + 39) & 0xfffffffffffffff0, v57);
    }
    a1->f0x24_32 = a1->f0x24_32 - 1;
    sub_144d9dab0(a1); return;
}
