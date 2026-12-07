#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301f320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef780.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832d0.h"
#include "americas/src/sub_story/game/script/script_141fef1d0.h"
#include "americas/src/sub_story/game/script/script_141fef1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14589d080.h"

int8_t sub_14301f320(uint32_t a1, void *a2, struct s_14301f320_2 *a3)
{
    float v1, v10, v12, v13;
    uint64_t v2, v7, v8;
    uint16_t v3;
    uint32_t v4, v5, v6;
    void *v9;
    bool v11, v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0xc_f32;
    v3 = a3->f0x14_16;
    v2 = a1;
    v4 = a3->f0x8_32;
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = v2 * 312;
    v8 = 0;
    do {
        v9 = a2 + v8;
        if (*(uint16_u *)(v9 + 292) != v3 || *(uint32_u *)(v9 + 280) != v4 || *(uint32_u *)(v9 + 272) != v5 || *(uint32_u *)(v9 + 276) != v6) goto continue_b11;
        v10 = *(float_u *)(v9 + 284);
        v11 = f32_unordered(v10, v1);
        if (f32_lessgreater(v10, v1) || v11) goto continue_b11;
        v12 = *(float_u *)(v9 + 288);
        v13 = a3->f0x10_f32;
        v14 = f32_unordered(v12, v13);
        if (!f32_lessgreater(v12, v13) && !v14) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint32_u *)(v9 + 296) == a3->f0x18_32), 1)) {
                return v2;
            }
        }
    continue_b11:
        v8 = v8 + 312;
    } while (v7 != v8);
    return 0;
}

void *sub_14301f3c0(struct s_14301f3c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v13, v15, v16, v17, v19, v23, v24, v25, v26, v29, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v43, v44, v45, v48, v65, v66, v68, v71, v73;
    uint64_t v2, v18, v20, v36, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v69, v72,
        v77;
    uint8_t v3, v67;
    uint128_t v6, v12, v28, v70;
    void *v7, *v11, *v14, *v21, *v27, *v30, *v42, *v47, *v59, *v60, *v62, *v63, *v64, *v74, *v75, *v76;
    bool v22;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a1->f0x0_32;
    v2 = (uint32_t)a2;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    v5 = (uint32_t)a2 >> 7;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = (void *)a1->f0x8_64;
        v8 = v1 - 1;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v5;
        for (;;) {
            v10 = v9 & v8;
            v11 = v7 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v6));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != (uint32_t)a2) goto continue_14301f445;
                    v17 = (v10 << 4) | v16;
                    v18 = v17 != -1 ? (uint64_t)v7 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0;
                    if (v17 == -1) goto break_b9;
                    return (void *)(v18 + 8);
                continue_14301f445:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b9:
    local_80 = v5;
    local_84 = v4;
    local_7c = a2;
    v20 = v1;
    for (;;) {
        v21 = (void *)a1->f0x8_64;
        v22 = (uint32_t)v20 == 0;
        if (__builtin_expect(!!(v22), 0)) {
            v23 = 0;
        } else {
            v24 = v20 - 1;
            v25 = v5;
            for (;;) {
                v26 = v25 & v24;
                v27 = v21 + (uint64_t)v26 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v6));
                if (__builtin_expect(!!(v29 != 0), 1)) {
                    v30 = v27 + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v30 + (uint64_t)v32 * 24) != (uint32_t)a2) goto continue_14301f4d9;
                        v33 = (uint32_t)v20 << 4;
                        v34 = v32 | (v26 << 4);
                        if (v34 == v33) {
                            return NULL;
                        }
                        v35 = v33 - 1;
                        v36 = v34;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v36 >> 4) * 400 + ((uint32_t)v36 & 0xf)))) {
                                return NULL;
                            }
                            if (v35 != (uint32_t)v36) {
                                v36 = (uint32_t)(v36 + 1);
                            } else {
                                break;
                            }
                        }
                        return NULL;
                    continue_14301f4d9:
                        v37 = (v31 - 1) & v31;
                        v31 = v37;
                    } while (v31 != 0);
                }
                v38 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v38 != 0) break;
                v25 = v26 + 1;
            }
            v39 = a1->f0x4_32;
            if (v39 != (uint32_t)v20 * 1392 / 100) {
                v40 = ctz32(v38);
                v41 = (v26 << 4) | v40;
                *(uint8_t *)(v27 + v40) = v3;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v43 = a1->f0x0_32 << 4;
                v42 = (void *)a1->f0x8_64;
                if (v41 == v43) {
                    v44 = v41;
                } else {
                    v44 = v41;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                        v45 = v44 + 1;
                        if (v43 == v45) {
                            v44 = v43;
                            break;
                        }
                        v44 = v45;
                    }
                }
                v46 = (uint64_t)v42 + (uint64_t)(v44 >> 4) * 400 + (uint64_t)(v44 & 0xf) * 24;
                v47 = (void *)(v46 + 24);
                *(uint32_u *)(v46 + 16) = a2;
                *(uint128_u *)v47 = 0;
                sub_141fef1d0(0, 0);
                return v47;
            }
            v23 = v39;
        }
        v48 = v23 << 1;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 400;
        v56 = sub_144d9c140(16, v55);
        a1->f0x8_64 = v56;
        a1->f0x0_32 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 400;
        } while (v55 != v57);
        if (!v22) {
            v58 = (uint64_t)(uint32_t)v20 * 400 + (uint64_t)v21;
            v59 = v21;
            do {
                v60 = v59 + 16;
                v61 = 0;
                do {
                    v62 = v59 + v61;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b31;
                    v63 = v60 + v61 * 24;
                    v64 = v63 + 8;
                    v65 = *(uint32_u *)v63;
                    v66 = a1->f0x0_32 - 1;
                    v67 = (uint8_t)v65 & 0x7f;
                    v68 = (v65 >> 7) & v66;
                    for (;;) {
                        v69 = a1->f0x8_64 + (uint64_t)v68 * 400;
                        v70 = *(uint128_t *)v69;
                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                        if (v71 != 0) break;
                        v68 = (v68 + 1) & v66;
                    }
                    v72 = ctz32(v71);
                    *(uint8_t *)(v69 + v72) = v67;
                    v73 = *(uint32_u *)v63;
                    v74 = (void *)(v69 + v72 * 24);
                    v75 = v74 + 24;
                    *(uint32_u *)(v74 + 16) = v73;
                    *(uint128_u *)v75 = 0;
                    ((void (*)(FD_ANYARGS))sub_14301f7d0)(v75, v64, v73);
                    *(uint8_t *)v62 = 128;
                    v76 = v63 + 16;
                    v77 = *(uint64_u *)v76;
                    *(uint32_u *)(v63 + 12) = 0;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                    *(uint32_u *)v64 = 0;
                    *(uint64_u *)v76 = 0;
                continue_b31:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v59 = v59 + 400;
            } while ((uint64_t)v59 != v58);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v20 = a1->f0x0_32;
        a2 = v2;
    }
}

void sub_14301f7d0(struct s_14301f7d0_0 *a1, struct s_14301f7d0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v8, v11;
    struct s_14301f7d0_33 *v3;
    struct s_14301f7d0_34 *v9;
    uint128_t v10;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (uint64_t)v1 * 312;
            v3 = (struct s_14301f7d0_33 *)a2->f0x8_64;
        } else {
            v4 = a1->f0x8_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, (uint64_t)v1 * 312);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b16;
            v2 = (uint64_t)v6 * 312;
            v3 = (struct s_14301f7d0_33 *)a2->f0x8_64;
        }
        v7 = v2 + (uint64_t)v3;
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = (struct s_14301f7d0_34 *)a1->f0x8_64;
        do {
            if (v9 == NULL) goto continue_b15;
            v9->f0x0_64 = v3->f0x0_64;
            *(uint128_u *)((void *)v9 + 8) = 0;
            v9->f0x18_32 = v3->f0x18_32;
            v9->f0x1c_32 = v3->f0x1c_32;
            v9->f0x20_64 = v3->f0x20_64;
            *(uint128_u *)((void *)v9 + 40) = 0;
            v9->f0x38_32 = v3->f0x38_32;
            v9->f0x3c_32 = v3->f0x3c_32;
            v9->f0x40_64 = v3->f0x40_64;
            *(uint128_u *)((void *)v9 + 72) = 0;
            v9->f0x58_32 = v3->f0x58_32;
            v9->f0x5c_32 = v3->f0x5c_32;
            v9->f0x60_64 = v3->f0x60_64;
            *(uint128_u *)((void *)v9 + 104) = 0;
            v9->f0x78_32 = v3->f0x78_32;
            v9->f0x7c_32 = v3->f0x7c_32;
            v9->f0x80_64 = v3->f0x80_64;
            *(uint128_u *)((void *)v9 + 136) = 0;
            v9->f0x98_32 = v3->f0x98_32;
            v9->f0x9c_32 = v3->f0x9c_32;
            v9->f0xa0_64 = v3->f0xa0_64;
            *(uint128_u *)((void *)v9 + 168) = 0;
            v9->f0xb8_32 = v3->f0xb8_32;
            v9->f0xbc_32 = v3->f0xbc_32;
            v9->f0xc0_64 = v3->f0xc0_64;
            *(uint128_u *)((void *)v9 + 200) = 0;
            v9->f0xd8_32 = v3->f0xd8_32;
            v9->f0xdc_32 = v3->f0xdc_32;
            v9->f0xe0_64 = v3->f0xe0_64;
            *(uint128_u *)((void *)v9 + 232) = 0;
            v9->f0xf8_32 = v3->f0xf8_32;
            v9->f0xfc_32 = v3->f0xfc_32;
            v9->f0x100_64 = v3->f0x100_64;
            v9->f0x108_64 = v3->f0x108_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                v9->f0x110_32 = 0;
            }
            v9->f0x110_32 = v3->f0x110_32;
            v10 = *(uint128_u *)((void *)v3 + 285);
            *(uint128_u *)((void *)v9 + 276) = *(uint128_u *)((void *)v3 + 276);
            *(uint128_u *)((void *)v9 + 285) = v10;
            v9->f0x130_16 = v3->f0x130_16;
        continue_b15:
            v3 = (void *)v3 + 312;
            v9 = (void *)v9 + 312;
        } while ((uint64_t)v3 != v7);
    }
L_b16:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14301fac0(void *a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14301fb10;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

void sub_14301fb10(struct s_14301fb10_0 *a1)
{
    struct s_14301fb10_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v39, v40, v47,
        v50;
    void *v4, *v9, *v12, *v22, *v27, *v32, *v33, *v34, *v35, *v37, *v42, *v43, *v44, *v46;
    uint128_t v6, v10, v23, v38;
    uint64_t v19, v20, v21, v28, v30, v31, v36, v41, v45, v48, v49;
    uint64_t local_48;

    v1 = (struct s_14301fb10_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    v4 = (void *)v1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v3) goto continue_14301fb84;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = v15 >> 4;
                local_48 = (uint64_t)v1;
                v17 = v16;
                v18 = v14 & 0xf;
                v19 = v2;
                for (;;) {
                    v20 = v16;
                    v21 = v20 * 400;
                    v22 = v4 + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (__builtin_expect(!!(v16 != v17), 0)) {
                        if (v25 == 0) break;
                        v26 = v19 + 0x1ffffff;
                        v27 = v22 + 16;
                        v28 = 0;
                        for (;;) {
                            v29 = (*(uint32_u *)v27 >> 7) & v26;
                            if (v17 - v29 + (v17 < v29 ? (uint32_t)v19 : 0) <= (v16 < v29 ? (uint32_t)v19 : 0) + (v16 - v29)) break;
                            v28 = v28 + 1;
                            if (v25 == v28) {
                                v30 = v25;
                                goto L_b27;
                            }
                            v27 = v27 + 24;
                        }
                        v31 = v18;
                        v32 = v4 + (uint64_t)v17 * 400;
                        v33 = v32 + v31 * 24;
                        v34 = v33 + 16;
                        *(uint8_t *)(v32 + v31) = *(uint8_t *)(v22 + v28);
                        *(uint32_u *)v34 = *(uint32_u *)v27;
                        if (v27 != v34) {
                            v35 = v33 + 32;
                            v36 = *(uint64_u *)v35;
                            *(uint32_u *)(v33 + 28) = 0;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                            v37 = v33 + 24;
                            *(uint64_u *)v35 = 0;
                            *(uint32_u *)v37 = 0;
                            sub_14301f7d0(v37, v27 + 8);
                        }
                        v4 = (void *)v1->f0x8_64;
                        v22 = v4 + v21;
                        v38 = *(uint128_t *)v22;
                        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        v30 = v39 == 0 ? 16 : ctz32(v39);
                    } else {
                        v30 = v25;
                        v28 = v18;
                    }
                    v40 = v30 - 1;
                    if (v40 != (uint32_t)v28) {
                        v41 = (uint32_t)v28;
                        *(uint8_t *)(v22 + v41) = *(uint8_t *)(v22 + v40);
                        v42 = v22 + (uint64_t)v40 * 24;
                        v43 = v22 + v41 * 24;
                        *(uint32_u *)(v43 + 16) = *(uint32_u *)(v42 + 16);
                        v44 = v43 + 32;
                        v45 = *(uint64_u *)v44;
                        *(uint32_u *)(v43 + 28) = 0;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        v46 = v43 + 24;
                        *(uint64_u *)v44 = 0;
                        *(uint32_u *)v46 = 0;
                        sub_14301f7d0(v46, v42 + 24);
                        v4 = (void *)v1->f0x8_64;
                        v17 = v20;
                        v18 = v40;
                    } else {
                        v17 = v20;
                        v18 = v28;
                    }
                L_b27:
                    if ((uint32_t)v30 != 16) break;
                    v47 = v1->f0x0_32;
                    v16 = (v16 + 1) & (v47 - 1);
                    v19 = v47;
                }
                v48 = v18;
                v49 = (uint64_t)v17 * 400 + (uint64_t)v4;
                *(uint8_t *)(v48 + v49) = 128;
                sub_14589d0e0(v49 + v48 * 24 + 24);
                v1->f0x4_32 = v1->f0x4_32 - 1;
                return;
            continue_14301fb84:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_14301fdb0(struct s_14301f3c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    struct s_14301fdb0_32 *v4;
    uint8_t local_120[8];
    uint8_t local_118[256];

    v1 = a5;
    *(uint64_u *)local_120 = 8;
    if ((uint8_t)sub_141fef1e0(local_120, *(uint32_u *)a2, a3, a4, v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)&local_120[4];
    v3 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14301fac0(a1, v3); return;
    }
    v4 = (struct s_14301fdb0_32 *)sub_14301f3c0(a1, v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)local_118;
    v6 = (uint64_t)v2 << 5;
    do {
        if ((uint8_t)sub_14301f320(v4->f0x4_32, v4->f0x8_64, v5) == 0) {
            sub_141c832d0(v4, v5);
        }
        v5 = v5 + 32;
        v6 = v6 - 32;
    } while (v6 != 0);
    return;
}
