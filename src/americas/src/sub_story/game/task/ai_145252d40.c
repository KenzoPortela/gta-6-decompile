#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145252d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0b80.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145252d40(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145252d40_3 *r9;
    struct s_14022c920_0 *v1;
    uint8_t v2, v56;
    struct s_145252d40_33 *v3;
    uint32_t v4, v9;
    bool v5;
    uint32_t v6, v15, v23, v25, v39, v40, v43, v45, v46, v49, v50, v51, v52, v53, v54, v57;
    uint64_t v7, v8, v10, v11, v17, v18, v21, v22, v26, v32, v41, v42, v55, v59, v60;
    int64_t v12, v16;
    struct s_145252d40_34 *v13;
    struct s_145252d40_35 *v14;
    struct s_145252d40_36 *v19;
    uint16_t v20, v27;
    struct s_145252d40_38 *v24;
    uint128_t v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v44, v48;
    void *v47, *v58, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74,
        *v75, *v76;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    if ((uint8_t)sub_144eab9d0() == 0) {
        v1 = (struct s_14022c920_0 *)sub_1403e2310();
        if (v1 != NULL) {
            sub_14022c920(v1); return;
        }
    } else {
        v2 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
        v3 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_1485284d0 + 12) * 24 + 528);
        *(uint64_u *)&local_108[40] = sub_1403e2310();
        sub_144f2b0e0(&local_128);
        *(uint128_t *)local_d8 = 0;
        v4 = v3->f0x24_32;
        v5 = (v2 & 1) != 0;
        if (v5) {
            v6 = (uint32_t)sub_145503b80((int64_t)v4, 87);
            v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
            __chkstk();
            v8 = (uint64_t)&local_128 - v7;
            *(uint64_u *)&local_d8[8] = v8;
            *(uint32_u *)local_d8 = v6;
            if (v6 == 0) {
                v9 = v4;
            } else {
                v10 = 0;
                do {
                    *(uint64_u *)(v8 + v10) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v8 + v10) + 8) = 0x8080808080808080;
                    v10 = v10 + 144;
                } while (v7 != v10);
                v9 = v3->f0x24_32;
            }
            if (v9 < 1) goto L_b37;
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v3->f0x28_64 + v11);
                if (v13->f0x30_8 != 1) goto continue_b18;
                v14 = (struct s_145252d40_35 *)v13->f0x80_64;
                *(ptr_u *)local_118 = v14;
                if (v14 == NULL || v14->f0x30_8 != 12) goto continue_b18;
                sub_1432b0b80(local_d8, local_108, local_118);
                if (*(uint8_t *)&local_108[16] == 1) {
                    v15 = *(uint32_u *)&local_108[12];
                    *(ptr_u *)((uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_108 + ((uint64_t)(v15 & 0xf) << 3) + 16) = v14;
                }
                v9 = v3->f0x24_32;
                r9 = (struct s_145252d40_3 *)__clobbered_r9;
            continue_b18:
                v12 = v12 + 1;
                v11 = v11 + 32;
            } while (v12 < v9);
        } else {
            v9 = v4;
        }
        if (v9 >= 1) {
            v16 = 0;
            do {
                v17 = v16 << 5;
                v18 = v3->f0x28_64 + v17;
                if (*(uint64_u *)(v18 + 8) == 0) goto continue_b22;
                v19 = *(ptr_u *)v18;
                v20 = *(uint16_u *)(v18 + 30);
                if (__builtin_expect(!!(v19->f0x30_8 == 3), 0)) {
                    if (__builtin_expect(!!(v5), 0)) {
                        v21 = v19->f0x28_64;
                        *(ptr_u *)&local_108[32] = v19;
                        *(uint64_u *)&local_118[8] = v21;
                        if (((uint8_t)v20 & 0xf) == 0) {
                            v22 = *(uint64_u *)&local_108[40] + 144;
                            *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                            v23 = v20;
                        } else {
                            v24 = *(ptr_u *)&local_108[40];
                            v25 = v24->f0x90_32;
                            if (__builtin_expect(!!(v25 >= *(uint32_u *)(sub_144db8000(v24) + 112)), 1)) {
                                v23 = ((uint32_t)v20 & 0xffffffe0) | 0x10;
                            } else {
                                v26 = *(uint64_u *)&local_108[40] + 144;
                                *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                                v23 = v20;
                            }
                        }
                        if (*(uint8_t *)(sub_144db8000(*(uint64_u *)&local_108[40]) + 98) != 1) {
                            r9 = (struct s_145252d40_3 *)__clobbered_r9;
                        } else {
                            r9 = *(ptr_u *)&local_118[8];
                            v27 = r9->f0xac8_16;
                            r9->f0xac8_16 = ((uint32_t)v27 & 0xefff) | ((uint32_t)(((uint16_t)(v23 & 0xf) | (v27 & 0x1000)) != 0) << 12);
                        }
                        v19 = *(ptr_u *)&local_108[32];
                    } else {
                        v28 = *(uint128_t *)((void *)v19 + 112);
                        v29 = *(uint128_t *)((void *)v19 + 64);
                        v30 = *(uint128_t *)((void *)v19 + 80);
                        v31 = *(uint128_t *)((void *)v19 + 96);
                        v32 = *(uint64_u *)(v19->f0x0_64 + 560);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (v32 != (uint64_t)class_1462e6510__vf70) {
                            ((fn_t)v32)(v19, local_108);
                        } else {
                            class_1462e6510__vf70((struct class_1462e6510 *)v19, local_108);
                        }
                        v34 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_108[16], *(uint128_u *)local_108), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v35 = (uint32_t)v34;
                        v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6)), v31, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v30, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29, v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v28))))), local_128);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 10000.0f) {
                            r9 = (struct s_145252d40_3 *)__clobbered_r9;
                            v23 = v20;
                        } else if (((uint32_t)v20 & 0xf) == 0 || (*(uint8_t *)(v19->f0x28_64 + 2761) & 0x10) != 0) {
                            r9 = (struct s_145252d40_3 *)__clobbered_r9;
                            v23 = v20;
                        } else {
                            r9 = (struct s_145252d40_3 *)__clobbered_r9;
                            v23 = ((uint32_t)v20 & 0xffffffe0) | 0x10;
                        }
                    }
                } else {
                    v23 = v20;
                }
                v39 = *(uint32_u *)local_d8;
                if (v39 != 0) {
                    v40 = v39 - 1;
                    v41 = (((uint64_t)v19 >> 33) ^ (uint64_t)v19) * 0xff51afd7ed558ccd;
                    v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                    r9 = *(ptr_u *)&local_d8[8];
                    v43 = (v42 >> 33) ^ v42;
                    v44 = (uint8_t)v43 & 0x7f;
                    v45 = v43 >> 7;
                    for (;;) {
                        v46 = v45 & v40;
                        v47 = (void *)r9 + (uint64_t)v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v49 != 0) {
                            v50 = (uint16_t)v49;
                            do {
                                v51 = ctz32(v50);
                                if (*(uint64_u *)(v47 + ((uint64_t)v51 << 3) + 16) != (uint64_t)v19) goto continue_1452531da;
                                v52 = v51 | (v46 << 4);
                                goto L_b26;
                            continue_1452531da:
                                v53 = (v50 - 1) & v50;
                                v50 = v53;
                            } while (v50 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                            v52 = 0xffffffff;
                            break;
                        }
                        v45 = v46 + 1;
                    }
                } else {
                    v52 = 0xffffffff;
                }
            L_b26:
                v54 = *(uint16_u *)(v3->f0x28_64 + v17 + 28);
                if ((v54 & 0x200) != 0 || (v19->f0x33_8 & 0x40) == 0) {
                    v55 = 0;
                } else {
                    v55 = ((uint64_t)r9 & 0xffffffffffffff00) | ((*(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28) ^ 1);
                }
                v56 = (uint8_t)v55 & 1;
                r9 = (struct s_145252d40_3 *)((v55 & 0xffffffffffffff00) | v56);
                sub_1452533b0(v19, (uint16_t)v23, (v52 != -1) | (uint8_t)((v54 >> 9) & 1), v56);
                v9 = v3->f0x24_32;
            continue_b22:
                v16 = v16 + 1;
            } while (v16 < v9);
        }
    L_b37:
        sub_1403e2320();
        v57 = *(uint32_u *)local_d8;
        if (v57 == 0) {
            return;
        }
        v58 = *(ptr_u *)&local_d8[8];
        v59 = ((uint64_t)v57 << 4) + ((uint64_t)v57 << 7);
        v60 = 0;
        for (;;) {
            v61 = v58 + v60;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v61 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v61 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v61 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v61 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v61 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v61 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v61 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v61 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v61 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v61 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v61 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v61 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v61 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v61 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v61 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v60 = v60 + 144;
            if (v59 == v60) break;
        }
    }
    return;
}

void sub_1452533b0(void *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v4;
    uint64_t v6, v8;

    v1 = *(uint32_u *)&g_1484ce0e4;
    if (v1 == *(uint32_u *)&g_1484ce0e0) {
        return;
    }
    v2 = *(ptr_u *)&g_1484ce0e8;
    *(uint32_u *)&g_1484ce0e4 = v1 + 1;
    *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a1;
    *(uint32_u *)&g_1484ce0f4 = *(uint32_u *)&g_1484ce0f4 + 1;
    v4 = *(ptr_u *)&g_1484ce118;
    v3 = *(uint32_u *)&g_1484ce114;
    *(uint32_u *)&g_1484ce114 = v3 + 1;
    *(uint16_u *)(v4 + ((uint64_t)v3 << 1)) = a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = *(uint32_u *)&g_1484ce0e4 - 1;
        v6 = *(uint64_u *)&g_1484ce120 + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
    }
    if (a4 != 0) {
        v7 = *(uint32_u *)&g_1484ce0e4 - 1;
        v8 = *(uint64_u *)&g_1484ce130 + ((uint64_t)(v7 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    }
    return;
}
