#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a842c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_142a842c0(struct s_142a842c0_0 *a1, float a2, float a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v15, v17, v18, v19, v20, v24, v25, v26, v27, v30,
        v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v45, v46, v47, v49, v65, v66, v67, v68, v69,
        v74;
    uint8_t v6;
    uint128_t v8, v14, v29, v73;
    void *v9, *v13, *v16, *v22, *v28, *v31, *v44, *v60, *v61, *v63, *v64, *v70, *v72, *v76;
    uint64_t v21, v36, v38, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v71, v75;
    bool v23;
    uint8_t local_88[8];
    uint8_t local_80[24];

    *(float_u *)local_88 = a2;
    *(float_u *)&local_88[4] = a3;
    v1 = a1->f0x0_32;
    v2 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v9 = (void *)a1->f0x8_64;
        v10 = v1 - 1;
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v5;
        for (;;) {
            v12 = v11 & v10;
            v13 = v9 + (uint64_t)v12 * 208;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v8));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 12) != a4) goto continue_142a8436e;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b9;
                    *(uint64_u *)(v9 + (uint64_t)(v19 >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12 + 20) = *(uint64_u *)local_88;
                    return sub_142a84720(a1);
                continue_142a8436e:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    *(uint32_u *)&local_80[12] = v5;
    *(uint32_u *)&local_80[8] = v7;
    v21 = v1;
    for (;;) {
        v22 = (void *)a1->f0x8_64;
        v23 = (uint32_t)v21 == 0;
        if (__builtin_expect(!!(v23), 0)) {
            v24 = 0;
        } else {
            v25 = v21 - 1;
            v26 = *(uint32_u *)&local_80[12];
            for (;;) {
                v27 = v26 & v25;
                v28 = v22 + (uint64_t)v27 * 208;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v8));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v31 + (uint64_t)v33 * 12) != a4) goto continue_142a843f6;
                        v34 = (uint32_t)v21 << 4;
                        v35 = v33 | (v27 << 4);
                        if (v35 == v34) {
                            ((void (*)(FD_ANYARGS))sub_142a84850)(a1, local_88, a4,   &v36);
                            return v36;
                        }
                        v37 = v34 - 1;
                        v38 = v35;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)((uint32_t)v38 >> 4) * 208 + ((uint32_t)v38 & 0xf)))) {
                                ((void (*)(FD_ANYARGS))sub_142a84850)(a1, local_88, a4,   &v36);
                                return v36;
                            }
                            if (v37 != (uint32_t)v38) {
                                v38 = (uint32_t)(v38 + 1);
                            } else {
                                break;
                            }
                        }
                        ((void (*)(FD_ANYARGS))sub_142a84850)(a1, local_88, a4,   &v36);
                        return v36;
                    continue_142a843f6:
                        v39 = (v32 - 1) & v32;
                        v32 = v39;
                    } while (v32 != 0);
                }
                v40 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v40 != 0) break;
                v26 = v27 + 1;
            }
            v41 = a1->f0x4_32;
            if (v41 != (uint32_t)v21 * 1392 / 100) {
                v42 = ctz32(v40);
                v43 = (v27 << 4) | v42;
                *(uint8_t *)(v28 + v42) = *(uint32_u *)&local_80[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v44 = (void *)a1->f0x8_64;
                v45 = a1->f0x0_32 << 4;
                if (v43 == v45) {
                    v46 = v43;
                } else {
                    v46 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 208 + (v46 & 0xf)))) break;
                        v47 = v46 + 1;
                        if (v45 == v47) {
                            v46 = v45;
                            break;
                        }
                        v46 = v47;
                    }
                }
                v48 = (uint64_t)v44 + (uint64_t)(v46 >> 4) * 208 + (uint64_t)(v46 & 0xf) * 12;
                *(uint32_u *)(v48 + 16) = a4;
                *(uint64_u *)(v48 + 20) = *(uint64_u *)local_88;
                break;
            }
            v24 = v41;
        }
        v49 = v24 << 1;
        *(uint64_u *)&local_80[16] = (uint32_t)v21;
        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
        v51 = (v50 >> 1) | v50;
        v52 = (v51 >> 2) | v51;
        v53 = (v52 >> 4) | v52;
        v54 = (v53 >> 8) | v53;
        v55 = ((v54 >> 16) | v54) + 1;
        v56 = (v55 >> 4) * 208;
        sub_144fc9930(local_80, 0);
        v57 = sub_144d9c140(16, v56);
        sub_144fd9d80(*(uint64_u *)local_80);
        a1->f0x8_64 = v57;
        a1->f0x0_32 = (uint32_t)(v55 >> 4);
        v58 = 0;
        do {
            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
            *(uint64_u *)((void *)(v57 + v58) + 8) = 0x8080808080808080;
            v58 = v58 + 208;
        } while (v56 != v58);
        if (!v23) {
            v59 = *(uint64_u *)&local_80[16] * 208 + (uint64_t)v22;
            v60 = v22;
            do {
                v61 = v60 + 16;
                v62 = 0;
                do {
                    v63 = v60 + v62;
                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b29;
                    v64 = v61 + v62 * 12;
                    v65 = *(uint32_u *)v64;
                    v66 = a1->f0x0_32 - 1;
                    v70 = (void *)a1->f0x8_64;
                    v67 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                    v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                    v69 = (v68 >> 16) ^ v68;
                    v71 = (v69 >> 7) & v66;
                    for (;;) {
                        v72 = v70 + v71 * 208;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 != 0) break;
                        v71 = ((uint32_t)v71 + 1) & v66;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(v72 + v75) = (uint8_t)v69 & 0x7f;
                    v76 = v72 + v75 * 12;
                    *(uint32_u *)(v76 + 24) = *(uint32_u *)(v64 + 8);
                    *(uint64_u *)(v76 + 16) = *(uint64_u *)v64;
                    *(uint8_t *)v63 = 128;
                continue_b29:
                    v62 = v62 + 1;
                } while (v62 != 16);
                v60 = v60 + 208;
            } while ((uint64_t)v60 != v59);
        }
        sub_144fc9930(local_80, 0);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        v21 = a1->f0x0_32;
    }
    ((void (*)(FD_ANYARGS))sub_142a84850)(a1, local_88, a4,   &v36);
    return v36;
}

uint64_t sub_142a84720(struct s_142a84720_0 *a1)
{
    int32_t v1, v3, v4, v5;
    void *v2, *v8;
    uint64_t v6, v7, v10;
    bool v9;

    a1->f0x10_64 = 0;
    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v7 == v6) {
        return v6;
    }
    v8 = v2 + (v7 + 16);
    do {
        sub_142a84850(a1, v8 + 4, *(uint32_u *)v8);
        if (v4 == v3) {
            v6 = v3;
            goto continue_b16;
        }
        v6 = v4 + 1;
        for (;;) {
            v9 = (uint32_t)v6 == v3;
            if ((uint32_t)v6 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v6 >> 4) * 208 + ((uint32_t)v6 & 0xf)))) goto continue_b16;
            v6 = (uint32_t)v6 + 1;
        }
        v6 = v3;
    continue_b16:
        v10 = (uint64_t)((uint32_t)v6 >> 4) * 208 + (uint64_t)v2 + (uint64_t)((uint32_t)v6 & 0xf) * 12;
        v8 = (void *)(v10 + 16);
        v4 = v6;
    } while (v10 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 208 + a1->f0x8_64);
    return v6;
}

void sub_142a84850(struct s_142a84850_0 *a1, void *a2, uint32_t a3)
{
    if (*(float_u *)a2 > a1->f0x10_f32) {
        a1->f0x10_64 = *(uint64_u *)a2;
        a1->f0x18_32 = a3;
    }
    return;
}

void sub_142a84870(struct s_142a84870_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v42, v43, v44, v47, v48, v49, v50, v56, v57, v61, v62;
    void *v2, *v12, *v15, *v19, *v22, *v40, *v53, *v54, *v59, *v60;
    uint128_t v8, v9, v13, v20, v41, v55;
    uint64_t v33, v38, v39, v46, v51, v52, v58;
    struct s_142a84870_32 *v45;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v2 + (uint64_t)v11 * 208;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 12) != a2) goto continue_142a84908;
                if ((v17 | (v11 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v18 = v7 & v3;
                    v19 = v2 + (uint64_t)v18 * 208;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v9));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (uint64_t)v24 * 12) != a2) goto continue_142a8496b;
                            v25 = v24 | (v18 << 4);
                            if (__builtin_expect(!!(v25 == -1), 1)) {
                                v26 = v1 << 4;
                            } else {
                                v27 = v1 << 4;
                                if (v25 != v27) {
                                    v28 = v25;
                                    for (;;) {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) goto continue_142a849c1;
                                        if (v28 == v27) {
                                            v29 = v27;
                                            break;
                                        }
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) {
                                                v30 = v28 >> 4;
                                                v31 = v30;
                                                v32 = v28 & 0xf;
                                                v33 = v1;
                                                goto break_b22;
                                            }
                                            v34 = v28 + 1;
                                            v28 = v34;
                                        } while (v27 != v28);
                                        v29 = v27;
                                        break;
                                    continue_142a849c1:
                                        v35 = v28 + 1;
                                        if (v27 == v35) {
                                            v29 = v27;
                                            break;
                                        }
                                        v28 = v35;
                                    }
                                    v30 = v29 >> 4;
                                    v31 = v30;
                                    v32 = v29 & 0xf;
                                    v33 = v1;
                                    goto break_b22;
                                }
                                v26 = v25;
                            }
                            v30 = v26 >> 4;
                            v31 = v30;
                            v32 = v26 & 0xf;
                            v33 = v1;
                            goto break_b22;
                        continue_142a8496b:
                            v36 = (v23 - 1) & v23;
                            v23 = v36;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) == 0) goto continue_142a84980;
                    v37 = v1 << 4;
                    v30 = v37 >> 4;
                    v31 = v30;
                    v32 = v37 & 0xf;
                    v33 = v1;
                    break;
                continue_142a84980:
                    v7 = v18 + 1;
                }
                for (;;) {
                break_b22:
                    v38 = v30;
                    v39 = v38 * 208;
                    v40 = v2 + v39;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                    v43 = v42 == 0 ? 16 : ctz32(v42);
                    if (v30 != v31) {
                        if (v43 == 0) break;
                        v44 = v33 - 1;
                        v45 = v40 + 16;
                        v46 = 0;
                        while ((v47 = v45->f0x0_32, v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b, v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35, v50 = ((v49 >> 7) ^ (v49 >> 23)) & v44, (v31 < v50 ? (uint32_t)v33 : 0) + (v31 - v50) > (v30 < v50 ? (uint32_t)v33 : 0) + (v30 - v50))) {
                            v46 = v46 + 1;
                            if (__builtin_expect(!!(v43 == v46), 0)) {
                                v51 = v43;
                                goto L_b33;
                            }
                            v45 = (void *)v45 + 12;
                        }
                        v53 = v2 + (uint64_t)v31 * 208;
                        v52 = v32;
                        *(uint8_t *)(v53 + v52) = *(uint8_t *)(v40 + v46);
                        v54 = v53 + v52 * 12;
                        *(uint32_u *)(v54 + 24) = v45->f0x8_32;
                        *(uint64_u *)(v54 + 16) = v45->f0x0_64;
                        v2 = (void *)a1->f0x8_64;
                        v40 = v2 + v39;
                        v55 = *(uint128_t *)v40;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        v51 = v56 == 0 ? 16 : ctz32(v56);
                    } else {
                        v51 = v43;
                        v46 = v32;
                    }
                    v57 = v51 - 1;
                    if (v57 != (uint32_t)v46) {
                        v58 = (uint32_t)v46;
                        *(uint8_t *)(v40 + v58) = *(uint8_t *)(v40 + v57);
                        v59 = v40 + (uint64_t)v57 * 12;
                        v60 = v40 + v58 * 12;
                        *(uint32_u *)(v60 + 24) = *(uint32_u *)(v59 + 24);
                        *(uint64_u *)(v60 + 16) = *(uint64_u *)(v59 + 16);
                        v2 = (void *)a1->f0x8_64;
                        v31 = v38;
                        v32 = v57;
                    } else {
                        v31 = v38;
                        v32 = v46;
                    }
                L_b33:
                    if ((uint32_t)v51 != 16) break;
                    v61 = a1->f0x0_32;
                    v30 = (v30 + 1) & (v61 - 1);
                    v33 = v61;
                }
                *(uint8_t *)(v2 + (uint64_t)v31 * 208 + v32) = 128;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                if (a1->f0x18_32 != a2) {
                    return;
                }
                sub_142a84720(a1); return;
            continue_142a84908:
                v62 = (v16 - 1) & v16;
                v16 = v62;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
