#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c010.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b1c010(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v32, v49, v50, v54;
    void *v2, *v9, *v12, *v42, *v44, *v46, *v47, *v48, *v52, *v56, *v58, *v60;
    uint8_t v7;
    uint128_t v10, v53;
    struct s_141b1c010_32 *v20;
    struct s_141b1c010_33 *v30;
    uint64_t v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v51, v55, v57, v59, v61, v62,
        v63;
    uint8_t local_78[32];

    *(uint64_u *)&local_78[16] = a2;
    *(uint64_u *)&local_78[8] = a1;
    for (;;) {
        v1 = *(uint32_u *)&g_1474f75b0;
        v2 = *(ptr_u *)&g_1474f75b8;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_78[16];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 3472;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 216) != v6) goto continue_141b1c0c3;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 3472 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b39;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b39:
                        v20 = *(ptr_u *)&local_78[8];
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x10_8 = 0;
                        v20->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141b1c0c3:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = *(uint32_u *)&g_1474f75b4;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v9 + v24) = v7;
                v26 = (v8 << 4) | v24;
                *(uint32_u *)&g_1474f75b4 = v23 + 1;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 3472 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b47;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b47:
                v30 = *(ptr_u *)&local_78[8];
                v30->f0x0_64 = (uint64_t)v2;
                v30->f0x8_32 = v25;
                v30->f0xc_32 = v27;
                v30->f0x10_8 = 1;
                v31 = (uint64_t)(v27 & 0xf) * 216 + ((uint64_t)(v27 >> 4) * 3472 + (uint64_t)v2);
                *(uint32_u *)(v31 + 16) = *(uint32_u *)*(uint64_u *)&local_78[16];
                *(uint128_u *)(v31 + 104) = 0;
                *(uint64_u *)(v31 + 120) = 0;
                *(uint128_u *)(v31 + 208) = 0;
                *(uint64_u *)(v31 + 224) = 0;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v32 = v3 << 1;
        *(ptr_u *)&local_78[24] = v2;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 3472;
        sub_144fc9930(local_78, 0);
        v40 = sub_144d9c140(16, v39);
        sub_144fd9d80(*(uint64_u *)local_78);
        *(uint64_u *)&g_1474f75b8 = v40;
        *(uint32_u *)&g_1474f75b0 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 3472;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = *(ptr_u *)&local_78[24];
            v43 = (uint64_t)v4 * 3472 + (uint64_t)v42;
            do {
                v44 = v42 + 16;
                v45 = 0;
                do {
                    v46 = v42 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b28;
                    v47 = *(ptr_u *)&g_1474f75b8;
                    v48 = v44 + v45 * 216;
                    v49 = *(uint32_u *)v48;
                    v50 = *(uint32_u *)&g_1474f75b0 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = v47 + v51 * 3472;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v49 & 0x7f;
                    v56 = v52 + v55 * 216;
                    *(uint32_u *)(v56 + 16) = *(uint32_u *)v48;
                    v57 = *(uint64_u *)(v48 + 96);
                    if (v57 != 0) {
                        ((fn_t)v57)(((uint64_t)v56 + 39) & 0xfffffffffffffff0, ((uint64_t)v48 + 23) & 0xfffffffffffffff0, v50, v54);
                    }
                    *(uint64_u *)(v56 + 104) = *(uint64_u *)(v48 + 88);
                    *(uint64_u *)(v56 + 112) = v57;
                    v58 = v48 + 104;
                    *(uint64_u *)(v56 + 120) = *(uint64_u *)v58;
                    v59 = *(uint64_u *)(v48 + 200);
                    if (v59 != 0) {
                        ((fn_t)v59)(((uint64_t)v56 + 143) & 0xfffffffffffffff0, ((uint64_t)v48 + 127) & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v56 + 208) = *(uint64_u *)(v48 + 192);
                    *(uint64_u *)(v56 + 216) = v59;
                    v60 = v48 + 208;
                    *(uint64_u *)(v56 + 224) = *(uint64_u *)v60;
                    *(uint8_t *)v46 = 128;
                    v61 = *(uint64_u *)v60;
                    if (v61 != 0) {
                        ((fn_t)v61)(((uint64_t)v48 + 127) & 0xfffffffffffffff0);
                    }
                    v62 = *(uint64_u *)v58;
                    if (v62 != 0) {
                        ((fn_t)v62)(((uint64_t)v48 + 23) & 0xfffffffffffffff0);
                    }
                continue_b28:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v42 = v42 + 3472;
            } while ((uint64_t)v42 != v43);
        }
        sub_144fc9930(local_78, 0);
        v63 = *(uint64_u *)&local_78[24];
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
        sub_144fd9d80(*(uint64_u *)local_78);
    }
    return;
}
