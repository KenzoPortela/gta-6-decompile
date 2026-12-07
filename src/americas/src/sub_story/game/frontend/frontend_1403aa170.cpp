#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_142b97e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

uint64_t sub_1403aa170(struct class_14646d8b0 *a1)
{
    return sub_1403aa270(((uint64_t)(a1)));
}

void sub_1403aa180(uint32_t a1)
{
    struct s_1403aa180_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v14;
    uint64_t v7, v13;
    bool v12;

    v1 = (struct s_1403aa180_32 *)sub_144e3e2d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add8((uint64_t)&v1->f0xaa_8, 255);
    if (__builtin_expect(!!(v1->f0xaa_8 != 0), 0)) {
        return;
    }
    v3 = v1->f0xa0_32;
    sub_142b97e20(v1);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_147c17378;
    if (*(uint32_u *)&g_147c17380 - *(uint32_u *)&g_147c1737c >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_147c17380;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_147c17388 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_147c17380;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_147c17380, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v7 = v12 ? v7 : (uint64_t)v11;
                if (v12) {
                    v13 = (uint64_t)((uint32_t)v7 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147c17390 + v13) = v3;
                    *(uint32_u *)(*(uint64_u *)&g_147c17388 + v13) = v10;
                    return;
                }
            }
        }
        v14 = *(uint32_u *)&g_147c17378;
        v5 = v14;
    } while (v9 - *(uint32_u *)&g_147c1737c < v5);
    return;
}

struct class_1465004b0 *sub_1403aa240(struct class_1465004b0 *a1, uint32_t a2)
{
    ((struct class_1465004b0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

uint64_t sub_1403aa270(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v35, v50,
        v51, v66, v77, v79, v81, v83;
    bool v3, v80, v85, v89;
    uint64_t v5, v7, v23, v24, v25, v31, v32, v33, v34, v36, v37, v40, v43, v44, v47, v52, v53, v58, v59,
        v62, v67, v68, v69, v71, v73, v76, v78;
    void *v6, *v13, *v16, *v26, *v38, *v39, *v42, *v45, *v46, *v54, *v55, *v57, *v60, *v61, *v63, *v64,
        *v65, *v72, *v74, *v75;
    uint128_t v10, v14, v27, v49;
    uint16_t v41, v56, v70;
    struct s_1403aa270_32 *v48;
    int64_t v82, v84, v86, v87, v88;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129198;
            if (v4 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1471291a0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v4 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v6)) + (uint64_t)v12 * 8848;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 552) != a1) goto continue_1403aa40f;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v4;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 8848;
                            v26 = ((char *)(v6)) + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (__builtin_expect(!!(v20 != v21), 0)) {
                                if (v29 == 0) break;
                                local_50 = (uint64_t)v26 + 16;
                                v30 = v23 - 1;
                                v31 = 0;
                                while ((v32 = *(uint64_u *)local_50, v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd, v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53, v35 = (((uint32_t)(v34 >> 33) ^ (uint32_t)v34) >> 7) & v30, v21 - v35 + (v21 < v35 ? (uint32_t)v23 : 0) > (v20 < v35 ? (uint32_t)v23 : 0) + (v20 - v35))) {
                                    local_50 = local_50 + 552;
                                    v31 = v31 + 1;
                                    if (v29 == v31) {
                                        v36 = v29;
                                        goto L_b39;
                                    }
                                }
                                v37 = v22;
                                v38 = ((char *)(v6)) + (uint64_t)v21 * 8848;
                                *(uint8_t *)(((char *)(v38)) + v37) = *(uint8_t *)(((char *)(v26)) + v31);
                                v39 = (void *)local_50;
                                v40 = v37 * 552 + (uint64_t)v38;
                                *(uint64_u *)(v40 + 16) = *(uint64_u *)v39;
                                memcpy(((void *)(v40 + 24)), ((char *)(v39)) + 8, 528);
                                v41 = *(uint16_u *)(v40 + 562);
                                if (v41 != 0) {
                                    v42 = *(ptr_u *)(v40 + 552);
                                    v43 = (uint32_t)v41 << 5;
                                    v44 = 0;
                                    do {
                                        v45 = ((char *)(v42)) + v44;
                                        *(uint32_u *)(((char *)(v45)) + 4) = 0;
                                        v46 = ((char *)(v45)) + 8;
                                        v47 = *(uint64_u *)v46;
                                        if (v47 != 0) {
                                            sub_144d9c130(v47);
                                        }
                                        *(uint32_u *)v45 = 0;
                                        *(uint64_u *)v46 = 0;
                                        v44 = v44 + 32;
                                    } while (v43 != v44);
                                    if (v42 != NULL) {
                                        sub_144d9c130(((uint64_t)(v42)));
                                    }
                                }
                                v48 = (struct s_1403aa270_32 *)local_50;
                                *(uint64_u *)(v40 + 552) = v48->f0x218_64;
                                *(uint32_u *)(v40 + 560) = v48->f0x220_32;
                                v48->f0x218_64 = 0;
                                v48->f0x220_32 = 0;
                                v6 = *(ptr_u *)&g_1471291a0;
                                v26 = ((char *)(v6)) + v25;
                                v49 = *(uint128_t *)v26;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v36 = v50 == 0 ? 16 : ctz32(v50);
                            } else {
                                v36 = v29;
                                v31 = v22;
                            }
                            v51 = v36 - 1;
                            if (v51 == (uint32_t)v31) {
                                v21 = v24;
                                v22 = v31;
                            } else {
                                v53 = (uint64_t)v51 * 552;
                                v52 = (uint32_t)v31;
                                *(uint8_t *)(((char *)(v26)) + v52) = *(uint8_t *)(((char *)(v26)) + v51);
                                v54 = ((char *)(v26)) + v53;
                                v55 = ((char *)(v26)) + v52 * 552;
                                local_50 = v53;
                                *(uint64_u *)(((char *)(v55)) + 16) = *(uint64_u *)(((char *)(v54)) + 16);
                                memcpy(((char *)(v55)) + 24, ((char *)(v54)) + 24, 528);
                                v56 = *(uint16_u *)(((char *)(v55)) + 562);
                                if (__builtin_expect(!!(v56 != 0), 0)) {
                                    v57 = *(ptr_u *)(((char *)(v55)) + 552);
                                    v58 = (uint32_t)v56 << 5;
                                    v59 = 0;
                                    do {
                                        v60 = ((char *)(v57)) + v59;
                                        *(uint32_u *)(((char *)(v60)) + 4) = 0;
                                        v61 = ((char *)(v60)) + 8;
                                        v62 = *(uint64_u *)v61;
                                        if (__builtin_expect(!!(v62 != 0), 1)) {
                                            sub_144d9c130(v62);
                                        }
                                        *(uint32_u *)v60 = 0;
                                        *(uint64_u *)v61 = 0;
                                        v59 = v59 + 32;
                                    } while (v58 != v59);
                                    if (v57 != NULL) {
                                        sub_144d9c130(((uint64_t)(v57)));
                                    }
                                }
                                v63 = ((char *)(v26)) + local_50;
                                v64 = ((char *)(v63)) + 552;
                                *(uint64_u *)(((char *)(v55)) + 552) = *(uint64_u *)v64;
                                v65 = ((char *)(v63)) + 560;
                                *(uint32_u *)(((char *)(v55)) + 560) = *(uint32_u *)v65;
                                *(uint64_u *)v64 = 0;
                                *(uint32_u *)v65 = 0;
                                v6 = *(ptr_u *)&g_1471291a0;
                                v21 = v24;
                                v22 = v51;
                            }
                        L_b39:
                            if ((uint32_t)v36 != 16) break;
                            v66 = *(uint32_u *)&g_147129198;
                            v20 = (v20 + 1) & (v66 - 1);
                            v23 = v66;
                        }
                        v67 = (uint64_t)v21 * 8848 + (uint64_t)v6;
                        v68 = v22;
                        *(uint8_t *)(v68 + v67) = 128;
                        v69 = v68 * 552 + v67;
                        v70 = *(uint16_u *)(v69 + 562);
                        if (v70 == 0) {
                            *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c - 1;
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                        }
                        v71 = (uint32_t)v70 << 5;
                        v72 = *(ptr_u *)(v69 + 552);
                        v73 = 0;
                        do {
                            v74 = ((char *)(v72)) + v73;
                            *(uint32_u *)(((char *)(v74)) + 4) = 0;
                            v75 = ((char *)(v74)) + 8;
                            v76 = *(uint64_u *)v75;
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                            *(uint32_u *)v74 = 0;
                            *(uint64_u *)v75 = 0;
                            v73 = v73 + 32;
                        } while (v71 != v73);
                        if (v72 != NULL) {
                            sub_144d9c130(((uint64_t)(v72)));
                        }
                        *(uint32_u *)&g_14712919c = *(uint32_u *)&g_14712919c - 1;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
                    continue_1403aa40f:
                        v77 = (v17 - 1) & v17;
                        v17 = v77;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)))));
        }
        v78 = v1;
        v79 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 0x10000);
        v80 = v1 == v79;
        if (v1 != v79) {
            v1 = v80 ? v78 : (uint64_t)v79;
            continue;
        }
        v81 = ((uint32_t)*(uint64_u *)&g_147129178 >> 7) & 0xffffff;
        if (v81 != 0) {
            v82 = *(uint64_u *)&g_147129178;
            v83 = v81;
            for (;;) {
                if (__builtin_expect(!!(v82 < 4294967296), 0)) {
                    pause();
                    v82 = *(uint64_u *)&g_147129178;
                } else {
                    v84 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
                    v85 = v82 == v84;
                    v86 = v85 ? v82 : v84;
                    if (v82 == v86) goto L_b17;
                    v82 = v86;
                }
                if (v83 == 1) break;
                v83 = v83 - 1;
            }
        }
        v87 = *(uint64_u *)&g_147129178;
        do {
            local_48 = v87;
            for (; v87 <= 4294967295; v87 = local_48) {
                if ((uint8_t)sub_140006180(&g_147129178, 1, &local_48) != 0) goto L_b17;
            }
            v88 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v87, (uint64_t)(v87 + -4294967296));
            v89 = v87 == v88;
            v87 = v89 ? v87 : v88;
        } while (local_48 != (uint64_t)v87);
    L_b17:
        v1 = v78;
    }
}
