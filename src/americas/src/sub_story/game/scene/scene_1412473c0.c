#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412473c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b00.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t sub_1412473c0(struct s_1412473c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v28, v29, v30, v31, v48, v60, v68, v71;
    void *v2, *v4, *v17, *v20, *v37, *v40, *v43, *v56, *v61, *v62, *v63, *v65, *v67, *v69, *v70;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v32,
        v33, v36, v38, v39, v42, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59,
        v64, v66, v72;
    bool v8;
    uint128_t v14, v18, v41;
    uint8_t v34;
    struct s_141247920_0 *v35;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    v1 = *(uint64_u *)sub_14003b530(a1, a2);
    v2 = (void *)a1 + 576;
    sub_140004b40(v2);
    v3 = a1->f0x230_32;
    local_90 = v1;
    local_84 = a2;
    if (v3 == 0) {
        v4 = (void *)a1->f0x238_64;
        v5 = v3 << 4;
        v6 = v5;
    } else {
        v4 = (void *)a1->f0x238_64;
        v7 = a2 & 0x3fffff;
        v8 = v7 != 0x3fffff;
        v9 = v8 ? v7 : 0xffffffff;
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = v3 - 1;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v13;
            v17 = v4 + (uint64_t)v16 * 400;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    v23 = *(uint32_u *)(v20 + (uint64_t)v22 * 24) & 0x3fffff;
                    if ((uint8_t)(v23 != 0x3fffff ? (uint32_t)((v7 == v23) & v8) : (uint32_t)(v7 == 0x3fffff)) == 0) goto continue_141247745;
                    v24 = v22 | (v16 << 4);
                    if (v24 == -1) {
                        v5 = v3 << 4;
                        v6 = v5;
                        goto L_b9;
                    }
                    v25 = v3 << 4;
                    if (v24 == v25) {
                        v6 = v24;
                        v5 = v24;
                        goto L_b9;
                    }
                    v6 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                            v5 = v25;
                            goto L_b9;
                        }
                        v26 = v6 + 1;
                        if (v25 == v26) {
                            v5 = v25;
                            v6 = v5;
                            goto L_b9;
                        }
                        v6 = v26;
                    }
                continue_141247745:
                    v27 = (v21 - 1) & v21;
                    v21 = v27;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
        v5 = v3 << 4;
        v6 = v5;
    }
L_b9:
    v28 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v28 == (uint64_t)(v3 & 0xfffffff) * 400) {
        sub_1402e0b00(a1, a2);
        return sub_144d9dab0(v2);
    }
    v29 = v28 + 16;
    v30 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
    v32 = (v31 >> 33) ^ v31;
    v33 = v32 >> 7;
    v34 = (uint8_t)v32 & 0x7f;
    v35 = (void *)a1 + 560;
    for (;;) {
        v36 = a1->f0x260_32;
        if (v36 != 0) {
            v37 = (void *)a1->f0x268_64;
            v38 = v36 - 1;
            v39 = v33 & v38;
            for (;;) {
                v40 = v37 + (uint64_t)v39 * 400;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    *(uint32_u *)local_98 = (uint16_t)v42;
                    v43 = v40 + 16;
                    local_70 = (uint64_t)v43;
                    local_78 = (uint64_t)v4;
                    local_68 = (uint64_t)&a1->f0x260_32;
                    local_80 = (uint64_t)a1;
                    do {
                        v44 = ctz32(*(uint32_u *)local_98);
                        if (*(uint64_u *)(v43 + (uint64_t)v44 * 24) != v1) goto continue_1412477ae;
                        v45 = v36 << 4;
                        v46 = v44 | (v39 << 4);
                        if (v46 == v45) goto break_b23;
                        v47 = v45 - 1;
                        v48 = v46;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)((uint32_t)v48 >> 4) * 400 + ((uint32_t)v48 & 0xf)))) goto break_b23;
                            if (v47 == (uint32_t)v48) goto break_b23;
                            v48 = (uint32_t)(v48 + 1);
                        }
                    continue_1412477ae:
                        v49 = *(uint32_u *)local_98;
                        v50 = (v49 - 1) & v49;
                        *(uint32_u *)local_98 = v50;
                    } while (v50 != 0);
                }
                v51 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v51 != 0) break;
                v39 = (v39 + 1) & v38;
            }
            v52 = a1->f0x264_32;
            if (v52 == v36 * 1392 / 100) {
                v53 = v52;
                goto continue_b37;
            }
            v54 = ctz32(v51);
            *(uint8_t *)(v40 + v54) = v34;
            a1->f0x264_32 = a1->f0x264_32 + 1;
            v55 = (v39 << 4) | v54;
            v56 = (void *)a1->f0x268_64;
            v57 = a1->f0x260_32 << 4;
            if (v55 == v57) {
                v58 = v55;
            } else {
                v58 = v55;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 400 + (v58 & 0xf)))) break;
                    v59 = v58 + 1;
                    if (v57 == v59) {
                        v58 = v57;
                        break;
                    }
                    v58 = v59;
                }
            }
            v60 = (uint64_t)v56 + (uint64_t)(v58 >> 4) * 400 + (uint64_t)(v58 & 0xf) * 24;
            v61 = (void *)(v60 + 24);
            *(uint64_u *)(v60 + 16) = v1;
            *(uint128_u *)v61 = 0;
            v62 = v4 + v29;
            v63 = v62 + 8;
            v64 = *(uint32_u *)v63;
            v65 = v62 + 12;
            v66 = *(uint32_u *)v65;
            if (v66 == 0 || v64 != 0) {
                *(uint32_u *)v61 = v64;
                *(uint32_u *)(v60 + 28) = v66;
                *(uint32_u *)v65 = 0;
            } else {
                sub_141e07720(v61, v66);
                v67 = (void *)(v60 + 32);
                memcpy(*(uint64_u *)v67, *(uint64_u *)(v62 + 16), (uint64_t)*(uint32_u *)v65 << 3);
                v68 = *(uint64_u *)v67;
                v5 = (uint32_t)v5;
                *(uint64_u *)v61 = *(uint64_u *)v63;
                *(uint64_u *)v63 = 0;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
            }
            v69 = (void *)(v60 + 32);
            *(uint64_u *)v69 = 0;
            v70 = v62 + 16;
            *(uint64_u *)v69 = *(uint64_u *)v70;
            *(uint64_u *)v70 = 0;
            *(uint32_u *)v63 = 0;
            break;
        }
        v53 = 0;
    continue_b37:
        *(ptr_u *)local_98 = v35;
        sub_141247b60((void *)a1 + 608, v53 << 1);
        v35 = *(ptr_u *)local_98;
        v5 = (uint32_t)v5;
    }
break_b23:
    if (v6 == (uint32_t)v5) {
        sub_141247920(v35, v5);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) goto continue_141247855;
            v71 = v6;
            sub_141247920(v35, v71);
            sub_1402e0b00(a1, a2);
            return sub_144d9dab0(v2);
        continue_141247855:
            v72 = v6 + 1;
            v6 = v72;
        } while ((uint32_t)v5 != v6);
        sub_141247920(v35, v5);
    }
    sub_1402e0b00(a1, a2);
    return sub_144d9dab0(v2);
}

void sub_141247920(struct s_141247920_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v19, v25, v26;
    uint64_t v4, v6, v14, v20, v21, v27, v30, v31, v34;
    void *v5, *v7, *v13, *v22, *v23, *v28, *v29, *v32, *v33;
    uint128_t v8, v24;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v11;
            v12 = v11 - 1;
            local_54 = v12;
            local_50 = v10;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13 & 0x3fffff, v16 = (v15 == 0x3fffff ? 0xffffffff : v15), v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v12, (v2 < v19 ? v11 : 0) + (v2 - v19) > (v1 < v19 ? v11 : 0) + (v1 - v19))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v20 = v10;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v14);
            v23 = v22 + v21 * 24;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v13;
            sub_140af4480(v23 + 24, v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v20 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v20 = v10;
            v14 = v3;
        }
        v26 = v20 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (uint64_t)v26 * 24;
            v29 = v7 + v27 * 24;
            *(uint32_u *)(v29 + 16) = *(uint32_u *)(v28 + 16);
            ((struct s_140af4480_0 * (*)(FD_ANYARGS))sub_140af4480)(v29 + 24, v28 + 24, __noarg, 0xffffffff);
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v20 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = (void *)(v31 + v30 * 24);
    *(uint32_u *)(v32 + 28) = 0;
    v33 = v32 + 32;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)(v32 + 24) = 0;
    *(uint64_u *)v33 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_141247b60(struct s_141247b60_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v31, *v33, *v35;
    uint32_t v2, v3, v15, v18, v22, v24, v25, v30, v32;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19, v26, v34;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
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
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 24;
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 400;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 24;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v13;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v13 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v13 + 8;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                sub_141e07720(v28, v30);
                v33 = v27 + 32;
                memcpy(*(uint64_u *)v33, *(uint64_u *)(v13 + 16), (uint64_t)*(uint32_u *)v29 << 3);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v35 = v27 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v13 + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v31 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
