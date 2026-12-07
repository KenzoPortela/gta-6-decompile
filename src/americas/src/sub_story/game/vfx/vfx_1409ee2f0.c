#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ee2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/network/network_140d38e00.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1454459f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409ee2f0(struct s_1409ee2f0_0 *a1)
{
    struct s_1409ee2f0_33 *v1, *v54, *v83, *v84, *v86;
    int64_t v2, v4;
    uint64_t v3, v8, v9, v14, v20, v22, v36, v40, v41, v42, v43, v53, v55, v57, v59, v60, v61, v62, v76,
        v85, v87, v90, v91;
    void *v5, *v56;
    struct s_1409ee2f0_34 *v6;
    struct s_1409ee2f0_35 *v7;
    uint32_t v10, v12, v13, v15, v17, v18, v23, v46, v77, v78, v79, v80, v81, v82, v88;
    struct s_1409ee2f0_37 *v11;
    struct s_1409ee2f0_40 *v16;
    uint128_t v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v37, v38, v39, v45, v47,
        v48, v49, v50, v51, v52, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v89;
    struct s_140d390a0_1 *v32;
    struct s_140d390a0_1 *v44;
    float v58;
    uint8_t local_9a8[96];
    uint64_t local_948;
    uint64_t local_940;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[1056];

    local_940 = 0;
    local_948 = 0;
    v1 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
    *(uint128_t *)&local_8f8[1040] = *(uint128_t *)((void *)v1 + 608);
    *(uint64_u *)&local_8f8[528] = v1->f0x878_64;
    *(uint64_u *)&local_8f8[16] = v1->f0x670_64;
    *(uint32_u *)&local_9a8[84] = v1->f0x28_32;
    v2 = 0;
    v3 = 1;
    for (;;) {
        if (v2 < (int64_t)(int32_t)v1->f0xe4_32 - 1) {
            v4 = v2 + 1;
            v5 = (void *)v1 + (v2 << 3);
            v6 = *(ptr_u *)(v5 + 2168);
            v7 = *(ptr_u *)(v5 + 2176);
            v8 = (uint64_t)v1 + (v4 << 4) + 608;
            if (v6 == NULL || v7 == NULL) goto continue_b9;
            if (v6->f0x0_32 + 6 < 5) {
                v9 = sub_1402a1900(a1->f0x8_64 + 0x168060, v6);
                v10 = *(uint32_u *)v9;
                *(uint64_u *)&local_9a8[88] = v9;
                v11 = (struct s_1409ee2f0_37 *)sub_144f0eb80(v10, 0);
                if (v11 == NULL) {
                    v6 = NULL;
                } else {
                    v12 = *(uint16_u *)(*(uint64_u *)&local_9a8[88] + 4);
                    v13 = ((v12 >> 2) * 0x5817) >> 21;
                    v6 = (struct s_1409ee2f0_34 *)((uint64_t)(v13 * 0xfffffe8c + v12) * 44 + *(uint64_u *)(*(uint64_u *)(v11->f0x98_64 + 16) + (v13 << 4)));
                }
            }
            if (v7->f0x0_32 + 6 < 5) {
                v14 = sub_1402a1900(a1->f0x8_64 + 0x168060, v7);
                v15 = *(uint32_u *)v14;
                *(uint64_u *)&local_9a8[88] = v14;
                v16 = (struct s_1409ee2f0_40 *)sub_144f0eb80(v15, 0);
                if (v16 == NULL) {
                    v7 = NULL;
                    goto continue_b9;
                }
                v17 = *(uint16_u *)(*(uint64_u *)&local_9a8[88] + 4);
                v18 = ((v17 >> 2) * 0x5817) >> 21;
                v7 = (struct s_1409ee2f0_35 *)((uint64_t)(v18 * 0xfffffe8c + v17) * 44 + *(uint64_u *)(*(uint64_u *)(v16->f0x98_64 + 16) + (v18 << 4)));
            }
            if (v6 == NULL || v7 == NULL) goto continue_b9;
            v19 = *(uint128_t *)v8;
            v20 = (uint64_t)v1 + (v2 << 4) + 608;
            v21 = *(uint128_t *)v20;
            v22 = a1->f0x8_64 + 0x1ca060;
            *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            v23 = *(uint32_u *)&local_9a8[84];
            *(uint128_t *)local_8f8 = *(uint128_t *)v8;
            local_908 = *(uint128_t *)v20;
            if ((uint8_t)sub_1409eeb60(a1, &local_908, local_8f8, v7, v6, &local_940, &local_948, &local_938, v23) == 0) goto continue_b9;
            v24 = v_fsub32x4(v19, v21);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
            for (;;) {
                v30 = local_938;
                v31 = *(uint128_t *)v8;
                v32 = (struct s_140d390a0_1 *)local_948;
                v33 = v_fadd32x4(u128(0xbe800000bf000000, 0xbe800000be800000), v30);
                v34 = v_fadd32x4(u128(0x3e8000003f000000, 0x3e8000003e800000), v30);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, v31) & v_fcmp_ole32x4(v31, v34)) & 7) != 0 && v32 != NULL && (v35 = *(uint128_t *)v20, ((uint8_t)movemask32x4(v_fcmp_ole32x4(v33, v35) & v_fcmp_ole32x4(v35, v34)) & 7) != 7)) {
                    if ((uint32_t)v3 == 0) {
                        v3 = 0;
                    } else {
                        v36 = (uint32_t)(v3 - 1);
                        v37 = v_fsub32x4(*(uint128_t *)(local_9a8 + (v36 << 4) + 1216), v30);
                        v38 = v_fmul32x4(v37, v37);
                        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                            v3 = v36;
                        }
                    }
                    v39 = local_938;
                    v40 = (uint32_t)v3;
                    v41 = (uint64_t)local_9a8 + (v40 << 3);
                    v42 = v41 + 192;
                    *(ptr_u *)(v41 + 704) = v32;
                    *(uint32_u *)v42 = 0;
                    v43 = v41 + 196;
                    *(uint16_u *)v43 = 0;
                    *(uint128_t *)(local_9a8 + (v40 << 4) + 1216) = v39;
                    sub_140d390a0(v42, v32);
                    v44 = (struct s_140d390a0_1 *)local_940;
                    if (v44 != NULL) {
                        sub_140d390a0(v42, v44);
                    }
                    v45 = atan2f(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                    *(uint8_t *)v43 = f32_to_i32_trunc(f32_fma(40.584507f, as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v45)), v45, insert128(v45, as_u32(as_f32((uint32_t)v45) + 6.2831855f), 0, 32)), insert128(v45, as_u32(as_f32((uint32_t)v45) + -6.2831855f), 0, 32))), 127.5f));
                    if ((uint32_t)v3 == 62) {
                        v1 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
                        v3 = 63;
                        break;
                    }
                    v3 = (uint32_t)v3 + 1;
                }
                v46 = *(uint32_u *)&local_9a8[84];
                *(uint128_t *)v20 = local_938;
                v47 = v_fsub32x4(v31, *(uint128_u *)v20);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v29 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
                v52 = local_938;
                local_918 = *(uint128_t *)v8;
                local_928 = v52;
                if ((uint8_t)sub_1409eeb60(a1, &local_928, &local_918, v7, v32, &local_940, &local_948, &local_938, v46) == 0) goto continue_b9;
            }
        }
    L_b25:
        v53 = (uint32_t)v3;
        *(uint128_t *)((void *)v1 + 608) = *(uint128_t *)&local_8f8[1040];
        *(uint64_u *)(a1->f0x0_64 + 2168) = *(uint64_u *)&local_8f8[528];
        *(uint64_u *)(a1->f0x0_64 + 1648) = *(uint64_u *)&local_8f8[16];
        v54 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
        v55 = (int32_t)v54->f0xe4_32;
        *(uint128_t *)(local_9a8 + (v53 << 4) + 1216) = *(uint128_t *)((void *)v54 + ((v55 - 1) << 4) + 608);
        v56 = (void *)v54 + (v55 << 3);
        v57 = (uint64_t)local_9a8 + (v53 << 3);
        *(uint64_u *)(v57 + 704) = *(uint64_u *)(v56 + 2160);
        *(uint64_u *)(v57 + 192) = *(uint64_u *)(v56 + 1640);
        v54->f0xe4_32 = 1;
        if (*(int32_u *)&g_1492496b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1492496b4);
            if (*(uint32_u *)&g_1492496b4 == -1) {
                *(uint32_u *)&g_1492496b0 = 0x3f7ff605;
                sub_1455db934(&g_1492496b4);
            }
        }
        v58 = *(float_u *)&g_1492496b0;
        v59 = (uint64_t)((uint32_t)v3 + ((uint32_t)v3 == 0)) << 3;
        v60 = 8;
        while (v59 != v60) {
            v61 = (uint64_t)local_9a8 + (v60 << 1);
            v62 = v61 + 1216;
            v63 = *(uint128_t *)v62;
            v64 = v_fsub32x4(v63, *(uint128_u *)(v61 + 1200));
            v65 = v_fsub32x4(*(uint128_t *)(v61 + 1232), v63);
            v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            v74 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v65), v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v64)), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > v58) {
                v76 = (uint64_t)local_9a8 + v60;
                v77 = *(uint32_u *)(v76 + 184);
                v78 = *(uint32_u *)(v76 + 192);
                v79 = v77 & 0x1007f;
                if (v79 == (v78 & 0x1007f)) {
                    v80 = *(uint32_u *)(v76 + 200);
                    if (v79 == (v80 & 0x1007f)) {
                        v81 = v78 & 0x2ef00;
                        if ((v77 & 0x2ef00) == v81 && v81 == (v80 & 0x2ef00)) {
                            v82 = *(uint32_u *)(a1->f0x0_64 + 228);
                            goto continue_b30;
                        }
                    }
                }
            }
            v83 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
            *(uint128_t *)((void *)v83 + ((int64_t)(int32_t)v83->f0xe4_32 << 4) + 608) = *(uint128_t *)v62;
            v84 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
            v85 = (uint64_t)local_9a8 + v60;
            *(uint64_u *)((void *)v84 + ((int64_t)(int32_t)v84->f0xe4_32 << 3) + 2168) = *(uint64_u *)(v85 + 704);
            v86 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
            *(uint64_u *)((void *)v86 + ((int64_t)(int32_t)v86->f0xe4_32 << 3) + 1648) = *(uint64_u *)(v85 + 192);
            v87 = a1->f0x0_64 + 228;
            v88 = *(uint32_u *)v87 + 1;
            *(uint32_u *)v87 = v88;
            v82 = v88;
        continue_b30:
            if (v82 == 63) break;
            v60 = v60 + 8;
        }
        return;
    continue_b9:
        v89 = *(uint128_t *)v8;
        v90 = (uint32_t)v3;
        v91 = (uint64_t)local_9a8 + (v90 << 3);
        *(ptr_u *)(v91 + 704) = v7;
        *(uint128_t *)(local_9a8 + (v90 << 4) + 1216) = v89;
        v1 = (struct s_1409ee2f0_33 *)a1->f0x0_64;
        *(uint64_u *)(v91 + 192) = *(uint64_u *)((void *)v1 + (v4 << 3) + 1648);
        if ((uint32_t)v3 == 62) {
            v3 = 63;
            goto L_b25;
        }
        v2 = v4;
        v3 = (uint32_t)v3 + 1;
    }
}

int32_t sub_1409eeb60(struct s_1409eeb60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1, *v2, *v5, *v7;
    struct s_1454459f0_1 *v3;
    uint32_t v4;
    uint128_t v6, v8, v9, v10, v11;
    uint64_t v12;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (struct s_1454459f0_1 *)a5;
    v4 = a9;
    v5 = (void *)a6;
    *(uint128_t *)((void *)a1 + 8352) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 8368) = *(uint128_t *)a3;
    a1->f0x20d0_64 = (uint64_t)a4;
    v6 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v7 = (void *)a1 + 8384;
    *(uint128_t *)v7 = v6;
    a1->f0x2104_8 = 0;
    a1->f0x2100_32 = 0;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
        v11 = rsqrtps(v10);
        *(uint128_t *)v7 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6);
        *(uint128_u *)&a1->f0x20d8_64 = 0;
        v12 = sub_1454459f0(a1, v3, *(uint64_u *)v5, v4);
        *(uint64_u *)v5 = a1->f0x20d8_64;
        *(uint64_u *)v1 = a1->f0x20e0_64;
        *(uint128_t *)v2 = *(uint128_t *)((void *)a1 + 8432);
    } else {
        v12 = 0;
    }
    return v12;
}
