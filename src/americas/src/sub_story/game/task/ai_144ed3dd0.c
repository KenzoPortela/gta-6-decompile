#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed3dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/task/ai_144ed45a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144ed3dd0(uint64_t a1, uint64_t a2, struct s_144ed3dd0_2 *a3)
{
    uint64_t v1, v3, v11, v15, v18, v22, v33, v35, v36, v37, v38, v39, v40, v41, v42, v44, v48, v52, v53,
        v54, v56, v61, v62, v63, v64, v68, v69, v71, v72, v73, v75, v76, v79, v82, v83, v84;
    uint32_t v2, v5, v6, v7, v8, v12, v13, v14, v19, v28, v30, v31, v43, v46, v49, v50, v51, v55, v58,
        v60, v74, v77, v85, v86;
    uint8_t v4;
    uint128_t v9, v10, v23, v24, v25, v26, v29, v45, v47, v57, v59, v65, v66, v67, v70;
    void *v16, *v17, *v27, *v32, *v34;
    struct s_144ed3dd0_36 *v20;
    struct s_144ed3dd0_37 *v21;
    struct s_144ed3dd0_38 *v78;
    struct s_144ed3dd0_39 *v80;
    float v81;
    uint8_t local_fb58[80];
    uint128_t local_fb08;
    uint128_t local_faf8;
    uint8_t local_dba8[8000];
    uint8_t local_bc68[8000];
    uint8_t local_9d28[8000];
    uint8_t local_7de8[32000];

    __chkstk();
    *(uint64_u *)&local_fb58[72] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = a3->f0x8_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = *(uint32_u *)&g_14ab490ec;
    v7 = *(uint32_u *)&g_14ab490f0;
    v8 = *(uint32_u *)&g_14ab490e8;
    *(ptr_u *)&local_fb58[64] = a3;
    *(uint64_u *)&local_fb58[56] = a1;
    v9 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840);
    v10 = (uint32_t)v9;
    v11 = 0;
    v12 = v5;
    do {
        v13 = v11 + 2000;
        *(uint32_u *)&local_fb58[52] = v13;
        v14 = v13 < v12 ? v13 : v12;
        if ((uint32_t)v11 >= v14) {
            v15 = 0;
        } else {
            v16 = *(ptr_u *)*(uint64_u *)&local_fb58[64];
            v17 = *(ptr_u *)*(uint64_u *)&local_fb58[56];
            v18 = (uint32_t)v11;
            v15 = 0;
            do {
                v19 = *(uint32_u *)(v16 + (v18 << 2));
                v20 = *(ptr_u *)(v17 + (uint64_t)v19 * 24);
                if (v20 == NULL) goto continue_b12;
                v21 = (struct s_144ed3dd0_37 *)v20->f0xe0_64;
                if (v21 != NULL) {
                    v22 = (uint64_t)local_fb58 + ((uint64_t)(uint32_t)v15 << 2);
                    *(uint32_u *)(v22 + 0x7d70) = v19;
                    *(uint32_u *)(v22 + 8112) = v21->f0x2c_32;
                    v23 = *(uint128_t *)((void *)v20 + 112);
                    local_fb08 = v9;
                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                    local_faf8 = v25;
                    v26 = sub_144ed45a0(&local_faf8, &local_fb08, v6, v7, v8);
                    v27 = *(ptr_u *)&local_fb58[72];
                    *(uint32_u *)(v22 + 0x5e30) = v26;
                    v28 = *(uint32_u *)(*(uint64_u *)v27 + (uint64_t)v19 * 12);
                    *(uint32_u *)(v22 + 112) = v25;
                    *(uint32_u *)(v22 + 0xbbf0) = (uint32_t)(v25 >> 32);
                    *(uint32_u *)(v22 + 0x9cb0) = (uint32_t)(v25 >> 64);
                    *(uint32_u *)(v22 + 0xdb30) = v28;
                    ((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(v21->f0xc_32, v21->f0x98_32,   &v29);
                    *(uint32_u *)(v22 + 0x3ef0) = v29;
                    v15 = (uint32_t)v15 + 1;
                }
            continue_b12:
                v18 = v18 + 1;
            } while (v18 < v14);
        }
        v30 = v15 + 3;
        v31 = v30 & 0xfffffffc;
        if ((uint32_t)v15 < v31) {
            memset(local_fb58 + ((uint64_t)(uint32_t)v15 << 2) + 0xdb30, 0, ((uint64_t)(v31 + ~(uint32_t)v15) << 2) + 4);
        }
        v32 = *(ptr_u *)&local_fb58[56];
        if (v30 < 4) {
            v33 = 0;
            v34 = (void *)g_1465f2250;
        } else {
            v35 = (uint64_t)(v30 >> 2) << 4;
            v36 = 0;
            do {
                v37 = (uint64_t)local_fb58 + v36;
                v38 = v37 + 8112;
                *(uint128_t *)v38 = v_fmul32x4(*(uint128_t *)v38, *(uint128_u *)(v37 + 0xdb30));
                v36 = v36 + 16;
            } while (v35 != v36);
            v39 = 0;
            do {
                v40 = (uint64_t)local_fb58 + v39;
                v41 = v40 + 8112;
                *(uint128_t *)v41 = v_fmul32x4(*(uint128_t *)v41, *(uint128_u *)(v40 + 0x5e30));
                v39 = v39 + 16;
            } while (v35 != v39);
            v42 = 0;
            v43 = 0;
            do {
                v44 = (uint64_t)local_fb58 + v42;
                v45 = *(uint128_t *)(v44 + 8112);
                v46 = movemask32x4(v_fcmp_ole32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v45));
                v47 = *(uint128_t *)(g_1465f2250 + (v46 << 4));
                v33 = popcnt32(v46) + v43;
                v48 = (uint64_t)local_fb58 + ((uint64_t)v43 << 2);
                *(uint128_u *)(v48 + 8112) = pshufb(v45, v47);
                *(uint128_u *)(v48 + 0x3ef0) = pshufb(*(uint128_t *)(v44 + 0x3ef0), v47);
                *(uint128_u *)(v48 + 0x7d70) = pshufb(*(uint128_t *)(v44 + 0x7d70), v47);
                *(uint128_u *)(v48 + 0x5e30) = pshufb(*(uint128_t *)(v44 + 0x5e30), v47);
                *(uint128_u *)(v48 + 112) = pshufb(*(uint128_t *)(v44 + 112), v47);
                *(uint128_u *)(v48 + 0xbbf0) = pshufb(*(uint128_t *)(v44 + 0xbbf0), v47);
                v42 = v42 + 16;
                *(uint128_u *)(v48 + 0x9cb0) = pshufb(*(uint128_t *)(v44 + 0x9cb0), v47);
                v43 = v33;
            } while (v35 != v42);
            v34 = (void *)g_1465f2250;
        }
        v49 = v33 + 3;
        v50 = v49 & 0xfffffffc;
        if ((uint32_t)v33 < v50) {
            memset(local_fb58 + ((uint64_t)(uint32_t)v33 << 2) + 0x3ef0, 0, ((uint64_t)(v50 + ~(uint32_t)v33) << 2) + 4);
        }
        if (v49 < 4) {
            mfence();
            v51 = *(uint32_u *)&g_14765a740;
            v52 = 0;
        } else {
            v53 = (uint64_t)(v49 >> 2) << 4;
            v54 = 0;
            v55 = 0;
            do {
                v56 = (uint64_t)local_fb58 + v54;
                v57 = *(uint128_t *)(v56 + 0x3ef0);
                v58 = movemask32x4(v_fcmp_ole32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v57));
                v59 = *(uint128_t *)(v34 + (v58 << 4));
                v60 = popcnt32(v58) + v55;
                v61 = (uint64_t)local_fb58 + ((uint64_t)v55 << 2);
                *(uint128_u *)(v61 + 0x3ef0) = pshufb(v57, v59);
                *(uint128_u *)(v61 + 0x7d70) = pshufb(*(uint128_t *)(v56 + 0x7d70), v59);
                *(uint128_u *)(v61 + 8112) = pshufb(*(uint128_t *)(v56 + 8112), v59);
                *(uint128_u *)(v61 + 0x5e30) = pshufb(*(uint128_t *)(v56 + 0x5e30), v59);
                *(uint128_u *)(v61 + 112) = pshufb(*(uint128_t *)(v56 + 112), v59);
                *(uint128_u *)(v61 + 0xbbf0) = pshufb(*(uint128_t *)(v56 + 0xbbf0), v59);
                v54 = v54 + 16;
                *(uint128_u *)(v61 + 0x9cb0) = pshufb(*(uint128_t *)(v56 + 0x9cb0), v59);
                v55 = v60;
            } while (v53 != v54);
            v62 = 0;
            do {
                v63 = (uint64_t)local_fb58 + v62;
                v64 = v63 + 112;
                v65 = v_fsub32x4(*(uint128_t *)(v63 + 0x9cb0), v_shuffle32x4(v9, v9, 2, 2, 6, 6));
                v66 = v_fsub32x4(*(uint128_t *)(v63 + 0xbbf0), v_shuffle32x4(v9, v9, 1, 1, 5, 5));
                v67 = v_fsub32x4(*(uint128_t *)v64, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
                *(uint128_t *)v64 = v_fmuladd32x4(v67, v67, v_fmuladd32x4(v66, v66, v_fmul32x4(v65, v65)));
                v62 = v62 + 16;
            } while (v53 != v62);
            v68 = 0;
            do {
                v69 = (uint64_t)local_fb58 + v68;
                v70 = *(uint128_t *)(v69 + 0x3ef0);
                v71 = v69 + 112;
                *(uint128_t *)v71 = v_fmuladd32x4(v_fneg32x4(v70), v70, *(uint128_u *)v71);
                v68 = v68 + 16;
            } while (v53 != v68);
            v72 = 0;
            do {
                v73 = (uint64_t)local_fb58 + v72 + 112;
                *(uint128_t *)v73 = v_fmax_x86_32x4(*(uint128_t *)v73, 0);
                v72 = v72 + 16;
            } while (v53 != v72);
            v74 = atomic_add32((uint64_t)&g_14765a740, v60);
            if (v60 == 0) {
                v51 = v74;
                v52 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = (uint64_t)local_fb58 + (v75 << 2);
                    v77 = v74 + v75;
                    v78 = *(ptr_u *)(*(uint64_u *)v32 + (uint64_t)*(uint32_u *)(v76 + 0x7d70) * 24);
                    v79 = (uint64_t)v77 << 3;
                    *(ptr_u *)(*(uint64_u *)&g_14765a6e8 + v79) = v78;
                    v80 = (struct s_144ed3dd0_39 *)v78->f0xe0_64;
                    v81 = *(float_u *)(v76 + 112);
                    if ((uint8_t)sub_144ed4520(v80->f0x11d_8) != 0) {
                        v81 = f32_fma(0.5f, *(float_u *)v80->f0x50_64, v81);
                    }
                    v75 = v75 + 1;
                    v82 = *(uint64_u *)&g_14765a6f8 + v79;
                    *(uint32_u *)v82 = v77;
                    *(float_u *)(v82 + 4) = v81;
                } while (v60 != v75);
                v51 = v74;
                v52 = v60;
            }
        }
        v83 = v52 << 2;
        v84 = (uint64_t)v51 << 2;
        memcpy(*(uint64_u *)&g_14765a708 + v84, local_7de8, v83);
        memcpy(*(uint64_u *)&g_14765a718 + v84, local_bc68, v83);
        memcpy(*(uint64_u *)&g_14765a728 + v84, local_dba8, v83);
        memcpy(v84 + *(uint64_u *)&g_14765a738, local_9d28, v83);
        v85 = *(uint32_u *)&local_fb58[52];
        v86 = *(uint32_u *)(*(uint64_u *)&local_fb58[64] + 8);
        v11 = v85;
        v12 = v86;
    } while (v85 < v12);
    return v86;
}
