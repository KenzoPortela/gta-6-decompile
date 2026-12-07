#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7850.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/network/network_141ded570.h"
#include "americas/src/sub_story/game/script/script_142582a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41c40.h"

void sub_1425c7850(uint64_t a1, struct s_1425c7850_1 *a2)
{
    uint64_t v1, v20;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v24, v25, v27, v29, v30, v33,
        v35, v36, v37, v38;
    void *v3, *v9, *v12, *v21, *v22, *v23, *v26, *v31, *v34;
    uint128_t v6, v10, v28, v32;
    uint8_t local_30[24];

    if (a2->f0x90_32 != 600) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint32_u *)&g_14ab42dd0;
    v3 = *(ptr_u *)&g_14ab42dd8;
    if (v2 == 0) {
        v4 = v2 << 4;
    } else {
        v5 = v2 - 1;
        v6 = (uint8_t)v1 & 0x7f;
        v7 = (uint32_t)v1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 2192;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + ((v14 << 7) + ((uint64_t)v14 << 3))) != (uint32_t)v1) goto continue_1425c78dd;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v4 = v2 << 4;
                        goto L_b16;
                    }
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        goto L_b16;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) goto L_b16;
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v4 = v16;
                            goto L_b16;
                        }
                        v4 = v17;
                    }
                continue_1425c78dd:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b16:
    v19 = v4 & 0xf;
    v20 = (v19 << 7) + ((uint64_t)v19 << 3) + (uint64_t)(v4 >> 4) * 2192;
    if (__builtin_expect(!!(v20 == (uint64_t)(v2 & 0xfffffff) * 2192), 1)) {
        return;
    }
    v21 = v3 + v20;
    v22 = v21 + 16;
    v23 = v21 + 24;
    sub_1425c7a50(*(uint64_u *)v23);
    sub_145a41ca0(local_30);
    sub_140107cf0(local_30, v23, 0);
    v24 = *(uint32_u *)&g_14ab42dd0;
    if (v24 == 0) {
        return;
    }
    v25 = *(uint32_u *)v22;
    v26 = *(ptr_u *)&g_14ab42dd8;
    v27 = v24 - 1;
    v28 = (uint8_t)v25 & 0x7f;
    v29 = v25 >> 7;
    for (;;) {
        v30 = v29 & v27;
        v31 = v26 + (uint64_t)v30 * 2192;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v33 != 0) {
            v34 = v31 + 16;
            v35 = (uint16_t)v33;
            do {
                v36 = ctz32(v35);
                if (*(uint32_u *)(v34 + ((v36 << 7) + ((uint64_t)v36 << 3))) != v25) goto continue_1425c7a0d;
                v37 = v36 | (v30 << 4);
                if (v37 == -1) {
                    return;
                }
                sub_142583db0(&g_14ab42dd0, v37);
                return;
            continue_1425c7a0d:
                v38 = (v35 - 1) & v35;
                v35 = v38;
            } while (v35 != 0);
        }
        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
        v29 = v30 + 1;
    }
    return;
}

void sub_1425c7a50(struct s_1425c7a50_0 *a1)
{
    uint16_t v1, v7;
    uint32_t v2, v4, v8, v9, v11, v14, v15, v18, v20, v21, v22, v25, v27, v28, v29, v30, v31, v32, v36,
        v37, v41, v54, v55, v67, v68;
    void *v3, *v16, *v19, *v23, *v26, *v34, *v45, *v48, *v49, *v52, *v57, *v58, *v61, *v62, *v64, *v66;
    uint64_t v5, v6, v10, v33, v38, v40, v42, v43, v44, v47, v50, v56, v60, v63;
    uint128_t v12, v13, v17, v24, v35, v53;
    struct s_1425c7a50_32 *v39;
    int32_t v46, v59;
    v256_t v51, v65;

    v1 = a1->f0x8_16;
    v2 = *(uint32_u *)&g_1476611a8;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = v2 - 1;
    v3 = *(ptr_u *)&g_1476611b0;
    v5 = v2;
    v6 = 0;
    v7 = v1;
    v8 = *(uint32_u *)&g_1476611ac;
    do {
        if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
            v5 = 0;
        } else {
            v9 = v5 - 1;
            v10 = *(uint64_u *)(a1->f0x0_64 + v6 * 56);
            v11 = (uint32_t)v10 >> 7;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v9;
                v16 = v3 + (uint64_t)v15 * 3856;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v19 + (uint64_t)v21 * 240) != v10) goto continue_1425c7b1d;
                        if ((v21 | (v15 << 4)) == -1) goto break_b12;
                        for (;;) {
                            v22 = v11 & v9;
                            v23 = v3 + (uint64_t)v22 * 3856;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v13));
                            if (v25 != 0) {
                                v26 = v23 + 16;
                                v27 = (uint16_t)v25;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint64_u *)(v26 + (uint64_t)v28 * 240) != v10) goto continue_1425c7b93;
                                    v29 = (v22 << 4) | v28;
                                    if (v29 == -1) goto break_b12;
                                    v30 = v29 >> 4;
                                    v31 = v30;
                                    v32 = v28 & 0xf;
                                    for (;;) {
                                        v33 = v30;
                                        v34 = v3 + v33 * 3856;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        v37 = v36 == 0 ? 16 : ctz32(v36);
                                        if (v30 == v31) {
                                            v38 = v37;
                                        } else {
                                            if (v37 == 0) break;
                                            v39 = v34 + 16;
                                            v40 = 0;
                                            while ((v41 = (v39->f0x0_32 >> 7) & v4, (v31 < v41 ? v2 : 0) + (v31 - v41) > (v30 < v41 ? v2 : 0) + (v30 - v41))) {
                                                v40 = v40 + 1;
                                                if (v37 == v40) {
                                                    v38 = v37;
                                                    goto L_b40;
                                                }
                                                v39 = (void *)v39 + 240;
                                            }
                                            v42 = v32;
                                            v43 = (uint64_t)v31 * 3856 + (uint64_t)v3;
                                            *(uint8_t *)(v42 + v43) = *(uint8_t *)(v34 + v40);
                                            v44 = v42 * 240 + v43;
                                            v45 = (void *)(v44 + 16);
                                            *(uint64_u *)v45 = v39->f0x0_64;
                                            if (v45 != v39) {
                                                v46 = v39->f0xe8_32;
                                                *(uint32_u *)(v44 + 248) = v46;
                                                if (v46 != 0) {
                                                    v47 = (int64_t)v46 * 56;
                                                    v48 = (void *)(v44 + 24);
                                                    v49 = (void *)v39 + 8;
                                                    v50 = 0;
                                                    do {
                                                        v51 = *(v256_u *)v49;
                                                        v52 = v48 + v50;
                                                        *(v256_u *)(v52 + 24) = *(v256_u *)(v49 + 24);
                                                        *(v256_u *)v52 = v51;
                                                        v50 = v50 + 56;
                                                        v49 = v49 + 56;
                                                    } while (v47 != v50);
                                                }
                                            }
                                            v53 = *(uint128_t *)v34;
                                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                            v38 = v54 == 0 ? 16 : ctz32(v54);
                                            v32 = v40;
                                        }
                                        v55 = v38 - 1;
                                        if (v55 != v32) {
                                            v56 = v32;
                                            *(uint8_t *)(v34 + v56) = *(uint8_t *)(v34 + v55);
                                            v57 = v34 + (uint64_t)v55 * 240;
                                            v58 = v34 + v56 * 240;
                                            *(uint64_u *)(v58 + 16) = *(uint64_u *)(v57 + 16);
                                            v59 = *(uint32_u *)(v57 + 248);
                                            *(uint32_u *)(v58 + 248) = v59;
                                            if (v59 != 0) {
                                                v60 = (int64_t)v59 * 56;
                                                v61 = v58 + 24;
                                                v62 = v57 + 24;
                                                v63 = 0;
                                                do {
                                                    v64 = v62 + v63;
                                                    v65 = *(v256_u *)v64;
                                                    v66 = v61 + v63;
                                                    *(v256_u *)(v66 + 24) = *(v256_u *)(v64 + 24);
                                                    *(v256_u *)v66 = v65;
                                                    v63 = v63 + 56;
                                                } while (v60 != v63);
                                            }
                                            v31 = v33;
                                            v32 = v55;
                                        } else {
                                            v31 = v33;
                                        }
                                    L_b40:
                                        if ((uint32_t)v38 != 16) break;
                                        v30 = (v30 + 1) & v4;
                                    }
                                    *(uint8_t *)(v3 + (uint64_t)v31 * 3856 + v32) = 128;
                                    v8 = v8 - 1;
                                    *(uint32_u *)&g_1476611ac = v8;
                                    v7 = a1->f0x8_16;
                                    v5 = v2;
                                    goto break_b12;
                                continue_1425c7b93:
                                    v67 = (v27 - 1) & v27;
                                    v27 = v67;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto break_b12;
                            v11 = v22 + 1;
                        }
                    continue_1425c7b1d:
                        v68 = (v20 - 1) & v20;
                        v20 = v68;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    break_b12:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}
