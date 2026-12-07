#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_140466a70(struct s_140466a70_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v8, v15, v56;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v48, v50, v54;
    void *v3, *v10, *v44, *v46, *v49, *v52;
    uint128_t v11, v53;
    uint64_t v18, v22, v23, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v51, v55,
        v57;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a5;
    local_64 = a4;
    local_60 = (uint64_t)a3;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a2;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v6) goto continue_140466b1b;
                        v15 = v1;
                        v16 = v2 << 4;
                        v17 = v14 | (v9 << 4);
                        if (v17 != v16) {
                            v18 = a4;
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                    v20 = v19;
                                    goto L_b31;
                                }
                                v21 = v19 + 1;
                                v19 = v21;
                            } while (v16 != v19);
                            v20 = v16;
                        } else {
                            v20 = v16;
                            v18 = a4;
                        }
                    L_b31:
                        v22 = v20 >> 4;
                        v23 = v20 & 0xf;
                        goto break_b32;
                    continue_140466b1b:
                        v24 = (v13 - 1) & v13;
                        v13 = v24;
                    } while (v13 != 0);
                }
                v25 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v25 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v26 = a1->f0x24_32;
            if (v26 != v2 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(v10 + v27) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v28 = (v9 << 4) | v27;
                v3 = (void *)a1->f0x28_64;
                v29 = a1->f0x20_32 << 4;
                if (v28 != v29) {
                    v15 = v1;
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v28;
                    v15 = v1;
                }
                v23 = v30 & 0xf;
                v22 = v30 >> 4;
                v32 = v22 * 144 + (uint64_t)v3 + (v23 << 3);
                *(uint32_u *)(v32 + 16) = *(uint32_u *)a2;
                *(uint32_u *)(v32 + 20) = 0;
                v18 = a4;
                break;
            }
            v4 = v26;
            v5 = v2;
        }
        v33 = v4 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 9;
        v41 = sub_144d9c140(16, v40);
        a1->f0x28_64 = v41;
        a1->f0x20_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v40 != v42);
        if (v5 != 0) {
            v43 = (uint64_t)v5 * 144 + (uint64_t)v3;
            v44 = v3;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = (void *)a1->f0x28_64;
                    v50 = a1->f0x20_32 - 1;
                    v51 = (v48 >> 7) & v50;
                    for (;;) {
                        v52 = v49 + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v48 & 0x7f;
                    *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 144;
            } while ((uint64_t)v44 != v43);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b32:
    *(uint32_u *)(v3 + v22 * 144 + (v23 << 3) + 20) = *(uint32_u *)a3;
    v56 = a1->f0x54_8;
    if ((uint32_t)v18 == 0) {
        v18 = *(uint32_u *)(a1->f0x8_64 + 8);
    }
    v57 = sub_142ad6270(a1, a2, a3, v18, v56, 0, 0, v15, 0xffffffff, 0xffffffff);
    a1->f0x54_16 = 0;
    return v57;
}
