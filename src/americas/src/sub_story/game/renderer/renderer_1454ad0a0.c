#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454ad0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa590.h"

void sub_1454ad0a0(void)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v33, v35, v36;
    struct s_1454ad0a0_32 *v2;
    uint64_t v5, v11, v12;
    void *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v37, *v38;
    int32_t v29, v31;
    int64_t v30;
    struct s_1454ad0a0_33 *v32;
    struct s_1454ad0a0_34 *v34;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_147f0ab74;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((uint64_t)v3 << 2) + (uint64_t)g_147f0ab78;
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) {
                    v3 = v3 + 1;
                    continue;
                }
            }
            v8 = v4 - 1;
            if (v8 != v3) {
                *(uint32_u *)v5 = *(uint32_u *)(g_147f0ab78 + ((uint64_t)v8 << 2));
            }
            *(uint32_u *)&g_147f0ab74 = v8;
            v4 = v8;
        } while (v3 < v4);
    }
    v9 = *(uint32_u *)&g_147f0ac40;
    if (v9 == 0) {
        *(uint32_u *)&g_147f0ac44 = 0;
        sub_1456fa590(50);
    } else {
        v10 = *(ptr_u *)&g_147f0ac48;
        v11 = (uint64_t)v9 * 528;
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 528;
        } while (v11 != v12);
        *(uint32_u *)&g_147f0ac44 = 0;
        if (v9 * 1392 < 5000) {
            sub_1456fa590(50);
        }
    }
    v29 = *(uint32_u *)&g_147f0ac58;
    if (v29 < 1) {
        return;
    }
    v30 = 0;
    v31 = v29;
    do {
        v32 = *(ptr_u *)(*(uint64_u *)&g_147f0ac50 + (v30 << 3));
        if (v32 == NULL) goto continue_b47;
        do {
            v33 = v32->f0x0_32;
            if (v33 == 0x1ffff) goto continue_b54;
            v34 = *(ptr_u *)&g_14abbe8c8;
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) != 0 || (v36 & 0x7fe0000) != (v33 & 0xfffe0000)) goto continue_b54;
            v37 = (void *)v34->f0x0_64;
            if (v37 != NULL) {
                v38 = v37 + v35 * v34->f0x8_32;
                local_28 = *(uint128_t *)((void *)v32 + 16);
                sub_1454ad3b0((void *)v32 + 32, v38, &local_28);
            }
        continue_b54:
            v32 = (struct s_1454ad0a0_33 *)v32->f0x30_64;
        } while (v32 != NULL);
        v31 = *(uint32_u *)&g_147f0ac58;
    continue_b47:
        v30 = v30 + 1;
    } while (v30 < v31);
    return;
}

void sub_1454ad3b0(struct s_1454ad3b0_0 *a1, struct s_1454ad3b0_1 *a2, struct s_1454ad3b0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v13, v15, v16, v17, v33, v39, v41, v42, v43, v44, v45, v47, v49,
        v50, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v72, v74;
    void *v2, *v10, *v35, *v48, *v51, *v71;
    struct s_1454ad3b0_32 *v8;
    uint64_t v9, v14, v22, v23, v26, v34, v59, v70;
    float v11, v27, v29;
    uint128_t v12, v18, v19, v20, v21, v24, v25, v28, v30, v31, v32, v36, v37, v52;
    bool v38;
    struct s_1454ad3b0_33 *v40;
    uint8_t v46;
    struct s_1454ad3b0_34 *v73;
    uint32_t local_ec;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint32_u *)&g_147f0ac40;
    v2 = *(ptr_u *)&g_147f0ac48;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b10;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b10;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b10:
    v8 = (struct s_1454ad3b0_32 *)(uint64_t)((v6 & 0xf) << 5);
    v9 = (uint64_t)(v6 >> 4) * 528 + (uint64_t)v8;
    if (v9 != (uint64_t)(v1 & 0xfffffff) * 528) {
        v10 = v2 + (v9 + 16);
        v11 = 0.0f;
        v12 = 0;
        do {
            v13 = *(uint32_u *)v10;
            if (v13 == 0x1ffff) {
                v14 = v13;
            } else {
                v8 = *(ptr_u *)&g_14abbe8c8;
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v8->f0x30_32) != 0) {
                    v14 = v13;
                } else {
                    v17 = v13 & 0xfffe0000;
                    if ((v16 & 0x7fe0000) != v17) {
                        v14 = v17;
                    } else {
                        v14 = v8->f0x0_64;
                        if (v14 != 0) {
                            v14 = v14 + v15 * v8->f0x8_32;
                            if (v14 == (uint64_t)a2) goto L_b21;
                        }
                    }
                }
            }
            v18 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(v10 + 16));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (225.0f >= as_f32((uint32_t)v21)) {
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_146df5b88 = v23;
                v18 = *(uint128_t *)(g_1463cc570 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v23 & 0x7fff) * 0.000579834f) << 4));
                v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            }
            v26 = *(uint64_u *)(a2->f0x0_64 + 528);
            if (v26 != (uint64_t)class_1462e68f0__vf66) {
                v27 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v26))(a2, v8, v14));
            } else {
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v28);
                v27 = as_f32((uint32_t)v28);
            }
            v29 = 4.0f * v27;
            if (v29 * v29 > as_f32((uint32_t)v21)) {
                v30 = rsqrtps(v21);
                v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                v32 = (uint128_t)as_u32(3.0f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, v31)));
                v11 = 1.0f + v11;
                v12 = v_fmuladd32x4(v_fmul32x4(v18, v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v12);
            }
        L_b21:
            if (v6 == v3) {
                v33 = v3;
                goto continue_b26;
            }
            v33 = v6 + 1;
            for (;;) {
                if (v33 >= v3) {
                    if (v33 == v3) {
                        v33 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b26:
            v34 = (v33 & 0xf) << 5;
            v8 = (struct s_1454ad3b0_32 *)((uint64_t)(*(uint32_u *)&g_147f0ac40 & 0xfffffff) * 528 + *(uint64_u *)&g_147f0ac48);
            v35 = v2 + (uint64_t)(v33 >> 4) * 528 + v34;
            v10 = v35 + 16;
            v6 = v33;
        } while (v35 != v8);
        if (v11 > 0.0f) {
            v36 = (uint128_t)as_u32(1.0f / v11);
            v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v12, *(uint128_u *)a1);
            *(uint128_t *)a1 = v37;
            local_ec = v37;
            if ((uint16_t)_fdtest(&local_ec, v8, v34, v35)   == 2) {
                local_ec = a1->f0x4_32;
                if ((uint16_t)_fdtest(&local_ec)   == 2) {
                    local_ec = a1->f0x8_32;
                    if ((uint16_t)_fdtest(&local_ec)   == 2) {
                        *(uint128_t *)a1 = *(uint128_t *)a3;
                    }
                }
            }
        }
    }
    if (*(uint32_u *)&g_147f0ac40 * 1392 / 100 == *(uint32_u *)&g_147f0ac44) {
        return;
    }
    local_ec = a3->f0x0_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    local_ec = a3->f0x4_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    local_ec = a3->f0x8_32;
    if ((uint16_t)_fdtest(&local_ec)   == 2) {
        return;
    }
    v38 = a2 == NULL;
    if (v38) {
        v39 = 0x1ffff;
    } else {
        v40 = *(ptr_u *)&g_14abbe8c8;
        v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v39 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
    }
    v42 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
    v44 = (v43 >> 16) ^ v43;
    v45 = v44 >> 7;
    v46 = (uint8_t)v44 & 0x7f;
    for (;;) {
        v47 = *(uint32_u *)&g_147f0ac40;
        if (v47 != 0) {
            v48 = *(ptr_u *)&g_147f0ac48;
            v49 = v47 - 1;
            v50 = v45 & v49;
            for (;;) {
                v51 = v48 + (uint64_t)v50 * 528;
                v52 = *(uint128_t *)v51;
                v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v53 != 0) {
                    v54 = (uint16_t)v53;
                    for (;;) {
                        v55 = ctz32(v54);
                        if (*(uint32_u *)(v51 + (v55 << 5) + 16) == v39) {
                            v56 = v47 << 4;
                            v57 = v55 | (v50 << 4);
                            if (v57 == v56) {
                                return;
                            }
                            v58 = v56 - 1;
                            v59 = v57;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)((uint32_t)v59 >> 4) * 528 + ((uint32_t)v59 & 0xf)))) {
                                    return;
                                }
                                if (v58 != (uint32_t)v59) {
                                    v59 = (uint32_t)(v59 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v60 = (v54 - 1) & v54;
                        if (v60 == 0) break;
                        v54 = v60;
                    }
                }
                v61 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                if (v61 != 0) break;
                v50 = (v50 + 1) & v49;
            }
            v62 = *(uint32_u *)&g_147f0ac44;
            if (v62 == v47 * 1392 / 100) {
                v63 = v62;
                goto continue_b59;
            }
            v64 = ctz32(v61);
            v65 = v47 << 4;
            v66 = (v50 << 4) | v64;
            *(uint8_t *)(v51 + v64) = v46;
            *(uint32_u *)&g_147f0ac44 = v62 + 1;
            if (v66 == v65) {
                v67 = v65;
            } else {
                v68 = v66;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v68 >> 4) * 528 + (v68 & 0xf)))) {
                        v67 = v68;
                        goto L_b46;
                    }
                    v69 = v68 + 1;
                    v68 = v69;
                } while (v65 != v68);
                v67 = v65;
            }
        L_b46:
            v70 = ((v67 & 0xf) << 5) + ((uint64_t)v48 + (uint64_t)(v67 >> 4) * 528);
            v71 = (void *)(v70 + 16);
            *(uint32_u *)v71 = 0x1ffff;
            if (v38) {
                v72 = 0x1ffff;
            } else {
                v73 = *(ptr_u *)&g_14abbe8c8;
                v74 = (uint32_t)(((uint64_t)a2 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                v72 = (*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2)) & 0xfffe0000) | v74;
            }
            *(uint32_u *)v71 = v72;
            *(uint128_t *)(v70 + 32) = *(uint128_t *)a3;
            break;
        }
        v63 = 0;
    continue_b59:
        sub_1456fa590(v63 << 1);
    }
    return;
}
