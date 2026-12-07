#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427efe60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/audio/audio_142a885c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t sub_1427efe60(struct s_1427efe60_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27,
        v31, v48, v49, v53, v54;
    void *v2, *v9, *v12, *v24, *v30, *v42, *v43, *v45, *v46, *v47, *v51, *v55, *v56, *v57, *v58;
    uint64_t v6, v18, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_1427efe60_33 *v28;
    uint64_t local_160;
    uint8_t local_158[8];

    local_160 = a2;
    for (;;) {
        v1 = a1->f0x8_32;
        v2 = (void *)a1->f0x10_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)(local_160 + 184);
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (v14 << 5)) != v6) goto continue_1427eff15;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            return 1;
                        }
                        v17 = v15 - 1;
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v18 >> 4) * 528 + ((uint32_t)v18 & 0xf)))) {
                                return 1;
                            }
                            if (v17 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_1427eff15:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0xc_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x10_64;
                v25 = a1->f0x8_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                v28 = (struct s_1427efe60_33 *)local_160;
                v29 = ((v26 & 0xf) << 5) + ((uint64_t)v24 + (uint64_t)(v26 >> 4) * 528);
                v30 = (void *)(v29 + 24);
                *(uint64_u *)(v29 + 16) = v28->f0xb8_64;
                *(uint64_u *)(v29 + 32) = 0;
                *(uint32_u *)(v29 + 40) = 0;
                *(uint8_t *)v30 = 1;
                *(uint8_t *)local_158 = 0;
                sub_141d08000(local_158, "%s.%s", v28, "zmt");
                sub_1427f0620(local_158, v30);
                sub_142a885c0(*(uint64_u *)&g_1478aee80, v30);
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 528;
        sub_144fc9930(local_158, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_158);
        a1->f0x10_64 = v39;
        a1->f0x8_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 528;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = v42 + 16;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)a1->f0x10_64;
                    v47 = v43 + (v44 << 5);
                    v48 = *(uint64_u *)v47;
                    v49 = a1->f0x8_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = v46 + v50 * 528;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    v55 = v51 + (v54 << 5);
                    *(uint64_u *)(v55 + 16) = *(uint64_u *)v47;
                    v56 = v47 + 8;
                    *(uint8_t *)(v55 + 24) = *(uint8_t *)v56;
                    v57 = v47 + 16;
                    *(uint64_u *)(v55 + 32) = *(uint64_u *)v57;
                    v58 = v47 + 24;
                    *(uint32_u *)(v55 + 40) = *(uint32_u *)v58;
                    *(uint64_u *)v57 = 0;
                    *(uint32_u *)v58 = 0;
                    *(uint8_t *)v56 = 1;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 528;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(local_158, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    }
    return 1;
}

void sub_1427f0220(struct s_1427f0220_0 *a1, struct s_1427f0220_1 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v30, v31, v32,
        v33, v36, v45, v46;
    void *v2, *v8, *v11, *v26, *v28, *v38, *v41, *v48, *v49, *v50, *v52, *v55, *v56, *v61;
    uint64_t v3, v20, v24, v25, v27, v35, v37, v39, v42, v43, v47, v53, v54, v57, v58, v59, v62, v63;
    uint128_t v5, v9, v29, v44;
    struct s_1427f0220_32 *v34;
    uint16_t v40, v51, v60;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v3 = a2->f0xb8_64;
        v2 = (void *)a1->f0x10_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = (uint32_t)v3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 5)) != v3) goto continue_1427f029a;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) goto break_b12;
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v16 = v14;
                        v17 = v14;
                        goto L_b15;
                    }
                    v16 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                            v17 = v15;
                            goto L_b15;
                        }
                        v18 = v16 + 1;
                        if (v15 == v18) {
                            v17 = v15;
                            goto L_b14;
                        }
                        v16 = v18;
                    }
                continue_1427f029a:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_b12:;
    }
    v17 = v1 << 4;
L_b14:
    v16 = v17;
L_b15:
    v20 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
    if (v20 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return;
    }
    sub_142a893f0(*(uint64_u *)&g_1478aee80, v2 + (v20 + 16) + 8);
    if (v16 != v17) {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                v17 = v16;
                goto L_b23;
            }
            v21 = v16 + 1;
            v16 = v21;
        } while (v17 != v16);
    }
L_b23:
    local_50 = (uint64_t)a1;
    v22 = v17 >> 4;
    v23 = v22;
    v24 = v17 & 0xf;
    for (;;) {
        v25 = v22;
        v26 = (void *)a1->f0x10_64;
        v27 = v25 * 528;
        v28 = v26 + v27;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
        v31 = v30 == 0 ? 16 : ctz32(v30);
        if (v22 != v23) {
            if (v31 == 0) break;
            v32 = a1->f0x8_32;
            v24 = (uint32_t)v24;
            v33 = v32 - 1;
            v34 = v28 + 16;
            v35 = 0;
            while ((v36 = (v34->f0x0_32 >> 7) & v33, v23 - v36 + (v23 < v36 ? v32 : 0) > (v22 < v36 ? v32 : 0) + (v22 - v36))) {
                v35 = v35 + 1;
                if (v31 == v35) {
                    v37 = v31;
                    goto L_b45;
                }
                v34 = (void *)v34 + 32;
            }
            v38 = v26 + (uint64_t)v23 * 528;
            *(uint8_t *)(v38 + v24) = *(uint8_t *)(v28 + v35);
            v39 = (v24 << 5) + (uint64_t)v38;
            *(uint64_u *)(v39 + 16) = v34->f0x0_64;
            *(uint8_t *)(v39 + 24) = v34->f0x8_8;
            v40 = *(uint16_u *)(v39 + 42);
            if (v40 != 0) {
                v41 = *(ptr_u *)(v39 + 32);
                v42 = (uint64_t)((uint32_t)v40 << 3) * 3;
                v43 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v41 + v43 + 8));
                    v43 = v43 + 24;
                } while (v42 != v43);
                if (v41 != NULL) {
                    sub_144d9c130(v41);
                }
            }
            *(uint64_u *)(v39 + 32) = v34->f0x10_64;
            *(uint32_u *)(v39 + 40) = v34->f0x18_32;
            v34->f0x10_64 = 0;
            v34->f0x18_32 = 0;
            v34->f0x8_8 = 1;
            v28 = (void *)(a1->f0x10_64 + v27);
            v44 = *(uint128_t *)v28;
            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
            v37 = v45 == 0 ? 16 : ctz32(v45);
        } else {
            v37 = v31;
            v35 = (uint32_t)v24;
        }
        v46 = v37 - 1;
        if (v46 != (uint32_t)v35) {
            local_44 = v46;
            v47 = (uint32_t)v35;
            *(uint8_t *)(v28 + v47) = *(uint8_t *)(v28 + v46);
            v48 = v28 + ((uint64_t)v46 << 5);
            v49 = v28 + (v47 << 5);
            *(uint64_u *)(v49 + 16) = *(uint64_u *)(v48 + 16);
            v50 = v48 + 24;
            *(uint8_t *)(v49 + 24) = *(uint8_t *)v50;
            v51 = *(uint16_u *)(v49 + 42);
            if (v51 != 0) {
                v52 = *(ptr_u *)(v49 + 32);
                v53 = (uint64_t)((uint32_t)v51 << 3) * 3;
                v54 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v52 + v54 + 8));
                    v54 = v54 + 24;
                } while (v53 != v54);
                if (v52 != NULL) {
                    sub_144d9c130(v52);
                }
            }
            v55 = v48 + 32;
            *(uint64_u *)(v49 + 32) = *(uint64_u *)v55;
            v56 = v48 + 40;
            *(uint32_u *)(v49 + 40) = *(uint32_u *)v56;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)v56 = 0;
            *(uint8_t *)v50 = 1;
            v23 = v25;
            v24 = v46;
        } else {
            v23 = v25;
            v24 = (uint32_t)v35;
        }
    L_b45:
        if ((uint32_t)v37 != 16) {
            v26 = (void *)a1->f0x10_64;
            break;
        }
        v22 = (v22 + 1) & (a1->f0x8_32 - 1);
    }
    v57 = (uint32_t)v24;
    v58 = (uint64_t)v23 * 528 + (uint64_t)v26;
    *(uint8_t *)(v57 + v58) = 128;
    v59 = (v57 << 5) + v58;
    v60 = *(uint16_u *)(v59 + 42);
    if (v60 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        return;
    }
    v61 = *(ptr_u *)(v59 + 32);
    v62 = (uint64_t)((uint32_t)v60 << 3) * 3;
    v63 = 0;
    do {
        sub_140164010(*(uint64_u *)(v61 + v63 + 8));
        v63 = v63 + 24;
    } while (v62 != v63);
    if (v61 != NULL) {
        sub_144d9c130(v61);
    }
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_1427f0620(void *a1, void *a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_1427f0650(local_28);
        sub_1427f0670(a1, a2);
    }
    return;
}

void sub_1427f0650(struct s_1427f0650_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146978020;
    return;
}

void sub_1427f0670(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_1427f0650(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, &g_14678d1bb, local_98);
    return;
}
