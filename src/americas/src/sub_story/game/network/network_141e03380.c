#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e03380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140645720.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e03380(void)
{
    struct s_141e03380_32 *v1;
    uint32_t v2, v9, v13, v14, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v47, v52, v60;
    uint64_t v3, v4, v8, v10, v11, v12, v40, v41, v49, v50, v56, v57, v58;
    struct s_141e03380_33 *v5;
    uint16_t v6, v44, v54;
    void *v7, *v17, *v20, *v23, *v42, *v43, *v45, *v46, *v48, *v51, *v55, *v59;
    uint8_t v15;
    uint128_t v21;
    struct s_141e03380_34 *v53;
    int32_t v61, v63;
    bool v62;

    v1 = *(ptr_u *)&g_149251b00;
    if (v1->f0x10_16 == 0) {
        return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 5);
        v4 = *(uint32_u *)v3;
        v5 = (struct s_141e03380_33 *)(v3 + 8);
        for (;;) {
            v6 = v5->f0x8_16;
            if (v6 != 0) {
                v7 = (void *)v5->f0x0_64;
                v8 = ((uint32_t)v6 << 4) + (uint64_t)v7;
                do {
                    v9 = *(uint32_u *)v7;
                    v10 = ((uint64_t)v9 << 32) + v4;
                    v11 = ((v9 >> 1) ^ v10) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = v13 >> 7;
                    v15 = (uint8_t)v13 & 0x7f;
                    for (;;) {
                        v16 = *(uint32_u *)&g_149251b08;
                        if (__builtin_expect(!!(v16 != 0), 1)) {
                            v17 = *(ptr_u *)&g_149251b10;
                            v18 = v16 - 1;
                            v19 = v18 & v14;
                            for (;;) {
                                v20 = v17 + (uint64_t)v19 * 400;
                                v21 = *(uint128_t *)v20;
                                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v22 != 0) {
                                    v23 = v20 + 16;
                                    v24 = (uint16_t)v22;
                                    do {
                                        v25 = ctz32(v24);
                                        if (*(uint64_u *)(v23 + (uint64_t)v25 * 24) != v10) goto continue_141e0369d;
                                        v26 = v16 << 4;
                                        v27 = v25 | (v19 << 4);
                                        if (v27 == v26) {
                                            v28 = v26;
                                            goto break_b15;
                                        }
                                        v29 = v27;
                                        do {
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))), 1)) {
                                                v28 = v29;
                                                goto break_b15;
                                            }
                                            v30 = v29 + 1;
                                            v29 = v30;
                                        } while (v26 != v29);
                                        v28 = v26;
                                        goto break_b15;
                                    continue_141e0369d:
                                        v31 = (v24 - 1) & v24;
                                        v24 = v31;
                                    } while (v24 != 0);
                                }
                                v32 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                if (v32 != 0) break;
                                v19 = (v19 + 1) & v18;
                            }
                            v33 = *(uint32_u *)&g_149251b0c;
                            if (v33 == v16 * 1392 / 100) {
                                v34 = v33;
                                goto continue_b42;
                            }
                            v35 = ctz32(v32);
                            v36 = v16 << 4;
                            v37 = (v19 << 4) | v35;
                            *(uint8_t *)(v20 + v35) = v15;
                            *(uint32_u *)&g_149251b0c = v33 + 1;
                            if (v37 == v36) {
                                v28 = v36;
                            } else {
                                v38 = v37;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) {
                                        v28 = v38;
                                        goto L_b30;
                                    }
                                    v39 = v38 + 1;
                                    v38 = v39;
                                } while (v36 != v38);
                                v28 = v36;
                            }
                        L_b30:
                            v40 = (uint64_t)(v28 >> 4) * 400 + (uint64_t)v17 + (uint64_t)(v28 & 0xf) * 24;
                            *(uint64_u *)(v40 + 16) = v10;
                            *(uint64_u *)(v40 + 24) = 0;
                            *(uint32_u *)(v40 + 32) = 0;
                            break;
                        }
                        v34 = 0;
                    continue_b42:
                        sub_141e03880(v34 << 1);
                    }
                break_b15:
                    v41 = (uint64_t)v17 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v28 & 0xf) * 24;
                    v42 = (void *)(v41 + 24);
                    v43 = (void *)(v41 + 32);
                    v44 = *(uint16_u *)v43;
                    v45 = *(ptr_u *)v42;
                    v46 = (void *)(v41 + 34);
                    if (v44 == *(uint16_u *)v46) {
                        v47 = (uint32_t)v44 + 16;
                        v48 = (void *)sub_144d9c140(4, v47 << 4);
                        if (v44 != 0) {
                            memcpy(v48, v45, (uint32_t)v44 << 4);
                        }
                        v49 = ((uint32_t)v44 << 4) + (uint64_t)v48;
                        if (v48 != NULL) {
                            *(uint64_u *)v49 = 0;
                            sub_140645720(v49 + 8);
                        }
                        *(uint64_u *)(v49 + 16) = 0;
                        sub_140645720(v49 + 24);
                        *(uint64_u *)(v49 + 32) = 0;
                        sub_140645720(v49 + 40);
                        *(uint64_u *)(v49 + 48) = 0;
                        sub_140645720(v49 + 56);
                        *(uint64_u *)(v49 + 64) = 0;
                        sub_140645720(v49 + 72);
                        *(uint64_u *)(v49 + 80) = 0;
                        sub_140645720(v49 + 88);
                        *(uint64_u *)(v49 + 96) = 0;
                        sub_140645720(v49 + 104);
                        *(uint64_u *)(v49 + 112) = 0;
                        sub_140645720(v49 + 120);
                        *(uint64_u *)(v49 + 128) = 0;
                        sub_140645720(v49 + 136);
                        *(uint64_u *)(v49 + 144) = 0;
                        sub_140645720(v49 + 152);
                        *(uint64_u *)(v49 + 160) = 0;
                        sub_140645720(v49 + 168);
                        *(uint64_u *)(v49 + 176) = 0;
                        sub_140645720(v49 + 184);
                        *(uint64_u *)(v49 + 192) = 0;
                        sub_140645720(v49 + 200);
                        *(uint64_u *)(v49 + 208) = 0;
                        sub_140645720(v49 + 216);
                        *(uint64_u *)(v49 + 224) = 0;
                        sub_140645720(v49 + 232);
                        *(uint64_u *)(v49 + 240) = 0;
                        sub_140645720(v49 + 248);
                        if (v45 != NULL) {
                            sub_144d9c130(v45);
                        }
                        *(uint16_u *)v46 = v47;
                        *(ptr_u *)v42 = v48;
                        v50 = *(uint16_u *)v43;
                        v45 = v48;
                    } else {
                        v50 = v44;
                    }
                    *(uint16_u *)v43 = v50 + 1;
                    v51 = v7 + 16;
                    *(uint128_u *)(v45 + ((uint32_t)(uint16_t)v50 << 4)) = *(uint128_u *)v7;
                    v7 = v51;
                } while ((uint64_t)v7 != v8);
            }
            v52 = v5->f0x10_32;
            if (v52 == 0) break;
            v53 = *(ptr_u *)&g_149251b00;
            v54 = v53->f0x10_16;
            if (v54 == 0) break;
            v55 = (void *)v53->f0x8_64;
            v56 = v54;
            v57 = (uint64_t)v55;
            do {
                v58 = v56 >> 1;
                v59 = (void *)(v57 + (v58 << 5));
                v60 = *(uint32_u *)v59;
                v56 = v60 >= v52 ? v58 : ~v58 + v56;
                v57 = v60 < v52 ? (uint64_t)v59 + 32 : v57;
            } while ((int64_t)v56 > 0);
            if (v57 == (uint64_t)v55 + ((uint32_t)v54 << 5)) break;
            if (*(uint32_u *)v57 != v52) break;
            v5 = (struct s_141e03380_33 *)(v57 + 8);
        }
        v61 = v2 + 1;
        v62 = v61 >= v1->f0x10_16;
        v63 = v62 ? 0 : v61;
        v1 = v62 ? NULL : v1;
        v2 = v63;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_141e03880(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v19, *v26, *v27, *v28;
    uint32_t v2, v3, v7, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v14, v15, v16, v18, v25;
    uint128_t v20, v22;

    v1 = *(ptr_u *)&g_149251b10;
    v2 = *(uint32_u *)&g_149251b08;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149251b10 = v5;
    *(uint32_u *)&g_149251b08 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + v11 * 24;
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v7;
            v19 = (void *)(v5 + v18 * 400);
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v7;
                    v19 = (void *)(v5 + v18 * 400);
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = v19 + v25 * 24;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v13;
            v27 = v13 + 8;
            *(uint64_u *)(v26 + 24) = *(uint64_u *)v27;
            v28 = v13 + 16;
            *(uint32_u *)(v26 + 32) = *(uint32_u *)v28;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v28 = 0;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 400;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
