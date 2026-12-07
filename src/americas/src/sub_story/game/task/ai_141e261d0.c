#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e261d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e261d0(struct s_141e261d0_0 *a1, uint32_t a2, struct s_141e261d0_2 *a3, struct s_141e261d0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34;
    uint8_t v5;
    void *v7, *v10;
    uint128_t v11, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v20, v21, v33, v35;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_149df78b0);
    v1 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = a1->f0x13070_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x13078_64;
            v8 = v6 - 1;
            v9 = v4 & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    local_d0 = (uint64_t)v10 + 16;
                    v13 = (uint16_t)v12;
                    for (;;) {
                        local_d4 = v13;
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(local_d0 + v14 * 80) == a2) {
                            v15 = v6 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b26;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b26:
                            v20 = v17 >> 4;
                            v21 = v17 & 0xf;
                            goto break_b10;
                        }
                        v22 = local_d4;
                        v23 = (v22 - 1) & v22;
                        if (v23 == 0) break;
                        v13 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v25 = a1->f0x13074_32;
            if (v25 == v6 * 1392 / 100) {
                v26 = v25;
                goto continue_b17;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v10 + v27) = v5;
            a1->f0x13074_32 = a1->f0x13074_32 + 1;
            v28 = (v9 << 4) | v27;
            v7 = (void *)a1->f0x13078_64;
            v29 = a1->f0x13070_32 << 4;
            if (v28 == v29) {
                v30 = v28;
            } else {
                v30 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v30 >> 4) * 1296 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            v32 = v30 & 0xf;
            v20 = v30 >> 4;
            v33 = v32 * 80 + (v20 * 1296 + (uint64_t)v7);
            *(uint32_u *)(v33 + 16) = a2;
            *(uint128_u *)(v33 + 32) = 0;
            *(uint64_u *)(v33 + 48) = 0;
            v21 = v32;
            break;
        }
        v26 = 0;
    continue_b17:
        sub_141e267f0((void *)a1 + 0x13070, v26 << 1);
    }
break_b10:
    v34 = a3->f0x0_32;
    v35 = ((uint32_t)(v21 * 5) << 4) + (v20 * 1296 + (uint64_t)v7);
    *(uint32_u *)(v35 + 32) = v34;
    *(uint32_u *)(v35 + 36) = a3->f0x4_32;
    *(uint32_u *)(v35 + 40) = a3->f0x8_32;
    *(uint32_u *)(v35 + 44) = a3->f0xc_32;
    ((void (*)(FD_ANYARGS))sub_14546b690)(v35 + 48, a4, (uint8_t)v34);
    local_c8 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    *(uint128_t *)(v35 + 64) = local_b8;
    v36 = *(uint128_t *)&a4->f0x40_32;
    v37 = *(uint128_t *)((void *)a4 + 80);
    v38 = *(uint128_t *)((void *)a4 + 96);
    v39 = a4->f0x68_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v36, 2, 0, 5, 4);
    v47 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fadd32x4(v46, v48);
    v50 = v_fsub32x4(v46, v48);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v54 = (uint32_t)v51;
    v55 = a4->f0x40_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = a4->f0x54_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = (uint32_t)v_fcmp_olt32x4(0, v43);
    v60 = v_fmul32x4(v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v56, v40) & v_fcmp_olt32x4(v58, v40), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v58), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v44, 0, 5, 2, 3), v_shuffle32x4(v51, v51, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v44, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v61 = v_fmul32x4(v60, v60);
    v62 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
    v63 = v_fmuladd32x4(v60, v62, v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 4, 4), v_shuffle32x4(v60, v60, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v64 = (uint32_t)v60;
    v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v63, v63)));
    v66 = rsqrtps(v65);
    v67 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v63, v63, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v68 = v_shuffle32x4(0, v67, 4, 1, 2, 3);
    v69 = v_select32x4(v68, v62, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v61, v_shuffle32x4(v61, v61, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65), 0, 5, 2, 3));
    v70 = v_select32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
    v71 = rcpps(v69);
    v72 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v70);
    v74 = rcpps(v73);
    v75 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v76 = v_select32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)), v73);
    v77 = v_fmul32x4(v76, v76);
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v75 & ((v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v76)));
    *(uint128_t *)(v35 + 80) = v_fmul32x4(v_select32x4(v67, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v69, v72), v_select32x4(v_fcmp_olt32x4(0, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v72), v_fadd32x4(v79, v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v79)));
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_141e267f0(struct s_141e267f0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v30;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21, v23;
    struct s_1450caf90_0 *v29;
    struct s_1450cb0e0_0 *v31;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b14;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 80;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 1296;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 1296;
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
            v27 = v20 + v26 * 80;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            *(uint128_t *)(v27 + 32) = *(uint128_t *)(v13 + 16);
            v28 = v13 + 32;
            v29 = *(ptr_u *)v28;
            v30 = v27 + 48;
            *(ptr_u *)v30 = v29;
            if (v29 != NULL) {
                sub_1450caf90(v29, v30);
            }
            *(v256_u *)(v27 + 64) = *(v256_u *)(v13 + 48);
            *(uint8_t *)v11 = 128;
            v31 = *(ptr_u *)v28;
            if (v31 != NULL) {
                sub_1450cb0e0(v31, v28);
            }
            *(uint64_u *)v28 = 0;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1296;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
