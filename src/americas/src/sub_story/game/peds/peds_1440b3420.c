#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440b3420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1440af410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1440b3420(struct s_1440b3420_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12, v14, v19, v20, v22, v27;
    uint64_t v2, v3, v5, v9, v15, v16, v18, v21, v24;
    void *v4, *v10, *v11, *v13, *v17, *v23;
    uint8_t v6, v25;
    struct s_1440b3420_32 *v7;
    struct s_1440b3420_33 *v26;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    sub_140004b40(&g_14ab565a8);
    sub_1440b3630(local_50, &local_54);
    v1 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_50;
    } else {
        v4 = *(ptr_u *)local_50;
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v5 = v2 * 656 + (uint64_t)v4 + v3 * 40;
        *(uint32_u *)(v5 + 16) = a2;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = v2 * 656 + (uint64_t)v4 + v3 * 40;
    v10 = (void *)(v9 + 32);
    v11 = *(ptr_u *)v10;
    v12 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v13 = (void *)(v9 + 28);
    v14 = *(uint32_u *)v13;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 2;
        v16 = 0;
        do {
            if (*(uint32_u *)(v11 + v16) == v12) {
                return sub_144d9dab0(&g_14ab565a8);
            }
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    v17 = (void *)(v9 + 24);
    if (v14 != *(uint32_u *)v17) {
        v18 = v14;
    } else {
        v19 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = *(uint32_u *)v13;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v11, *(uint64_u *)v10, (uint64_t)v20 << 2);
        }
        v21 = *(uint64_u *)v10;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            sub_144d9c130(v21);
        }
        *(ptr_u *)v10 = v11;
        *(uint32_u *)v17 = v19;
        v18 = *(uint32_u *)v13;
    }
    *(uint32_u *)v13 = (uint32_t)v18 + 1;
    *(uint32_u *)(v11 + (v18 << 2)) = v12;
    v22 = *(uint32_u *)(v9 + 44);
    if (v22 == 0) {
        return sub_144d9dab0(&g_14ab565a8);
    }
    v23 = *(ptr_u *)(v9 + 48);
    v24 = ((uint64_t)v22 << 4) + (uint64_t)v23;
    for (;;) {
        v25 = a1->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        ((fn_t)*(uint64_u *)v23)((((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000), a2, 1, *(uint64_u *)(v23 + 8));
        v23 = v23 + 16;
        if ((uint64_t)v23 == v24) {
            return sub_144d9dab0(&g_14ab565a8);
        }
    }
}

void sub_1440b3630(struct s_1440b3630_0 *a1, void *a2)
{
    uint64_t v1, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v52, v61, v73, v74,
        v77;
    void *v2, *v9, *v12, *v41, *v42, *v44, *v45, *v53, *v54, *v55, *v57, *v59, *v60, *v62, *v63, *v64,
        *v65, *v67, *v69, *v72, *v75, *v76;
    bool v3, v70;
    uint32_t v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v46, v48, v51, v56, v58, v66, v68, v71;
    uint8_t v7, v47;
    uint128_t v10, v50;

    v1 = *(uint32_u *)&g_1499a9ed0;
    for (;;) {
        v2 = *(ptr_u *)&g_1499a9ed8;
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 656;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != v6) goto continue_1440b36dd;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b50;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b50:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1440b36dd:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_1499a9ed4;
            if (__builtin_expect(!!(v22 != (uint32_t)v1 * 1392 / 100), 0)) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_1499a9ed4 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 656 + (v27 & 0xf)))), 1)) {
                            v26 = v27;
                            goto L_b58;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b58:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 656;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_1499a9ed8 = v38;
        *(uint32_u *)&g_1499a9ed0 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 656;
        } while (v37 != v39);
        if (__builtin_expect(!!(!v3), 1)) {
            v40 = (uint64_t)(uint32_t)v1 * 656 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b16;
                    v45 = v42 + v43 * 40;
                    v46 = *(uint32_u *)v45;
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = (uint32_t)(v36 - 1) & (v46 >> 7);
                    do {
                        v49 = *(uint64_u *)&g_1499a9ed8 + (uint64_t)v48 * 656;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 == 0) goto continue_b27;
                        v52 = ctz32(v51);
                        *(uint8_t *)(v49 + v52) = v47;
                        v53 = (void *)(v49 + v52 * 40);
                        *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                        v54 = v53 + 24;
                        *(uint128_u *)v54 = 0;
                        v55 = v45 + 12;
                        v56 = *(uint32_u *)v55;
                        v57 = v45 + 8;
                        v58 = *(uint32_u *)v57;
                        if (__builtin_expect(!!(((v58 != 0) | (v56 == 0)) != 1), 1)) {
                            v59 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
                            v60 = v53 + 32;
                            *(ptr_u *)v60 = v59;
                            if (v59 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v54 = v56;
                            memcpy(v59, *(uint64_u *)(v45 + 16), (uint64_t)*(uint32_u *)v55 << 2);
                            v61 = *(uint64_u *)v60;
                            *(uint64_u *)v54 = *(uint64_u *)v57;
                            *(uint64_u *)v57 = 0;
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                        } else {
                            *(uint32_u *)v54 = v58;
                            *(uint32_u *)(v53 + 28) = v56;
                            *(uint32_u *)v55 = 0;
                        }
                        v62 = v53 + 32;
                        *(uint64_u *)v62 = 0;
                        v63 = v45 + 16;
                        *(uint64_u *)v63 = 0;
                        *(uint64_u *)v62 = *(uint64_u *)v63;
                        *(uint32_u *)v57 = 0;
                        v64 = v53 + 40;
                        *(uint128_u *)v64 = 0;
                        v65 = v45 + 28;
                        v66 = *(uint32_u *)v65;
                        v67 = v45 + 24;
                        v68 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(((v68 != 0) | (v66 == 0)) != 1), 0)) {
                            v69 = (void *)sub_144d9c140(8, (uint64_t)v66 << 4);
                            *(ptr_u *)(v53 + 48) = v69;
                            v70 = v69 == NULL;
                            if (v70) {
                                __trap("bp");
                            }
                            *(uint32_u *)v64 = v66;
                            v71 = *(uint32_u *)v65;
                            if (v71 != 0) {
                                v72 = *(ptr_u *)(v45 + 32);
                                v73 = (uint64_t)v71 << 4;
                                v74 = 0;
                                do {
                                    v75 = v69 + v74;
                                    if (v75 != NULL) {
                                        *(uint128_u *)v75 = *(uint128_u *)(v72 + v74);
                                    }
                                    v74 = v74 + 16;
                                } while (v73 != v74);
                            }
                            *(uint32_u *)v64 = *(uint32_u *)v67;
                            *(uint32_u *)v67 = 0;
                            *(uint32_u *)(v53 + 44) = v71;
                            *(uint32_u *)v65 = 0;
                            if (!v70) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 0);
                            }
                        } else {
                            *(uint32_u *)v64 = v68;
                            *(uint32_u *)(v53 + 44) = v66;
                            *(uint32_u *)v65 = 0;
                        }
                        v76 = v53 + 48;
                        *(uint64_u *)v76 = 0;
                        *(uint64_u *)v76 = *(uint64_u *)(v45 + 32);
                        *(uint8_t *)v44 = 128;
                        *(uint32_u *)v55 = 0;
                        *(uint128_u *)v67 = 0;
                        v77 = *(uint64_u *)v63;
                        if (v77 != 0) {
                            sub_144d9c130(v77);
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint64_u *)v63 = 0;
                        v36 = *(uint32_u *)&g_1499a9ed0;
                    continue_b27:
                        v48 = (v48 + 1) & (uint32_t)(v36 - 1);
                    } while ((uint16_t)v51 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 656;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_1499a9ed0;
        }
    }
    return;
}
