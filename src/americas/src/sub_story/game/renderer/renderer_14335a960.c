#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a960.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/physics/physics_141e0ee60.h"
#include "americas/src/sub_story/game/physics/physics_14206d300.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_142617f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14335a960(void *a1)
{
    uint64_t v1, v2;
    struct s_14335a960_32 *v3;
    uint8_t v4, v5;

    v1 = *(uint64_u *)a1;
    v2 = sub_142615d80(v1);
    v3 = (struct s_14335a960_32 *)sub_14335a9b0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_8;
    }
    v5 = ((uint8_t)v2 | (v4 & (uint8_t)sub_142617a20(v1))) & 1;
    sub_14335ab60(v1, v5); return;
}

void *sub_14335a9b0(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v14, v16, v17, v18, v21, v23, v24, v25, v26, v27, v29;
    void *v2, *v15, *v19, *v22, *v30;
    uint64_t v6, v8, v9, v12;
    uint128_t v11, v20;
    struct s_14335a9b0_32 *v13;
    bool v28;

    v1 = *(uint32_u *)&g_148570298;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1485702a0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 != v6) {
        v9 = v6 + 16;
        v10 = (uint32_t)a1 >> 7;
        v11 = (uint8_t)a1 & 0x7f;
        v12 = v8 + 16;
        do {
            v13 = *(ptr_u *)(v2 + v12 + 8);
            v14 = v13->f0x0_32;
            if (v14 != 0) {
                v15 = (void *)v13->f0x8_64;
                v16 = v14 - 1;
                v17 = v10;
                for (;;) {
                    v18 = v17 & v16;
                    v19 = v15 + (uint64_t)v18 * 528;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(v22 + (v24 << 5)) != a1) goto continue_14335aaa5;
                            v25 = (v18 << 4) | v24;
                            if (v25 == -1) goto break_14335aac8;
                            return v15 + (uint64_t)(v25 >> 4) * 528 + ((v24 & 0xf) << 5) + 24;
                        continue_14335aaa5:
                            v26 = (v23 - 1) & v23;
                            v23 = v26;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_14335aac8:
            if (v4 == v3) {
                v27 = v3;
                goto continue_b26;
            }
            v27 = v4 + 1;
            for (;;) {
                v28 = v27 == v3;
                if (v27 >= v3) {
                    if (v28) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 2192 + (v27 & 0xf)))) goto continue_b26;
                v27 = v27 + 1;
            }
            v27 = v3;
        continue_b26:
            v29 = v27 & 0xf;
            v12 = (uint64_t)(v27 >> 4) * 2192 + ((v29 << 7) + ((uint64_t)v29 << 3)) + 16;
            v4 = v27;
        } while (v12 != v9);
        v30 = NULL;
    } else {
        v30 = NULL;
    }
    return v30;
}

void sub_14335ab60(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v8, v9, v10, v13, v15, v16, v17, v19, v20, v21, v22, v25, v27, v28, v29, v30,
        v31, v33, v34, v35, v36, v47, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v68, v70,
        v71, v74, v76, v77, v78, v82, v85, v88;
    uint64_t v2, v23, v32, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v51, v67, v79, v80, v83,
        v86;
    void *v3, *v11, *v14, *v26, *v45, *v49, *v50, *v52, *v53, *v57, *v72, *v75, *v84, *v87;
    uint8_t v4;
    uint128_t v7, v12, v24, v58, v69, v73;
    bool v18;
    struct s_14335ab60_32 *v81;
    uint8_t local_ed;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[120];

    v1 = *(uint32_u *)&g_148570288;
    if ((uint8_t)a2 == 0) {
        v3 = *(ptr_u *)&g_148570290;
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_148570290;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v4;
        v6 = (uint32_t)a1 >> 7;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v7 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v8 = v1 - 1;
            v7 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v9 = v6;
            for (;;) {
                v10 = v9 & v8;
                v11 = v3 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v7));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (v16 << 4)) != a1) goto continue_14335abf6;
                        if ((v16 | (v10 << 4)) == -1) goto break_b11;
                        v2 = v1;
                        goto L_b51;
                    continue_14335abf6:
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b11:
        local_e8 = v6;
        local_ec = v5;
        local_ed = a2;
        v2 = v1;
        for (;;) {
            v18 = (uint32_t)v2 == 0;
            if (__builtin_expect(!!(v18), 0)) {
                v19 = 0;
            } else {
                v20 = v2 - 1;
                v21 = local_e8;
                for (;;) {
                    v22 = v21 & v20;
                    v23 = (uint64_t)v3 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v7));
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        v26 = (void *)(v23 + 16);
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v26 + (v28 << 4)) != a1) goto continue_14335ac94;
                            v29 = (uint32_t)v2 << 4;
                            v30 = v28 | (v22 << 4);
                            if (v30 == v29) {
                                a2 = (v23 & 0xffffffffffffff00) | local_ed;
                                goto L_b51;
                            }
                            a2 = (v23 & 0xffffffffffffff00) | local_ed;
                            v31 = v29 - 1;
                            v32 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) goto L_b51;
                                if (v31 == (uint32_t)v32) goto L_b51;
                                v32 = (uint32_t)(v32 + 1);
                            }
                        continue_14335ac94:
                            v33 = (v27 - 1) & v27;
                            v27 = v33;
                        } while (v27 != 0);
                    }
                    v34 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v34 != 0) break;
                    v21 = v22 + 1;
                }
                v35 = *(uint32_u *)&g_14857028c;
                if (v35 != (uint32_t)v2 * 1392 / 100) break;
                v19 = v35;
            }
            v36 = v19 << 1;
            v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
            v38 = (v37 >> 1) | v37;
            v39 = (v38 >> 2) | v38;
            v40 = (v39 >> 4) | v39;
            v41 = (v40 >> 8) | v40;
            v42 = ((v41 >> 16) | v41) + 1;
            v43 = v42 >> 4;
            v44 = v43 * 272;
            v45 = (void *)sub_144d9c140(16, v44);
            *(ptr_u *)&g_148570290 = v45;
            *(uint32_u *)&g_148570288 = (uint32_t)(v42 >> 4);
            v46 = 0;
            do {
                *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                *(uint64_u *)(v45 + v46 + 8) = 0x8080808080808080;
                v46 = v46 + 272;
            } while (v44 != v46);
            if (!v18) {
                v47 = v43 - 1;
                v48 = (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v3;
                v49 = v3;
                do {
                    v50 = v49 + 16;
                    v51 = 0;
                    do {
                        v52 = v49 + v51;
                        if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b31;
                        v53 = v50 + (v51 << 4);
                        v54 = *(uint64_u *)v53;
                        v55 = v54 >> 7;
                        for (;;) {
                            v56 = v55 & v47;
                            v57 = v45 + (uint64_t)v56 * 272;
                            v58 = *(uint128_t *)v57;
                            v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                            if (v59 != 0) break;
                            v55 = v56 + 1;
                        }
                        v60 = ctz32(v59);
                        *(uint8_t *)(v57 + v60) = (uint8_t)v54 & 0x7f;
                        *(uint128_u *)(v57 + (v60 << 4) + 16) = *(uint128_u *)v53;
                        *(uint8_t *)v52 = 128;
                    continue_b31:
                        v51 = v51 + 1;
                    } while (v51 != 16);
                    v49 = v49 + 272;
                } while ((uint64_t)v49 != v48);
            }
            if (v3 == NULL) {
                v3 = v45;
                v2 = (uint32_t)(v42 >> 4);
            } else {
                sub_144d9c130(v3);
                v3 = *(ptr_u *)&g_148570290;
                v2 = *(uint32_u *)&g_148570288;
            }
        }
        v61 = ctz32(v34);
        v62 = (v22 << 4) | v61;
        *(uint8_t *)(v23 + v61) = local_ec;
        *(uint32_u *)&g_14857028c = v35 + 1;
        v63 = (uint32_t)v2 << 4;
        if (__builtin_expect(!!(v62 != v63), 1)) {
            a2 = (v23 & 0xffffffffffffff00) | local_ed;
            v64 = v62;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) {
                    v65 = v64;
                    goto L_b50;
                }
                v66 = v64 + 1;
                v64 = v66;
            } while (v63 != v64);
            v65 = v63;
        } else {
            v65 = v63;
            a2 = (v23 & 0xffffffffffffff00) | local_ed;
        }
    L_b50:
        v67 = ((v65 & 0xf) << 4) + ((uint64_t)(v65 >> 4) * 272 + (uint64_t)v3);
        *(uint64_u *)(v67 + 16) = a1;
        *(uint64_u *)(v67 + 24) = 0;
    }
L_b51:
    if ((uint32_t)v2 == 0) {
        return;
    }
    v68 = (uint32_t)v2 - 1;
    v69 = (uint8_t)a1 & 0x7f;
    v70 = (uint32_t)a1 >> 7;
    for (;;) {
        v71 = v70 & v68;
        v72 = v3 + (uint64_t)v71 * 272;
        v73 = *(uint128_t *)v72;
        v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v74 != 0) {
            v75 = v72 + 16;
            v76 = (uint16_t)v74;
            do {
                v77 = ctz32(v76);
                if (*(uint64_u *)(v75 + (v77 << 4)) != a1) goto continue_14335af57;
                v78 = (v71 << 4) | v77;
                v79 = ((v77 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v78 >> 4) * 272);
                v80 = v78 != -1 ? v79 + 16 : 0;
                if (v78 == -1) {
                    return;
                }
                if ((uint8_t)a2 == 0) {
                    *(uint32_u *)(v80 + 8) = 0;
                    *(uint32_u *)(v79 + 28) = 0;
                    sub_1426175d0(a1, 0, 0); return;
                }
                v81 = (struct s_14335ab60_32 *)sub_14335b100(sub_14335a9b0(a1));
                if (v81 == NULL) {
                    return;
                }
                v82 = v81->f0x0_32;
                v83 = sub_14335b1d0(v82, v81->f0x4_32);
                v84 = (void *)(v79 + 28);
                *(uint32_u *)v84 = v83;
                if ((uint32_t)v83 == 0) {
                    *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_e0[33] = 0;
                    *(v256_u *)&local_e0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                    *(uint32_u *)local_e0 = v82;
                    *(uint16_u *)&local_e0[4] = 14;
                    *(uint8_t *)&local_e0[6] = 1;
                    *(v256_u *)&local_e0[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_e0[23] = 0;
                    *(uint8_t *)&local_e0[27] = 1;
                    *(uint8_t *)&local_e0[42] = 1;
                    sub_1418501e0(&local_e4, local_e0);
                    v85 = local_e4;
                    *(uint32_u *)v84 = v85;
                    if (v85 == 0) {
                        v86 = 0;
                    } else {
                        sub_14206d300(v85, v81->f0x4_32);
                        sub_141743c70(*(uint32_u *)v84);
                        v86 = *(uint32_u *)v84;
                    }
                    sub_14335b2d0(v82, v81->f0x4_32, v86);
                    v83 = *(uint32_u *)v84;
                }
                v87 = (void *)(v80 + 8);
                if (*(uint32_u *)v87 == (uint32_t)v83) {
                    return;
                }
                sub_1426175d0(a1, 0, (uint32_t)v83);
                sub_142617f70(*(uint32_u *)v84, a1);
                *(uint32_u *)v87 = *(uint32_u *)v84;
                return;
            continue_14335af57:
                v88 = (v76 - 1) & v76;
                v76 = v88;
            } while (v76 != 0);
        }
        if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
        v70 = v71 + 1;
    }
    return;
}

void *sub_14335b100(struct s_14335b100_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0x11_8 == 0), 1)) {
        return (void *)a1->f0x0_64;
    }
    v2 = *(uint32_u *)&g_14ab5cdd0;
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)v1 << 2) * 5;
    if ((int32_t)v2 < 0) {
        for (;;) {
            v5 = *(uint32_u *)(v3 + 8);
            v6 = *(uint32_u *)(v3 + 12);
            if (v5 < v6) {
                if (__builtin_expect(!!(v2 >= v5 && v2 <= v6), 1)) {
                    return v3;
                }
            } else if (v2 >= v5) {
                return v3;
            }
            if (v4 == 20) {
                return NULL;
            }
            v3 = v3 + 20;
            v4 = v4 - 20;
        }
    }
    if ((int32_t)v2 > 24) {
        for (;;) {
            v7 = *(uint32_u *)(v3 + 8);
            v8 = *(uint32_u *)(v3 + 12);
            if (__builtin_expect(!!((v7 >= v8 || v2 >= v7) && v2 <= v8), 0)) {
                return v3;
            }
            if (v4 == 20) {
                return NULL;
            }
            v3 = v3 + 20;
            v4 = v4 - 20;
        }
    }
    for (;;) {
        v9 = *(uint32_u *)(v3 + 8);
        v10 = *(uint32_u *)(v3 + 12);
        if (v9 < v10) {
            if (__builtin_expect(!!(v2 >= v9 && v2 <= v10), 1)) {
                return v3;
            }
        } else if (((v2 >= v9) | (v2 <= v10)) != 0) {
            return v3;
        }
        if (v4 == 20) {
            return NULL;
        }
        v3 = v3 + 20;
        v4 = v4 - 20;
    }
}

int32_t sub_14335b1d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v21, v22;
    void *v6, *v10, *v13, *v19;
    uint128_t v7, v11;
    uint64_t v17, v20;

    v1 = *(uint32_u *)&g_148570268;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = *(ptr_u *)&g_148570270;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_14335b2a6;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 28);
                if (v18 == 0) {
                    return 0;
                }
                v19 = *(ptr_u *)(v17 + 32);
                v20 = (uint64_t)v18 << 3;
                do {
                    if (*(uint32_u *)(v19 + 4) == a2) {
                        return *(uint32_u *)v19;
                    }
                    v19 = v19 + 8;
                    v20 = v20 - 8;
                } while (v20 != 0);
                return 0;
            continue_14335b2a6:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v22 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v22;
}

void sub_14335b2d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v23;
    void *v6, *v10, *v13, *v19, *v22;
    uint128_t v7, v11;
    uint64_t v17, v20, v21;

    v1 = *(uint32_u *)&g_148570268;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_148570270;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_14335b3a8;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 28);
                if (v18 == 0) {
                    return;
                }
                v19 = *(ptr_u *)(v17 + 32);
                v20 = (uint64_t)v18 << 3;
                v21 = 0;
                for (;;) {
                    v22 = v19 + v21;
                    if (*(uint32_u *)(v22 + 4) == a2) {
                        *(uint32_u *)v22 = a3;
                    }
                    v21 = v21 + 8;
                    if (v20 == v21) {
                        return;
                    }
                }
            continue_14335b3a8:
                v23 = (v14 - 1) & v14;
                v14 = v23;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
