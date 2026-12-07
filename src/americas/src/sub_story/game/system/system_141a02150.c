#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a02150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/peds/peds_141a025b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141a02150(void *a1, struct s_141a02150_1 *a2)
{
    void *v1, *v9, *v13, *v17, *v18, *v24, *v25;
    uint8_t v2, v3, v5;
    struct s_141a02150_1 *v4;
    struct s_141a02150_32 *v6;
    struct s_141a02150_33 *v7;
    struct s_141a02150_34 *v8;
    uint128_t v10, v32, v33, v34, v35, v36, v37, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57;
    uint32_t v11, v16, v21, v28, v29, v40;
    struct s_141a02150_37 *v12;
    uint64_t v14, v15, v19, v20, v26, v27, v30, v31, v41, v43;
    struct s_141a02150_38 *v22;
    int32_t v23, v38, v39, v42;
    uint8_t local_418[256];
    uint8_t local_318[512];
    uint8_t local_118[32];
    uint8_t local_f0[32];
    uint32_t local_cc;

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    v1 = a1 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        v3 = v2;
    } else {
        v4 = (struct s_141a02150_1 *)sub_144dd7510(a2->f0x9c_32);
        a2 = v4 != NULL ? v4 : a2;
        v3 = a2->f0x30_8;
    }
    if (v3 != 2) {
        return;
    }
    v5 = a2->f0xfa_8;
    if (v5 > 6 || !(((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_118);
        *(uint128_t *)a1 = *(uint128_t *)local_118;
        *(uint128_t *)v1 = *(uint128_t *)&local_118[16];
    } else {
        v6 = (struct s_141a02150_32 *)sub_144e258f0(a2);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_141a02150_33 *)v6->f0x1a8_64;
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_141a02150_34 *)VCALL(a2, 21)(a2, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        v9 = *(ptr_u *)(v7->f0x10_64 + 32);
        v10 = *(uint128_t *)(v9 + 32);
        *(uint128_t *)a1 = *(uint128_t *)(v9 + 48);
        *(uint128_t *)v1 = v10;
        __chkstk();
        *(ptr_u *)&local_118[8] = local_318;
        *(uint64_u *)local_118 = 64;
        __chkstk();
        *(ptr_u *)&local_f0[8] = local_418;
        *(uint64_u *)local_f0 = 64;
        sub_141a025b0(*(uint64_u *)(sub_144e34680(a2->f0x9c_32) + 16), local_118, local_f0);
        v11 = *(uint32_u *)&local_118[4];
        if (v11 == 0) {
            return;
        }
        v12 = *(ptr_u *)&g_149a631e8;
        if (v12 == NULL) {
            return;
        }
        v13 = *(ptr_u *)&local_118[8];
        *(ptr_u *)&local_f0[24] = (void *)v8 + 416;
        *(uint64_u *)&local_f0[16] = *(uint64_u *)&local_f0[8];
        v14 = 0;
        do {
            if (v12 != NULL) {
                v15 = *(uint64_u *)(v13 + (v14 << 3));
                if (v15 == 0) goto continue_b36;
                if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                    v16 = v12->f0x14_32;
                    if (v16 == 0) goto continue_b36;
                    v17 = (void *)v12->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = (uint64_t)v16 << 2;
                    v20 = 0;
                    for (;;) {
                        v21 = *(uint32_u *)(v17 + v20);
                        v22 = v18 + v21;
                        if (*(uint64_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) == v15) break;
                        v20 = v20 + 4;
                        if (v19 == v20) goto continue_b36;
                    }
                } else {
                    v23 = v12->f0x14_32 - 1;
                    if (v23 < 0) goto continue_b36;
                    v24 = (void *)v12->f0x18_64;
                    v25 = *(ptr_u *)&g_14ab83ec0;
                    v26 = 0;
                    v27 = (uint32_t)v23;
                    for (;;) {
                        v28 = (uint32_t)(v26 + v27) >> 1;
                        v29 = *(uint32_u *)(v24 + ((uint64_t)v28 << 2));
                        v22 = v25 + v29;
                        v30 = *(uint64_u *)((v29 != 0 ? (uint64_t)v22 : (uint64_t)v29) + 32);
                        if (v30 == v15) break;
                        if (v30 > v15) {
                            v27 = v28 - 1;
                        } else {
                            v26 = v28 + 1;
                        }
                        if ((int32_t)v26 > (int32_t)v27) goto continue_b36;
                    }
                }
                if (v22 == NULL || v22->f0x19_8 != 1) goto continue_b36;
                v31 = sub_144e9e090(v22->f0x10_64);
                v32 = *(uint128_t *)v31;
                v33 = *(uint128_t *)(v31 + 16);
                if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(*(uint64_u *)&local_f0[16] + (v14 << 2)), &local_cc) == 0) {
                    v34 = 0x3f800000;
                    v35 = 0;
                    v36 = 0x3f80000000000000;
                    v37 = u128(0x3f800000, 0x0);
                } else {
                    v38 = local_cc;
                    v39 = v8->f0x1d0_32;
                    v40 = v38 - v39;
                    if (v38 >= v39) {
                        v41 = *(uint64_u *)&local_f0[24];
                        v42 = v40;
                    } else {
                        v41 = v8->f0x18_64 + 48;
                        v42 = v38;
                    }
                    v43 = *(uint64_u *)v41 + ((int64_t)v42 << 6);
                    v44 = *(uint128_t *)(v43 + 16);
                    v45 = *(uint128_t *)v43;
                    v46 = *(uint128_t *)(v43 + 32);
                    v47 = *(uint32_u *)(v43 + 56);
                    v48 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
                    v49 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
                    v37 = v_shuffle32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v34 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
                    v36 = v_shuffle32x4(v48, v49, 2, 6, 3, 7);
                    v50 = *(uint32_u *)(v43 + 48);
                    v51 = *(uint32_u *)(v43 + 52);
                    v35 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v34, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
                }
                v12 = *(ptr_u *)&g_149a631e8;
                v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v33, v32));
                v53 = (uint32_t)v52;
                v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v33, v32));
                v55 = v_fmuladd32x4(v37, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v35)));
                v56 = (uint32_t)v54;
                v57 = v_fmuladd32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                *(uint128_t *)a1 = v_fmin_x86_32x4(v_fsub32x4(v55, v57), *(uint128_u *)a1);
                *(uint128_t *)v1 = v_fmax_x86_32x4(v_fadd32x4(v57, v55), *(uint128_u *)v1);
            }
        continue_b36:
            v14 = v14 + 1;
        } while (v14 != v11);
    }
    return;
}
