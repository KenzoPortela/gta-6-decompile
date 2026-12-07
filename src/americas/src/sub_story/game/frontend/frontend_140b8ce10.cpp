#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140088240.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/physics/physics_1406552d0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b0b0.h"
#include "americas/src/sub_story/game/task/ai_144ff6880.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a5efc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9f600.h"

int8_t class_146527878::sub_140b8ce10(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4)
{
    return this->sub_140b8ce20(a2, a3, a4);
}

int8_t class_146527878::sub_140b8ce20(struct s_1400016d0_33 *a2, struct s_14034d990_32 *a3, void *a4)
{
    struct s_140b8ce20_32 *v1, *v72, *v75;
    uint32_t v2, v64, v67;
    uint64_t v3, v8, v9, v15, v21, v22, v24, v25, v58, v59, v61, v63, v66, v68, v71, v74;
    struct s_145310650_0 *v4;
    uint16_t v5, v56;
    uint8_t v6, v53, v54, v69, v70;
    uint128_t v7, v10, v11, v12, v13, v14, v17, v19, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v73;
    struct s_140b8ce20_33 *v16;
    v256_t v18;
    bool v23, v65;
    struct s_140b8ce20_35 *v55;
    struct s_140b8ce20_36 *v57, *v60;
    void *v62;
    uint8_t local_3c8[80];
    uint8_t local_378[48];
    uint8_t local_348[48];
    uint8_t local_318[625];

    if ((uint8_t)sub_140251e60(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1492dfb50))) != 0) {
        return 0;
    }
    v1 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4b0))) != 0 && (a2->f0xb0_8 & 2) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_1451042b0(v2)));
    v4 = (struct s_145310650_0 *)sub_144ed8740(v2);
    *(uint64_u *)&local_378[40] = v3;
    if (v3 == 0) {
        if (((v4 == NULL) | ((uint8_t)sub_144ff6880(v2) ^ 1)) == 0) {
            sub_145310650(v4, local_348, 0);
            v5 = *(uint16_u *)local_348;
            if (v5 > 2047) {
                return 0;
            }
            memcpy(local_318, ((void *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v5 * 1696 + 32)), 640);
            v6 = *(uint8_t *)&local_318[624];
            if (v6 == 0) {
                v7 = u128(0x4cbebc20ccbebc20, 0x4cbebc20ccbebc20);
            } else {
                v8 = (v6 < 8 ? (uint32_t)v6 : 8) << 4;
                v9 = 0;
                v10 = u128(0x4cbebc20ccbebc20, 0x4cbebc20ccbebc20);
                do {
                    v11 = *(uint128_u *)(local_3c8 + v9 + 208);
                    v12 = v_shuffle32x4(v11, v11, 1, 1, 0, 0);
                    v9 = v9 + 16;
                    v10 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v10, v12), v_fcmp_olt32x4(v12, v10), 0, 5, 2, 7), v12, v10);
                } while (v8 != v9);
                v7 = v_fadd32x4(v10, u128(0x3e800000be800000, 0x3e800000be800000));
            }
            v13 = *(uint128_t *)&local_318[16];
            v14 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 2, 0, 6, 6), (uint128_t)*(uint32_u *)&local_318[12], 0, 1, 4, 3), v13);
            *(uint128_t *)local_378 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 3, 1, 6, 7), (uint128_t)*(uint32_u *)&local_318[28], 0, 1, 4, 3), v13);
            *(uint128_t *)&local_378[16] = v14;
            v3 = (uint64_t)local_348;
            goto L_b19;
        }
        VCALL(a2, 70)(a2, local_318);
        v15 = (uint64_t)local_318;
    } else {
        if ((uint8_t)sub_1406552d0(((struct class_1463e5de0 *)(a2->f0x20_64)), v2) == 0) {
            return 0;
        }
        v16 = ((struct class_146528800 *)(*(ptr_u *)&local_378[40]));
        if (*(uint16_u *)(v16->f0x40_64 + 32) != 6) {
            class_1462e6510__vf70((struct class_1462e6510 *)sub_145310cd0(v16->f0x8_64), local_318);
            v15 = (uint64_t)local_318;
        } else {
            sub_140372140(v16, ((struct s_140005a50_0 *)(local_318)));
            v15 = (uint64_t)local_318;
        }
    }
    v17 = *(uint128_t *)(v15 + 16);
    *(uint128_t *)local_378 = *(uint128_t *)v15;
    *(uint128_t *)&local_378[16] = v17;
L_b19:
    v18 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_318[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)local_318 = v18;
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    v21 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_318)), 0.0);
    *(uint32_u *)a4 = v21;
    if ((uint32_t)v21 == 0) {
        return 0;
    }
    v22 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f960)));
    v23 = (uint32_t)v21 == 1;
    if (!v23 && (uint8_t)v22 != 0) {
        return 0;
    }
    v24 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f980)));
    if ((uint32_t)v21 == 2 && (uint8_t)v24 != 0) {
        return 0;
    }
    v25 = *(uint64_u *)&local_378[40];
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_348 = 0x3f800000;
    *(uint32_u *)&local_348[20] = 0x3f800000;
    *(uint32_u *)&local_348[40] = 0x3f800000;
    if (((v25 == 0) & v23) == 0) {
        sub_144f7b0b0((uint32_t)v21, local_348);
        v26 = *(uint128_t *)local_348;
        v27 = *(uint32_u *)local_378;
        v28 = *(uint128_t *)&local_348[16];
        v29 = *(uint32_u *)&local_378[4];
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint128_t *)&local_348[32];
        v32 = *(uint32_u *)&local_378[8];
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
        v35 = v_fmuladd32x4(v30, v28, v34);
        v36 = v_fmuladd32x4(v33, v31, v35);
        v37 = *(uint32_u *)&local_378[16];
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v26);
        v39 = v_fmuladd32x4(v28, v30, v38);
        v40 = v_fmuladd32x4(v33, v31, v39);
        v41 = *(uint32_u *)&local_378[20];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fmuladd32x4(v42, v28, v38);
        v44 = v_fmuladd32x4(v42, v28, v34);
        v45 = v_fmuladd32x4(v33, v31, v43);
        v46 = v_fmuladd32x4(v31, v33, v44);
        v47 = *(uint32_u *)&local_378[24];
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fmuladd32x4(v48, v31, v35);
        v50 = v_fmuladd32x4(v48, v31, v39);
        v51 = v_fmuladd32x4(v48, v31, v43);
        v52 = v_fmuladd32x4(v48, v31, v44);
        *(uint128_t *)local_378 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v36), v40), v45), v46), v49), v50), v51), v52);
        *(uint128_t *)&local_378[16] = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v36), v40), v45), v46), v49), v50), v51), v52);
    }
    v53 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9b0)));
    v54 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14929c4d0)));
    v55 = (struct s_140b8ce20_35 *)this->f0x80_64;
    if (v55 != NULL) {
        v56 = v55->f0x10_16;
        if (v56 != 0) {
            v57 = (struct s_140b8ce20_36 *)v55->f0x8_64;
            v58 = v1->f0x60_64;
            v59 = v56;
            v60 = v57;
            do {
                v61 = v59 >> 1;
                v62 = ((char *)((void *)v60)) + (v61 << 4);
                v63 = *(uint64_u *)v62;
                v59 = v63 >= v58 ? v61 : ~v61 + v59;
                v60 = (struct s_140b8ce20_36 *)(v63 < v58 ? (uint64_t)v62 + 16 : (uint64_t)v60);
            } while ((int64_t)v59 > 0);
            if ((uint64_t)v60 != (uint64_t)v57 + ((uint32_t)v56 << 4) && v60->f0x0_64 == v58) {
                v64 = v60->f0x8_32;
                v54 = (v64 & 8) >> 3;
                v53 = (v64 & 2) >> 1;
            }
        }
    }
    v65 = (uint32_t)v21 < 3;
    if (a3->f0x8_16 != 0) {
        v66 = a3->f0x0_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        a3->f0x0_64 = 0;
        a3->f0x8_32 = 0;
    }
    if ((uint32_t)v21 == 2) {
        v67 = 0x40490fdb;
    } else {
        v67 = 0;
    }
    v68 = sub_140088240();
    if (*(uint64_u *)&local_378[40] != 0) {
        v69 = 1;
    } else {
        v69 = (uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9d0)));
    }
    v70 = v54 & v65;
    v71 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924f9f0)));
    v72 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v72 != NULL && (uint32_t)v21 <= 2 && v72->f0x60_64 == 0x5791f19abfd28c98) {
        v73 = v_fadd32x4(*(uint128_t *)&local_378[16], u128(0x8000000080000000, 0xbe99999a80000000));
        *(uint128_t *)local_378 = v_fadd32x4(*(uint128_t *)local_378, 0x3e99999a00000000);
        *(uint128_t *)&local_378[16] = v73;
    }
    sub_14034d990(((struct s_14034d990_0 *)(local_378)), v53, v70, v69, (uint8_t)v71, ((uint64_t)(a3)), v67, (uint32_t)v68, 0);
    v74 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14924fa10)));
    if ((uint32_t)v21 == 1 && (uint8_t)v74 != 0) {
        sub_145a5efc0(((struct s_145a5efc0_0 *)(local_378)), v53, v70, a3, (uint32_t)v68);
    }
    v75 = (struct s_140b8ce20_32 *)a2->f0x20_64;
    if (v75 != NULL && v75->f0x60_64 == 0x30c4edff75b22870) {
        ((void (*)(FD_ANYARGS))sub_145d9f600)(a3,   &v75);
    }
    return 1;
}
