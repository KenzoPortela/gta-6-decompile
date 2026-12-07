#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140e81f30.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/animation/animation_145741e20.h"

void sub_141149570(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v26, v27, v32, v37, v38, v42,
        v43, v48, v49, v50, v51, v52, v60, v62, v64;
    bool v3, v61, v66, v70;
    void *v5, *v15, *v20, *v34, *v35, *v39, *v40, *v44;
    uint64_t v9, v18, v19, v24, v25, v28, v29, v30, v31, v33, v45, v46, v53, v54, v55, v56, v57, v58,
        v59;
    struct s_141149570_32 *v10;
    struct s_141149570_33 *v12;
    uint128_t v21, v36;
    struct s_141149570_34 *v41;
    struct s_141149570_35 *v47;
    int64_t v63, v65, v67, v68, v69;
    uint8_t local_70[8];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_148d452b8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148d452b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d452a8;
            v5 = *(ptr_u *)&g_148d452b0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    v12 = (struct s_141149570_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_140e81f30((uint32_t)sub_144e2f900(*(uint32_u *)v10->f0x8_64)) == 0) {
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                                        v13 = v7 + 1;
                                        if (v11 == v13) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v13;
                                    }
                                }
                                v14 = v7 >> 4;
                                v15 = *(ptr_u *)&g_148d452b0;
                                v16 = v14;
                                v17 = v7 & 0xf;
                                for (;;) {
                                    v18 = v14;
                                    v19 = v18 * 400;
                                    v20 = v15 + v19;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                    v23 = v22 == 0 ? 16 : ctz32(v22);
                                    if (v14 != v16) {
                                        *(uint64_u *)local_70 = v23;
                                        if (v23 == 0) {
                                            v24 = 16;
                                            v25 = v23;
                                            break;
                                        }
                                        v26 = *(uint32_u *)&g_148d452a8;
                                        v27 = v26 - 1;
                                        *(uint64_u *)&local_68[8] = *(uint32_u *)local_70;
                                        v24 = (uint64_t)v20 + 16;
                                        v28 = 0;
                                        do {
                                            v29 = *(uint64_u *)v24;
                                            v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                                            v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                                            v32 = (((uint32_t)(v31 >> 33) ^ (uint32_t)v31) >> 7) & v27;
                                            if ((v16 < v32 ? v26 : 0) + (v16 - v32) <= v14 - v32 + (v14 < v32 ? v26 : 0)) {
                                                v33 = v17;
                                                v34 = v15 + (uint64_t)v16 * 400;
                                                *(uint8_t *)(v34 + v33) = *(uint8_t *)(v20 + v28);
                                                v35 = v34 + v33 * 24;
                                                *(uint64_u *)(v35 + 16) = *(uint64_u *)v24;
                                                sub_145741e20(v35 + 24, v24 + 8);
                                                v15 = *(ptr_u *)&g_148d452b0;
                                                v20 = v15 + v19;
                                                v36 = *(uint128_t *)v20;
                                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                                v25 = v37 == 0 ? 16 : ctz32(v37);
                                                v24 = __clobbered_rdx;
                                                goto L_b44;
                                            }
                                            v28 = v28 + 1;
                                            v24 = v24 + 24;
                                        } while (*(uint64_u *)&local_68[8] != v28);
                                        v25 = *(uint64_u *)local_70;
                                        goto L_b52;
                                    }
                                    v25 = v23;
                                    v28 = v17;
                                    v24 = 16;
                                L_b44:
                                    v38 = v25 - 1;
                                    if (v38 == (uint32_t)v28) {
                                        v16 = v18;
                                        v17 = v28;
                                    } else {
                                        v24 = (uint32_t)v28;
                                        *(uint64_u *)local_70 = v25;
                                        *(uint8_t *)(v20 + v24) = *(uint8_t *)(v20 + v38);
                                        v39 = v20 + (uint64_t)v38 * 24;
                                        v40 = v20 + v24 * 24;
                                        *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                                        v41 = *(ptr_u *)(v40 + 32);
                                        if (v41 != NULL) {
                                            v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
                                            if (v42 == 1) {
                                                VCALL(v41, 1)(v41, v24, v25);
                                                v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
                                                if (v43 != 1) {
                                                    v24 = __clobbered_rdx;
                                                } else {
                                                    VCALL(v41, 2)(v41);
                                                    v24 = __clobbered_rdx;
                                                }
                                            }
                                        }
                                        v44 = v39 + 24;
                                        *(uint128_u *)(v40 + 24) = *(uint128_u *)v44;
                                        *(uint128_u *)v44 = 0;
                                        v15 = *(ptr_u *)&g_148d452b0;
                                        v17 = v38;
                                        v25 = *(uint64_u *)local_70;
                                        v16 = v18;
                                    }
                                L_b52:
                                    if ((uint32_t)v25 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d452a8 - 1);
                                }
                                v45 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                v46 = v17;
                                *(uint8_t *)(v46 + v45) = 128;
                                v47 = *(ptr_u *)(v45 + v46 * 24 + 32);
                                if (v47 != NULL) {
                                    v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
                                    if (v48 == 1) {
                                        VCALL(v47, 1)(v47, v24, v25);
                                        v49 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
                                        if (v49 == 1) {
                                            VCALL(v47, 2)(v47);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d452ac = *(uint32_u *)&g_148d452ac - 1;
                                v5 = *(ptr_u *)&g_148d452b0;
                                v50 = *(uint32_u *)&g_148d452a8 << 4;
                                if (v7 == v50) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v50;
                                        goto continue_b35;
                                    }
                                    v51 = v7 + 1;
                                    if (v50 == v51) {
                                        v11 = v50;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v51;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v52 = v7 + 1;
                            if (v52 >= v11) {
                                if (v52 == v11) break;
                                v7 = v52;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) {
                                    v7 = v52;
                                    goto continue_b35;
                                }
                                v7 = v52;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v53 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_141149570_32 *)(v53 + 16);
                } while (v53 != (uint64_t)(*(uint32_u *)&g_148d452a8 & 0xfffffff) * 400 + *(uint64_u *)&g_148d452b0);
            }
            v54 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d45088 + v54) = 0;
            *(uint64_u *)(g_148d45090 + v54) = 0;
            *(uint64_u *)(g_148d45098 + v54) = 0;
            *(uint64_u *)(g_148d450a0 + v54) = 0;
            *(uint64_u *)(g_148d450a8 + v54) = 0;
            *(uint64_u *)(g_148d450b0 + v54) = 0;
            *(uint64_u *)(g_148d450b8 + v54) = 0;
            *(uint64_u *)(g_148d450c0 + v54) = 0;
            *(uint64_u *)(g_148d450c8 + v54) = 0;
            *(uint64_u *)(g_148d450d0 + v54) = 0;
            *(uint64_u *)(g_148d450d8 + v54) = 0;
            *(uint64_u *)(g_148d450e0 + v54) = 0;
            *(uint64_u *)(g_148d450e8 + v54) = 0;
            *(uint64_u *)(g_148d450f0 + v54) = 0;
            *(uint64_u *)(g_148d450f8 + v54) = 0;
            *(uint64_u *)(g_148d45100 + v54) = 0;
            *(uint64_u *)(g_148d45108 + v54) = 0;
            *(uint64_u *)(g_148d45110 + v54) = 0;
            *(uint64_u *)(g_148d45118 + v54) = 0;
            *(uint64_u *)(g_148d45120 + v54) = 0;
            *(uint64_u *)(g_148d45128 + v54) = 0;
            *(uint64_u *)(g_148d45130 + v54) = 0;
            *(uint64_u *)(g_148d45138 + v54) = 0;
            *(uint64_u *)(g_148d45140 + v54) = 0;
            *(uint64_u *)(g_148d45148 + v54) = 0;
            *(uint64_u *)(g_148d45150 + v54) = 0;
            *(uint64_u *)(g_148d45158 + v54) = 0;
            *(uint64_u *)(g_148d45160 + v54) = 0;
            *(uint64_u *)(g_148d45168 + v54) = 0;
            *(uint64_u *)(g_148d45170 + v54) = 0;
            v55 = v54 + (uint64_t)g_148d45178;
            v56 = atomic_xchg64(v55, 0);
            v57 = v54 + (uint64_t)g_148d45180;
            v58 = atomic_xchg64(v57, 0);
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148d452b8, v58, v56); return;
        }
        v59 = v1;
        v60 = atomic_cas32((uint64_t)&g_148d452b8, v1, v1 + 0x10000);
        v61 = v1 == v60;
        if (v1 != v60) {
            v1 = v61 ? v59 : (uint64_t)v60;
            continue;
        }
        v62 = ((uint32_t)*(uint64_u *)&g_148d452c8 >> 7) & 0xffffff;
        v63 = *(uint64_u *)&g_148d452c8;
        v64 = v62;
        while (v64 != 0) {
            if (v63 < 4294967296) {
                pause();
                v63 = *(uint64_u *)&g_148d452c8;
            } else {
                v65 = atomic_cas64((uint64_t)&g_148d452c8, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                v66 = v63 == v65;
                v67 = v66 ? v63 : v65;
                if (v63 == v67) {
                    v1 = v59;
                    goto continue_b1;
                }
                v63 = v67;
            }
            v64 = v64 - 1;
        }
        v68 = *(uint64_u *)&g_148d452c8;
        do {
            *(uint64_u *)local_68 = v68;
            for (; v68 <= 4294967295; v68 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_148d452c8, 1, local_68) != 0) {
                    v1 = v59;
                    goto continue_b1;
                }
            }
            v69 = atomic_cas64((uint64_t)&g_148d452c8, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
            v70 = v68 == v69;
            v68 = v70 ? v68 : v69;
        } while (*(uint64_u *)local_68 != (uint64_t)v68);
        v1 = v59;
    }
}
