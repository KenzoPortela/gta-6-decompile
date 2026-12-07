#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454373a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145437da0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454373a0(void)
{
    int32_t v1;
    uint32_t v2, v5, v6, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v26;
    void *v3, *v4, *v15, *v18, *v27;
    uint64_t v7, v11, v25, v28;
    int64_t v8;
    uint128_t v12, v16;
    v256_t v29, v30;
    uint8_t local_46a8[8];
    uint8_t local_4698[18008];

    __chkstk();
    *(uint64_u *)local_46a8 = 125;
    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7964 - 1;
    if (v1 >= 0) {
        v2 = *(uint32_u *)&g_147bd7930;
        v3 = *(ptr_u *)&g_147bd7968;
        v4 = *(ptr_u *)&g_147bd7938;
        v5 = v2 - 1;
        v6 = v2 << 4;
        v7 = (uint64_t)(v2 & 0xfffffff) * 2320 + 16;
        v8 = (uint32_t)v1;
        v9 = 0;
        for (;;) {
            if (v2 == 0) {
                v10 = 0;
            } else {
                v11 = *(uint64_u *)(v3 + v8 * 40 + 16);
                v12 = (uint8_t)v11 & 0x7f;
                v13 = (uint32_t)v11 >> 7;
                for (;;) {
                    v14 = v13 & v5;
                    v15 = v4 + (uint64_t)v14 * 2320;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(v18 + v20 * 144 + 16) != v11) goto continue_145437553;
                            v21 = v20 | (v14 << 4);
                            if (v21 == -1 || v21 == v6) {
                                v10 = v6;
                                goto L_b11;
                            }
                            v22 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v22 >> 4) * 2320 + (v22 & 0xf)))) {
                                    v10 = v22;
                                    goto L_b11;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v6 != v22);
                            v10 = v6;
                            goto L_b11;
                        continue_145437553:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v10 = v6;
            }
        L_b11:
            v25 = (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf) * 144;
            if (v25 + 16 == v7) goto continue_b14;
            if (v9 == 125) break;
            v26 = v9 + 1;
            *(uint32_u *)&local_46a8[4] = v26;
            v27 = v4 + v25;
            v28 = (uint64_t)local_4698 + (uint64_t)v9 * 144;
            *(uint64_u *)(v28 + 32) = *(uint64_u *)(v27 + 48);
            *(v256_u *)v28 = *(v256_u *)(v27 + 16);
            v29 = *(v256_u *)(v27 + 96);
            v30 = *(v256_u *)(v27 + 128);
            *(v256_u *)(v28 + 48) = *(v256_u *)(v27 + 64);
            *(v256_u *)(v28 + 80) = v29;
            *(v256_u *)(v28 + 112) = v30;
            v9 = v26;
        continue_b14:
            if (v8 <= 0) break;
            v8 = v8 - 1;
        }
    }
    sub_144d9dab0(&g_147bd78e0);
    sub_145437860(local_46a8);
    return;
}

void sub_1454375c0(void)
{
    uint32_t v1, v2, v4, v8, v9, v11, v13, v14, v18, v19, v23;
    void *v3, *v5, *v17;
    uint64_t v6, v7, v10, v12, v15, v16, v20;
    v256_t v21, v22;
    uint8_t local_46a8[8];
    uint8_t local_4698[18008];

    __chkstk();
    *(uint64_u *)local_46a8 = 125;
    sub_140004b40(&g_147bd78e0);
    if (*(uint32_u *)&g_147bd7934 == 0) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v1 = *(uint32_u *)&g_147bd7930;
    v2 = *(uint32_u *)&g_147bd792c;
    v3 = *(ptr_u *)&g_147bd7920;
    v4 = v1 << 4;
    v5 = *(ptr_u *)&g_147bd7938;
    v6 = (uint64_t)v5 + (uint64_t)(v1 & 0xfffffff) * 2320 + 16;
    v7 = (v2 & 0xf) * 144 + ((uint64_t)(v2 >> 4) * 2320 + (uint64_t)v3) + 16;
    v8 = v2;
    v9 = 0;
    v10 = 0;
    v11 = *(uint32_u *)&g_147bd7928;
    for (;;) {
        v12 = v8 >> 4;
        v13 = v8 & 0xf;
        if (v13 * 144 + (v12 * 2320 + (uint64_t)v3) + 16 == v6) {
            if (v4 != 0) {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v8 >> 4) * 2320 + (v8 & 0xf)))) break;
                    v14 = v8 + 1;
                    if (v4 == v14) {
                        v8 = v4;
                        break;
                    }
                    v8 = v14;
                }
            } else {
                v8 = 0;
            }
            *(ptr_u *)&g_147bd7920 = v5;
            *(uint32_u *)&g_147bd7928 = v4;
            *(uint32_u *)&g_147bd792c = v8;
            v12 = v8 >> 4;
            v15 = v8 & 0xf;
            v3 = v5;
            v11 = v4;
        } else {
            v15 = v13;
        }
        v16 = ((uint32_t)(v15 * 9) << 4) + (v12 * 2320 + (uint64_t)v3);
        v17 = (void *)(v16 + 16);
        if (v9 != 0 && (uint64_t)v17 == v7) break;
        if ((*(uint8_t *)(v16 + 146) & 4) != 0) {
            if (v8 == v11) {
                v8 = v11;
            } else {
                for (;;) {
                    v18 = v8 + 1;
                    if (v18 < v11) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 2320 + (v18 & 0xf)))) {
                            v8 = v18;
                            continue;
                        }
                        v8 = v18;
                        *(uint32_u *)&g_147bd792c = v8;
                        goto continue_b12;
                    }
                    if (v18 == v11) break;
                    v8 = v18;
                }
                v8 = v11;
                *(uint32_u *)&g_147bd792c = v8;
            }
        } else {
            v19 = v10 + 1;
            *(uint32_u *)&local_46a8[4] = v19;
            v20 = (uint64_t)local_4698 + (uint64_t)(uint32_t)v10 * 144;
            *(uint64_u *)(v20 + 32) = *(uint64_u *)(v16 + 48);
            *(v256_u *)v20 = *(v256_u *)v17;
            v21 = *(v256_u *)(v16 + 96);
            v22 = *(v256_u *)(v16 + 128);
            *(v256_u *)(v20 + 48) = *(v256_u *)(v16 + 64);
            *(v256_u *)(v20 + 80) = v21;
            *(v256_u *)(v20 + 112) = v22;
            if (v8 == v11) {
                v10 = v19;
                v8 = v11;
            } else {
                for (;;) {
                    v23 = v8 + 1;
                    if (v23 >= v11) {
                        if (v23 != v11) {
                            v8 = v23;
                            continue;
                        }
                        v8 = v11;
                        v10 = v19;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v23 >> 4) * 2320 + (v23 & 0xf)))) {
                        v8 = v23;
                        v10 = v19;
                        break;
                    }
                    v8 = v23;
                }
                *(uint32_u *)&g_147bd792c = v8;
            }
        }
    continue_b12:
        if (v9 == 24) break;
        v9 = v9 + 1;
    }
    sub_144d9dab0(&g_147bd78e0);
    sub_145437860(local_46a8);
    return;
}

void sub_145437860(struct s_145437860_0 *a1)
{
    uint32_t v1, v3, v4, v11, v12, v18, v19, v21, v23, v24, v27, v29, v30, v31, v32, v33, v34, v37, v42,
        v45, v46, v47, v48, v50, v53, v55, v59, v62, v63, v66, v68, v69, v70, v71, v72, v73;
    int32_t v2, v13, v49;
    void *v5, *v8, *v16, *v25, *v28, *v36, *v38, *v40, *v43, *v51, *v52, *v54, *v64, *v67, *v77;
    struct s_1409a3590_1 *v6;
    int64_t v7, v14, v57;
    uint8_t v9;
    uint64_t v10, v15, v17, v20, v35, v39, v41, v44, v56, v58, v60, v74;
    uint128_t v22, v26, v61, v65;
    v256_t v75, v76;
    uint8_t local_13f8[48];
    uint8_t local_13c8[5000];

    __chkstk();
    *(uint32_u *)&local_13f8[40] = 125;
    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (void *)a1 + 16;
        v6 = (void *)a1 + (uint64_t)(uint32_t)v2 * 144 + 64;
        v7 = (uint64_t)(uint32_t)v2 + 1;
        v4 = 0;
        for (;;) {
            v8 = (void *)v6 - 48;
            v9 = (uint8_t)sub_1409a3590(v8, v6);
            if (v9 != 0) {
                if (v9 != 2) goto continue_b5;
                v10 = (uint64_t)local_13f8 + (uint64_t)v4 * 40;
                *(uint64_u *)(v10 + 80) = *(uint64_u *)((void *)v6 - 16);
                *(v256_u *)(v10 + 48) = *(v256_u *)v8;
                v4 = v4 + 1;
            }
            v11 = a1->f0x4_32;
            v12 = v11 - 1;
            if ((uint32_t)v7 != v11) {
                memcpy(v8, v5 + (uint64_t)v12 * 144, 144);
            }
            a1->f0x4_32 = v12;
        continue_b5:
            if (v7 > 1) {
                v6 = (void *)v6 - 144;
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v3 = a1->f0x4_32;
    }
    *(uint32_u *)&local_13f8[44] = v4;
    if ((v3 | v4) == 0) {
        return;
    }
    sub_140004b40(&g_147bd78e0);
    v13 = v4 - 1;
    if (v13 >= 0) {
        v14 = (uint32_t)v13;
        v15 = *(uint32_u *)&g_147bd7930;
        v16 = *(ptr_u *)&g_147bd7938;
        for (;;) {
            v17 = (uint64_t)local_13c8 + v14 * 40;
            if ((uint32_t)v15 == 0) {
                v18 = (uint32_t)v15 << 4;
                v19 = v18;
            } else {
                v20 = *(uint64_u *)(v17 + 16);
                v21 = v15 - 1;
                v22 = (uint8_t)v20 & 0x7f;
                v23 = (uint32_t)v20 >> 7;
                for (;;) {
                    v24 = v23 & v21;
                    v25 = v16 + (uint64_t)v24 * 2320;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = v25 + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(v28 + v30 * 144 + 16) != v20) goto continue_145437cfd;
                            v31 = v30 | (v24 << 4);
                            if (v31 == -1) {
                                v18 = (uint32_t)v15 << 4;
                                v19 = v18;
                                goto L_b22;
                            }
                            v32 = (uint32_t)v15 << 4;
                            if (v31 == v32) {
                                v19 = v31;
                                v18 = v31;
                                goto L_b22;
                            }
                            v19 = v31;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v19 >> 4) * 2320 + (v19 & 0xf)))) {
                                    v18 = v32;
                                    goto L_b22;
                                }
                                v33 = v19 + 1;
                                if (v32 == v33) {
                                    v18 = v32;
                                    v19 = v18;
                                    goto L_b22;
                                }
                                v19 = v33;
                            }
                        continue_145437cfd:
                            v34 = (v29 - 1) & v29;
                            v29 = v34;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
                v18 = (uint32_t)v15 << 4;
                v19 = v18;
            }
        L_b22:
            v35 = (uint64_t)(v19 >> 4) * 2320 + (v19 & 0xf) * 144;
            if (v35 == (uint64_t)((uint32_t)v15 & 0xfffffff) * 2320) goto continue_b32;
            v36 = v16 + (v35 + 16);
            if ((*(uint8_t *)(v36 + 130) & 4) != 0) {
                v37 = *(uint32_u *)&g_147bd7964;
                if (v37 != 0) {
                    v38 = *(ptr_u *)&g_147bd7968;
                    v39 = *(uint64_u *)(v36 + 16);
                    v40 = v38;
                    v41 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 5);
                    while (*(uint64_u *)(v40 + 16) != v39) {
                        if (v41 == 40) goto L_b24;
                        v40 = v40 + 40;
                        v41 = v41 - 40;
                    }
                    v42 = v37 - 1;
                    v43 = v38 + (uint64_t)v42 * 40;
                    if (v43 == v40) {
                        *(uint32_u *)&g_147bd7964 = v42;
                    } else {
                        *(uint64_u *)(v40 + 32) = *(uint64_u *)(v43 + 32);
                        *(v256_u *)v40 = *(v256_u *)v43;
                        *(uint32_u *)&g_147bd7964 = v42;
                    }
                }
            }
        L_b24:
            v44 = *(uint64_u *)(v17 + 16);
            sub_1409a3810(v44);
            sub_145437da0(v44, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            while (v18 != v19) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v19 >> 4) * 2320 + (v19 & 0xf)))) {
                    v18 = v19;
                    goto L_b27;
                }
                v45 = v19 + 1;
                v19 = v45;
            }
        L_b27:
            sub_1409a3990(v18);
            v46 = *(uint32_u *)&g_147bd7930;
            v16 = *(ptr_u *)&g_147bd7938;
            v47 = v46 << 4;
            if (v18 != v47) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 2320 + (v18 & 0xf)))) break;
                    v48 = v18 + 1;
                    if (v47 == v48) {
                        v18 = v47;
                        break;
                    }
                    v18 = v48;
                }
            }
            *(ptr_u *)&g_147bd7920 = v16;
            *(uint32_u *)&g_147bd7928 = v47;
            *(uint32_u *)&g_147bd792c = v18;
            v15 = v46;
        continue_b32:
            if (v14 > 0) {
                v14 = v14 - 1;
            } else {
                break;
            }
        }
    }
    v49 = a1->f0x4_32 - 1;
    if (v49 < 0) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v50 = *(uint32_u *)&g_147bd7930;
    v51 = *(ptr_u *)&g_147bd7938;
    v52 = (void *)a1 + 16;
    v53 = v50 - 1;
    v54 = v51 + 48;
    v55 = v50 << 4;
    v56 = (uint64_t)(v50 & 0xfffffff) * 2320 + 16;
    v57 = (uint32_t)v49;
    for (;;) {
        v58 = v57 * 144 + (uint64_t)v52;
        if (v50 == 0) {
            v59 = v55;
        } else {
            v60 = *(uint64_u *)(v58 + 16);
            v61 = (uint8_t)v60 & 0x7f;
            v62 = (uint32_t)v60 >> 7;
            for (;;) {
                v63 = v62 & v53;
                v64 = v51 + (uint64_t)v63 * 2320;
                v65 = *(uint128_t *)v64;
                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v66 != 0) {
                    v67 = v64 + 16;
                    v68 = (uint16_t)v66;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint64_u *)(v67 + v69 * 144 + 16) != v60) goto continue_145437d23;
                        v70 = v69 | (v63 << 4);
                        if (v70 == -1 || v70 == v55) {
                            v59 = v55;
                            goto L_b48;
                        }
                        v71 = v70;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v71 >> 4) * 2320 + (v71 & 0xf)))) {
                                v59 = v71;
                                goto L_b48;
                            }
                            v72 = v71 + 1;
                            v71 = v72;
                        } while (v55 != v71);
                        v59 = v55;
                        goto L_b48;
                    continue_145437d23:
                        v73 = (v68 - 1) & v68;
                        v68 = v73;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                v62 = v63 + 1;
            }
            v59 = v55;
        }
    L_b48:
        v74 = (uint64_t)(v59 >> 4) * 2320 + (v59 & 0xf) * 144 + 16;
        if (v74 != v56) {
            v75 = *(v256_u *)(v58 + 48);
            v76 = *(v256_u *)(v58 + 80);
            v77 = v54 + v74;
            *(v256_u *)(v77 + 64) = *(v256_u *)(v58 + 112);
            *(v256_u *)(v77 + 32) = v76;
            *(v256_u *)v77 = v75;
        }
        if (v57 > 0) {
            v57 = v57 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147bd78e0); return;
}
