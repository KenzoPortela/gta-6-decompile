#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14486fd90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1457fac70.h"
#include "americas/src/sub_story/game/peds/peds_1459d5900.h"

void sub_14486fd90(uint64_t a1, struct s_14486fd90_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v21, v26, v34, v39, v44;
    uint64_t v3, v5, v18, v19, v20, v23, v24, v25, v27, v28, v30, v31, v35, v41, v42, v43, v45, v46, v48,
        v50;
    void *v4, *v10, *v13, *v22, *v29, *v32, *v33, *v36, *v38, *v40, *v47;
    uint128_t v7, v11;
    v256_t v37, v49;
    uint8_t local_68[17];
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14a9f3dd8;
    local_50 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14a9f3de0;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_1448700b6;
                    if ((v15 | (v9 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448700b6:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b1:
    sub_1448700f0(local_68, &local_50);
    if (*(uint8_t *)&local_68[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_68[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b3:
    v19 = 0xffffffffffffffff;
    v20 = 36;
    for (;;) {
        sub_1448700f0(local_68, &local_50);
        v21 = *(uint32_u *)&local_68[12];
        v22 = *(ptr_u *)local_68;
        v23 = v21 & 0xf;
        v24 = v21 >> 4;
        if (*(uint8_t *)&local_68[16] == 1) {
            v25 = v24 * 400 + (uint64_t)v22 + v23 * 24;
            *(uint64_u *)(v25 + 16) = a1;
            *(uint128_u *)(v25 + 24) = 0;
        }
        v19 = v19 + 1;
        if (v19 >= *(uint32_u *)(v22 + v24 * 400 + v23 * 24 + 28)) {
            sub_1448700f0(local_68, &local_50);
            v26 = *(uint32_u *)&local_68[12];
            if (*(uint8_t *)&local_68[16] == 0) {
                v27 = v26 >> 4;
                v28 = v26 & 0xf;
                v29 = *(ptr_u *)local_68;
            } else {
                v29 = *(ptr_u *)local_68;
                v28 = v26 & 0xf;
                v27 = v26 >> 4;
                v30 = v27 * 400 + (uint64_t)v29 + v28 * 24;
                *(uint64_u *)(v30 + 16) = a1;
                *(uint128_u *)(v30 + 24) = 0;
            }
            v31 = v27 * 400 + (uint64_t)v29 + v28 * 24;
            v32 = (void *)(v31 + 24);
            v33 = (void *)(v31 + 28);
            v34 = *(uint32_u *)v33;
            if (v34 != *(uint32_u *)v32) {
                v35 = v34;
            } else {
                sub_1457fac70(v32, (v34 > 1 ? v34 >> 1 : 1) + v34);
                v35 = *(uint32_u *)v33;
            }
            v36 = *(ptr_u *)(v31 + 32);
            *(uint32_u *)v33 = v35 + 1;
            v37 = *(v256_u *)a2;
            v38 = v36 + (uint64_t)(uint32_t)v35 * 48;
            *(v256_u *)(v38 + 16) = *(v256_u *)((void *)a2 + 16);
            *(v256_u *)v38 = v37;
            return;
        }
        sub_1448700f0(local_68, &local_50);
        v39 = *(uint32_u *)&local_68[12];
        v40 = *(ptr_u *)local_68;
        v41 = v39 & 0xf;
        v42 = v39 >> 4;
        if (*(uint8_t *)&local_68[16] == 1) {
            v43 = v42 * 400 + (uint64_t)v40 + v41 * 24;
            *(uint64_u *)(v43 + 16) = a1;
            *(uint128_u *)(v43 + 24) = 0;
        }
        if (*(uint32_u *)(*(uint64_u *)(v40 + v42 * 400 + v41 * 24 + 32) + v20) != a2->f0x24_32) {
            v20 = v20 + 48;
        } else {
            break;
        }
    }
    sub_1448700f0(local_68, &local_50);
    v44 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v45 = v44 >> 4;
        v46 = v44 & 0xf;
        v47 = *(ptr_u *)local_68;
    } else {
        v47 = *(ptr_u *)local_68;
        v46 = v44 & 0xf;
        v45 = v44 >> 4;
        v48 = v45 * 400 + (uint64_t)v47 + v46 * 24;
        *(uint64_u *)(v48 + 16) = a1;
        *(uint128_u *)(v48 + 24) = 0;
    }
    v49 = *(v256_u *)a2;
    v50 = *(uint64_u *)(v47 + v45 * 400 + v46 * 24 + 32) + v19 * 48;
    *(v256_u *)(v50 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v50 = v49;
    return;
}

void sub_1448700f0(struct s_1448700f0_0 *a1, void *a2)
{
    void *v1, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55, *v59, *v60, *v61, *v63, *v65, *v66,
        *v69;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57, v62, v64;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54, v58,
        v67, v68;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3de0;
        v2 = *(uint32_u *)&g_14a9f3dd8;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != v6) goto continue_1448701e1;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b36;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b36:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1448701e1:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14a9f3ddc;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                *(uint32_u *)&g_14a9f3ddc = *(uint32_u *)&g_14a9f3ddc + 1;
                v27 = (v11 << 4) | v26;
                v28 = *(ptr_u *)&g_14a9f3de0;
                v29 = *(uint32_u *)&g_14a9f3dd8 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_14a9f3de0 = v40;
        *(uint32_u *)&g_14a9f3dd8 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 400 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = v43 + 16;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b22;
                    v47 = v44 + v45 * 24;
                    v48 = *(uint64_u *)v47;
                    v49 = *(uint32_u *)&g_14a9f3dd8 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_14a9f3de0;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = v51 + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v53 & 0x7f;
                    v59 = v55 + v58 * 24;
                    *(uint64_u *)(v59 + 16) = *(uint64_u *)v47;
                    v60 = v59 + 24;
                    *(uint128_u *)v60 = 0;
                    v61 = v47 + 12;
                    v62 = *(uint32_u *)v61;
                    v63 = v47 + 8;
                    v64 = *(uint32_u *)v63;
                    if (((v64 != 0) | (v62 == 0)) != 1) {
                        v65 = (void *)sub_144d9c140(8, ((uint64_t)v62 << 4) + ((uint64_t)v62 << 5));
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        v67 = *(uint32_u *)v61;
                        memcpy(v65, *(uint64_u *)(v47 + 16), (v67 << 4) + (v67 << 5));
                        v68 = *(uint64_u *)v66;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = 0;
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                    } else {
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)(v59 + 28) = v62;
                        *(uint32_u *)v61 = 0;
                    }
                    v69 = v59 + 32;
                    *(uint64_u *)v69 = 0;
                    *(uint64_u *)v69 = *(uint64_u *)(v47 + 16);
                    *(uint8_t *)v46 = 128;
                    *(uint128_u *)v63 = 0;
                continue_b22:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = v43 + 400;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144870550(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v21, v24, v27, v30, v31, v33, v34, v37, v39,
        v40, v41, v42, v43, v44, v50, v51, v52, v58, v64, v65, v69, v75, v76;
    uint64_t v3, v5, v19, v22, v23, v45, v46, v47, v54, v55, v56, v57, v59, v60, v66, v70, v71, v74;
    void *v4, *v12, *v15, *v20, *v25, *v26, *v28, *v32, *v35, *v38, *v48, *v53, *v61, *v62, *v67, *v68,
        *v72, *v73;
    uint128_t v8, v9, v13, v36, v49, v63;
    v256_t v29;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9f3dd8;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_14a9f3de0;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v4 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) != a1) goto continue_14487060f;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (uint64_t)v4 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (void *)(v19 + 28);
                v21 = *(uint32_u *)v20;
                v22 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
                v23 = (uint64_t)v21 + 1;
                for (;;) {
                    if (v22 == 0) {
                        v24 = v21;
                        break;
                    }
                    v25 = *(ptr_u *)(v19 + 32);
                    v23 = v23 - 1;
                    v26 = v25 + v22;
                    if (*(uint32_u *)(v26 - 12) == a2) {
                        if (v21 == (uint32_t)v23) {
                            v27 = v21;
                        } else {
                            v28 = v25 + (uint64_t)(v21 - 1) * 48;
                            v29 = *(v256_u *)v28;
                            *(v256_u *)(v26 - 32) = *(v256_u *)(v28 + 16);
                            *(v256_u *)(v26 - 48) = v29;
                            v27 = *(uint32_u *)v20;
                        }
                        v30 = v27 - 1;
                        *(uint32_u *)v20 = v30;
                        v24 = v30;
                        break;
                    }
                    v22 = v22 - 48;
                }
                if (v24 != 0) {
                    return;
                }
                v31 = *(uint32_u *)&g_14a9f3dd8;
                if (v31 == 0) {
                    return;
                }
                v32 = *(ptr_u *)&g_14a9f3de0;
                v33 = v31 - 1;
                for (;;) {
                    v34 = v7 & v33;
                    v35 = v32 + (uint64_t)v34 * 400;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v9));
                    if (v37 != 0) {
                        v38 = v35 + 16;
                        v39 = (uint16_t)v37;
                        do {
                            v40 = ctz32(v39);
                            if (*(uint64_u *)(v38 + (uint64_t)v40 * 24) != a1) goto continue_144870716;
                            v41 = (v34 << 4) | v40;
                            if (v41 == -1) {
                                return;
                            }
                            v42 = v41 >> 4;
                            v43 = v42;
                            v44 = v40 & 0xf;
                            v45 = v31;
                            for (;;) {
                                v46 = v42;
                                v47 = v46 * 400;
                                v48 = v32 + v47;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v51 = v50 == 0 ? 16 : ctz32(v50);
                                if (v42 != v43) {
                                    if (v51 == 0) break;
                                    v52 = v45 - 1;
                                    local_4c = v52;
                                    local_48 = v51;
                                    v53 = v48 + 16;
                                    v54 = 0;
                                    while ((v55 = *(uint64_u *)v53, v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd, v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53, v58 = (((uint32_t)(v57 >> 33) ^ (uint32_t)v57) >> 7) & v52, v43 - v58 + (v43 < v58 ? (uint32_t)v45 : 0) > v42 - v58 + (v42 < v58 ? (uint32_t)v45 : 0))) {
                                        v54 = v54 + 1;
                                        if (v51 == v54) {
                                            v59 = v51;
                                            goto L_b38;
                                        }
                                        v53 = v53 + 24;
                                    }
                                    v60 = v44;
                                    v61 = v32 + (uint64_t)v43 * 400;
                                    *(uint8_t *)(v61 + v60) = *(uint8_t *)(v48 + v54);
                                    v62 = v61 + v60 * 24;
                                    *(uint64_u *)(v62 + 16) = *(uint64_u *)v53;
                                    sub_1459d5900(v62 + 24, v53 + 8);
                                    v32 = *(ptr_u *)&g_14a9f3de0;
                                    v48 = v32 + v47;
                                    v63 = *(uint128_t *)v48;
                                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    v59 = v64 == 0 ? 16 : ctz32(v64);
                                } else {
                                    v59 = v51;
                                    v54 = v44;
                                }
                                v65 = v59 - 1;
                                if (v65 != (uint32_t)v54) {
                                    v66 = (uint32_t)v54;
                                    *(uint8_t *)(v48 + v66) = *(uint8_t *)(v48 + v65);
                                    v67 = v48 + (uint64_t)v65 * 24;
                                    v68 = v48 + v66 * 24;
                                    *(uint64_u *)(v68 + 16) = *(uint64_u *)(v67 + 16);
                                    sub_1459d5900(v68 + 24, v67 + 24);
                                    v32 = *(ptr_u *)&g_14a9f3de0;
                                    v43 = v46;
                                    v44 = v65;
                                } else {
                                    v43 = v46;
                                    v44 = v54;
                                }
                            L_b38:
                                if ((uint32_t)v59 != 16) break;
                                v69 = *(uint32_u *)&g_14a9f3dd8;
                                v42 = (v42 + 1) & (v69 - 1);
                                v45 = v69;
                            }
                            v70 = (uint64_t)v43 * 400 + (uint64_t)v32;
                            v71 = v44;
                            *(uint8_t *)(v71 + v70) = 128;
                            v72 = (void *)(v70 + v71 * 24);
                            *(uint32_u *)(v72 + 28) = 0;
                            v73 = v72 + 32;
                            v74 = *(uint64_u *)v73;
                            if (v74 != 0) {
                                sub_144d9c130(v74);
                            }
                            *(uint32_u *)(v72 + 24) = 0;
                            *(uint64_u *)v73 = 0;
                            *(uint32_u *)&g_14a9f3ddc = *(uint32_u *)&g_14a9f3ddc - 1;
                            return;
                        continue_144870716:
                            v75 = (v39 - 1) & v39;
                            v39 = v75;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                        return;
                    }
                    v7 = v34 + 1;
                }
            continue_14487060f:
                v76 = (v16 - 1) & v16;
                v16 = v76;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
