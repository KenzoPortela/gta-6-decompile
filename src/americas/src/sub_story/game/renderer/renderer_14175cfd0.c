#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"

uint64_t sub_14175cfd0(struct s_14175cfd0_0 *a1)
{
    uint32_t v1, v22, v24, v25, v30, v32, v33, v36, v37, v38, v39, v40;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v27, *v34, *v41, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59;
    uint64_t v3, v4, v23, v26, v28, v42, v43;
    struct s_14175cfd0_32 *v21;
    int32_t v29;
    uint128_t v31, v35;

    if (*(uint32_u *)&g_149e2563c == 0) {
        if (a1->f0x60_64 == 0) {
            return 2;
        }
        a1->f0x60_64 = 0;
        v1 = a1->f0x20_32;
        if (v1 == 0) {
            a1->f0x24_32 = 0;
            return 3;
        }
        v2 = (void *)a1->f0x28_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        a1->f0x24_32 = 0;
        return 3;
    }
    v21 = (struct s_14175cfd0_32 *)a1->f0x58_64;
    if (v21 != NULL) {
        v22 = v21->f0x4_32;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v24 = *(uint32_u *)&g_149e25638;
            v25 = v24 - 1;
            if (v24 != 0) {
                v26 = v21->f0x8_64;
                v27 = *(ptr_u *)&g_149e25640;
                v28 = v26 + (uint64_t)v22 * 12;
                v23 = 0;
                do {
                    v29 = *(uint32_u *)(v26 + 4);
                    if (v29 >= 0) {
                        if (v23 == 0 || *(int32_u *)(v23 + 4) <= v29) {
                            v30 = *(uint32_u *)v26;
                            v31 = (uint8_t)v30 & 0x7f;
                            v32 = v30 >> 7;
                            for (;;) {
                                v33 = v32 & v25;
                                v34 = v27 + (uint64_t)v33 * 80;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 2) + 16) != v30) goto continue_14175d2b1;
                                        if ((v38 | (v33 << 4)) != -1) {
                                            v23 = v26;
                                            goto continue_b92;
                                        }
                                        goto continue_b92;
                                    continue_14175d2b1:
                                        v39 = (v37 - 1) & v37;
                                        v37 = v39;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                v32 = v33 + 1;
                            }
                        }
                    }
                continue_b92:
                    v26 = v26 + 12;
                } while (v26 != v28);
            } else {
                v23 = 0;
            }
        }
        if (v23 == a1->f0x60_64) {
            return 1;
        }
        a1->f0x60_64 = v23;
        return (uint64_t)(v23 == 0) * 3;
    }
    a1->f0x60_64 = 0;
    v40 = a1->f0x20_32;
    if (v40 == 0) {
        a1->f0x24_32 = 0;
        return 2;
    }
    v41 = (void *)a1->f0x28_64;
    v42 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 7);
    v43 = 0;
    do {
        v44 = v41 + v43;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v44 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v44 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v44 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v44 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v44 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v44 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v44 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v44 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v44 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v44 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v44 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v44 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v44 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v44 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v44 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v43 = v43 + 144;
    } while (v42 != v43);
    a1->f0x24_32 = 0;
    return 2;
}
