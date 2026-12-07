#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ece0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1447b3580.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_143c2ece0(struct s_143c2ece0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v10, v12, v15, v16, v17, v22, v38, v41;
    struct s_143c2ece0_32 *v3;
    void *v4, *v13, *v19, *v25, *v29, *v32, *v39;
    uint128_t v5, v21, v30, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63;
    uint8_t v6, v8;
    struct s_143c2ece0_33 *v7;
    struct s_143c2ece0_34 *v9;
    uint32_t v11, v14, v18, v20, v24, v26, v27, v28, v31, v33, v34, v35, v40, v64;
    struct s_143c2ece0_35 *v23;
    struct s_143c2ece0_37 *v36;
    struct s_1447b44e0_1 *v37;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[16];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_b8[8] = a4;
    v3 = (struct s_143c2ece0_32 *)sub_140350170(local_f8);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)VCALL(v3, 36)(v3,   &v5);
    if (v4 == NULL) {
        return 0;
    }
    v6 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v6 == 255) {
        return 0;
    }
    v7 = *(ptr_u *)(v4 + ((uint64_t)v6 << 3) + 16);
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x9c_32 == 0) {
        v8 = v3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = v9->f0x8_32;
        v11 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v10) & 0x1ffff;
        v12 = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v4, v12, v12, v10, v5);
    }
    if ((uint8_t)sub_14019bff0(v7, a2) == 0) {
        return 0;
    }
    v13 = (void *)v7 + 192;
    sub_142ba2480(local_b8, v13);
    sub_142ba2480(local_f8, v13);
    v14 = v7->f0x9c_32;
    sub_142363360(*(uint64_u *)local_f8);
    if (v14 == 0) {
        v15 = 0;
        v16 = (uint64_t)local_108;
    } else {
        v17 = (((uint64_t)v14 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v15 = (uint64_t)local_108 - v17;
        v16 = v15;
    }
    *(uint32_u *)&local_108[4] = 0;
    *(uint64_u *)&local_108[8] = v15;
    *(uint32_u *)local_108 = v14;
    sub_1447b2b90(v7, local_108, 0);
    v18 = *(uint32_u *)&local_108[4];
    *(ptr_u *)&local_f8[56] = v4;
    if (v18 == 0) {
        sub_142363360(*(uint64_u *)local_b8);
        return 0;
    }
    v19 = *(ptr_u *)&local_108[8];
    v20 = a2 >> 7;
    v21 = (uint8_t)a2 & 0x7f;
    v22 = 0;
    do {
        v23 = *(ptr_u *)(v19 + (v22 << 3));
        v24 = v23->f0x8_32;
        if (v24 == 0) goto L_b24;
        v25 = (void *)v23->f0x10_64;
        v26 = v24 - 1;
        v27 = v20;
        for (;;) {
            v28 = v27 & v26;
            v29 = v25 + (uint64_t)v28 * 1296;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v32 + v34 * 80) != a2) goto continue_143c2ef22;
                    v35 = (v28 << 4) | v34;
                    if (v35 == -1) goto L_b24;
                    v36 = *(ptr_u *)(*(uint64_u *)&local_f8[56] + 128);
                    if (v36 == NULL) goto L_b24;
                    v37 = (struct s_1447b44e0_1 *)v36->f0x40_64;
                    if (v37 == NULL) goto L_b24;
                    if (a5 == 0) {
                        v38 = (v34 & 0xf) * 80 + ((uint64_t)v25 + (uint64_t)(v35 >> 4) * 1296);
                        v39 = (void *)(v38 + 32);
                        v40 = *(uint32_u *)(v38 + 84);
                        if (v40 != 0) {
                            v41 = v40;
                        } else {
                            v41 = *(uint32_u *)(v7->f0xa0_64 + v22 * 40 + 16);
                        }
                        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_f8[12] = 0x3f800000;
                        sub_1447b3580(v7, v39, local_f8, v41);
                        v42 = *(uint128_t *)&local_f8[16];
                        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                        v44 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_f8);
                    } else {
                        *(v256_u *)local_f8 = *(v256_u *)&g_14614f7a0;
                        *(uint64_u *)(v16 - 8) = 0;
                        *(uint32_u *)(v16 - 16) = 0;
                        sub_1447b44e0(v7, v37, local_f8, a2, __unset(stack_28), __unset(stack_30));
                        *(uint128_t *)a3 = *(uint128_t *)&local_f8[16];
                        v44 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_f8);
                    }
                    v45 = v_fmul32x4(v44, v44);
                    v46 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                    v47 = v_fmuladd32x4(v44, v46, v_fmul32x4(v_shuffle32x4(v44, v44, 1, 0, 4, 4), v_shuffle32x4(v44, v44, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v48 = (uint32_t)v44;
                    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v47, v47)));
                    v50 = rsqrtps(v49);
                    v51 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v47, v47, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v52 = v_shuffle32x4(0, v51, 4, 1, 2, 3);
                    v53 = v_select32x4(v52, v46, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v45, v_shuffle32x4(v45, v45, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49), 0, 5, 2, 3));
                    v54 = v_select32x4(v52, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47);
                    v55 = rcpps(v53);
                    v56 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v54);
                    v58 = rcpps(v57);
                    v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v60 = v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57);
                    v61 = v_fmul32x4(v60, v60);
                    v62 = v_fmul32x4(v61, v61);
                    v63 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v59 & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v60)));
                    *(uint128_t *)*(uint64_u *)&local_b8[8] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v53, v56), v_select32x4(v_fcmp_olt32x4(0, v54), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v53, v56), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v54, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63)), v_select32x4(v51, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    sub_142363360(*(uint64_u *)local_b8);
                    return 1;
                continue_143c2ef22:
                    v64 = (v33 - 1) & v33;
                    v33 = v64;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    L_b24:
        v22 = v22 + 1;
    } while (v22 != v18);
    sub_142363360(*(uint64_u *)local_b8);
    return 0;
}
