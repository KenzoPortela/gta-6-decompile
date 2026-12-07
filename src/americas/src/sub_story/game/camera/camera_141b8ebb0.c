#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8ebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141b8ebb0(struct s_141b8ebb0_0 *a1, struct s_141b8ebb0_1 *a2, uint8_t a3, struct s_141b8ebb0_3 *a4, uint8_t a5)
{
    uint32_t v1, v19, v20, v28, v42, v52, v59;
    struct s_141b8ebb0_33 *v2;
    struct s_141b8ebb0_34 *v3;
    uint64_t v4, v5, v6, v15, v16, v18, v24, v25, v27, v33, v37, v38, v41, v48, v49, v51, v55, v56, v58,
        v60;
    uint8_t v7;
    void *v8, *v10, *v22, *v44;
    int32_t v9, v21, v36, v39, v47, v54;
    bool v11;
    uint128_t v12, v13, v29, v30, v31, v32, v34, v43, v45;
    struct s_141b8ebb0_35 *v14, *v23, *v35, *v46, *v53;
    struct s_141b8ebb0_36 *v17;
    struct s_141b8ebb0_39 *v26;
    struct s_141b8ebb0_38 *v40;
    struct s_141b8ebb0_40 *v50;
    struct s_141b8ebb0_42 *v57;
    uint8_t local_f8[88];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (((a2 == NULL) | ((a3 & 1) == 0)) != 0) {
        v1 = 17;
    } else {
        if (a2->f0x30_8 != 3) {
            v1 = 17;
        } else if ((uint8_t)sub_144e52750(a2, a2, a3, a4) != 0) {
            v1 = 16;
        } else {
            v2 = (struct s_141b8ebb0_33 *)sub_1450da490(a2->f0x9c_32);
            if (v2 == NULL) {
                v1 = 15;
            } else if ((v2->f0x10_8 & 4) != 0) {
                v1 = 1;
            } else {
                v1 = 15;
            }
        }
        v3 = (struct s_141b8ebb0_34 *)sub_144f515e0(a2);
        if ((a1->f0xb79_8 & 8) != 0) {
            v4 = sub_1450021b0(a1->f0x688_64);
            if ((((uint64_t)v3 == v4) | (v4 == (uint64_t)a2)) != 0) {
                return 0;
            }
        }
        if (v3->f0x30_8 == 2) {
            *(uint8_t *)local_f8 = 0;
            v5 = sub_1418d1980(a1, v3, 0);
            v6 = sub_143c9dec0(a1, v3, a4, (uint32_t)v5, local_f8, 0);
            return v6;
        }
    }
    v7 = a5;
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e23920(*(uint32_u *)(v8 + 156)) != 0) {
        v9 = a4->f0x4_32;
        v10 = (void *)a4->f0x38_64;
        v11 = v9 != 0;
        v12 = *(uint128_t *)(v10 + ((int64_t)v9 << 4));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
        local_68 = v12;
        v14 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
        if (lshr32(v14->f0x8c_32, (uint32_t)v11) & 1) {
            v15 = 0xffff000000000000;
        } else {
            v15 = (uint64_t)*(uint16_u *)(v10 + ((int64_t)v9 << 1) + 240) << 48;
        }
        v16 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v9 << 3) + 32), *(uint16_u *)((void *)v14 + ((uint64_t)(uint32_t)v9 << 1) + 40));
        v17 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x10_32;
            v18 = v19 + (v19 == 0);
        }
        v20 = (uint32_t)(uint16_t)v13 | 0x10000;
        sub_14026e850(local_f8, v17, ((uint64_t)(uint16_t)v16 << 32) | (v18 | v15), &local_68, v20);
        v21 = a4->f0x0_32;
        v22 = (void *)a4->f0x38_64;
        local_78 = *(uint128_t *)(v22 + ((int64_t)v21 << 4));
        v23 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
        if (lshr32(v23->f0x8c_32, (uint32_t)(v21 != 0)) & 1) {
            v24 = 0xffff000000000000;
        } else {
            v24 = (uint64_t)*(uint16_u *)(v22 + ((int64_t)v21 << 1) + 240) << 48;
        }
        v25 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v21 << 3) + 32), *(uint16_u *)((void *)v23 + ((uint64_t)(uint32_t)v21 << 1) + 40));
        v26 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32);
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v28 = v26->f0x10_32;
            v27 = v28 + (v28 == 0);
        }
        sub_14026e850(&local_58, v26, ((uint64_t)(uint16_t)v25 << 32) | (v27 | v24), &local_78, v20);
        v29 = v_fsub32x4(*(uint128_t *)local_f8, local_58);
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(&g_14ab767a8, 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v30 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_f8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_f8[32] = v30;
        *(ptr_u *)local_f8 = local_f8;
        *(uint32_u *)&local_f8[8] = 8;
        *(uint32_u *)&local_f8[24] = 0;
        *(uint8_t *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_f8[56] = 0;
        sub_1451eda70(local_f8);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        *(uint32_u *)&local_f8[56] = ((uint32_t)v7 << 15) + (uint64_t)(*(uint32_u *)&local_f8[56] & 0xffff3fff) + 0x4000;
        if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v33 = sub_140332520(v8, local_f8);
        if ((uint8_t)v33 == 0) {
            return 0;
        }
        return (v33 & 0xffffffffffffff00) | 1;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v34 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_f8[80] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_f8[64] = v34;
    v35 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v36 = a4->f0x4_32;
    if (lshr32(v35->f0x8c_32, (uint32_t)(v36 != 0)) & 1) {
        v37 = 0xffff000000000000;
    } else {
        v37 = (uint64_t)*(uint16_u *)(a4->f0x38_64 + ((int64_t)v36 << 1) + 240) << 48;
    }
    v38 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v36 << 3) + 32), *(uint16_u *)((void *)v35 + ((uint64_t)(uint32_t)v36 << 1) + 40));
    v39 = a4->f0x4_32;
    v40 = *(ptr_u *)((void *)a4 + ((int64_t)v39 << 3) + 32);
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v42 = v40->f0x10_32;
        v41 = v42 + (v42 == 0);
    }
    v43 = *(uint128_t *)&local_f8[64];
    *(ptr_u *)local_f8 = local_f8;
    *(uint32_u *)&local_f8[8] = v1;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint8_t *)&local_f8[28] = 0;
    *(uint64_u *)&local_f8[16] = ((uint64_t)(uint16_t)v38 << 32) | (v41 | v37);
    *(uint64_u *)&local_f8[48] = *(uint64_u *)&local_f8[80];
    *(uint128_u *)&local_f8[32] = v43;
    *(uint32_u *)&local_f8[56] = 0;
    sub_1451eda70(local_f8);
    *(uint32_u *)&local_f8[56] = ((uint32_t)v7 << 15) + (uint64_t)(*(uint32_u *)&local_f8[56] & 0xffff3fff) + 0x4000;
    v44 = (void *)a4->f0x38_64;
    local_88 = *(uint128_t *)(v44 + ((int64_t)v39 << 4));
    v45 = *(uint128_t *)(v44 + 64);
    if (v39 != 0) {
        v45 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_98 = v45;
    v46 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v47 = a4->f0x0_32;
    if (lshr32(v46->f0x8c_32, (uint32_t)(v47 != 0)) & 1) {
        v48 = 0xffff000000000000;
    } else {
        v48 = (uint64_t)*(uint16_u *)(v44 + ((int64_t)v47 << 1) + 240) << 48;
    }
    v49 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v47 << 3) + 32), *(uint16_u *)((void *)v46 + ((uint64_t)(uint32_t)v47 << 1) + 40));
    v50 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x0_32 << 3) + 32);
    if (v50 == NULL) {
        v51 = 0;
    } else {
        v52 = v50->f0x10_32;
        v51 = v52 + (v52 == 0);
    }
    v53 = (struct s_141b8ebb0_35 *)a4->f0x30_64;
    v54 = a4->f0x4_32;
    if (lshr32(v53->f0x8c_32, (uint32_t)(v54 != 0)) & 1) {
        v55 = 0xffff000000000000;
    } else {
        v55 = (uint64_t)*(uint16_u *)(a4->f0x38_64 + ((int64_t)v54 << 1) + 240) << 48;
    }
    v56 = sub_1401c0010(*(uint64_u *)((void *)a4 + ((int64_t)v54 << 3) + 32), *(uint16_u *)((void *)v53 + ((uint64_t)(uint32_t)v54 << 1) + 40));
    v57 = *(ptr_u *)((void *)a4 + ((int64_t)(int32_t)a4->f0x4_32 << 3) + 32);
    if (v57 == NULL) {
        v58 = 0;
    } else {
        v59 = v57->f0x10_32;
        v58 = v59 + (v59 == 0);
    }
    sub_141e92620(v8, local_f8, &local_88, &local_98, ((uint64_t)(uint16_t)v56 << 32) | (v58 | v55), v51 | v48 | ((uint64_t)(uint16_t)v49 << 32));
    v60 = sub_140332520(v8, local_f8);
    if ((uint8_t)v60 != 0) {
        return (v60 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
