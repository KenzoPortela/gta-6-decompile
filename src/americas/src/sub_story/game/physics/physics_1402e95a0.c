#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_14068a890.h"
#include "americas/src/sub_story/game/peds/peds_140bb45f0.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/audio/audio_142018100.h"
#include "americas/src/sub_story/game/scene/scene_1439c44c0.h"
#include "americas/src/sub_story/game/stats/stats_144058f10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/network/network_14502ea50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"
#include "americas/src/sub_story/game/scene/scene_1455859f0.h"
#include "americas/src/sub_story/game/network/network_1455c2e00.h"

void sub_1402e95a0(struct s_1402e95a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16)
{
    uint64_t v1, v4, v9, v10, v12, v13, v32, v34, v35, v36, v41, v42, v46, v50, v51, v53, v70, v71;
    void *v2, *v14, *v25, *v44, *v61, *v67, *v68, *v69;
    struct s_1402e95a0_33 *v3;
    float v5, v6, v56, v58;
    uint128_t v7, v29, v33, v47, v48, v49;
    struct s_1402e95a0_34 *v8;
    bool v11, v57;
    uint32_t v15, v19, v21, v22, v23, v24, v28, v31, v37, v38, v52, v54, v55, v59, v62, v63, v72, v73;
    uint8_t v16, v18, v26, v27, v30, v39, v40, v60, v65, v66, v74, v75, v76;
    struct s_1402e95a0_35 *v17;
    struct s_1451a8cd0_2 *v20;
    struct s_1402e95a0_37 *v43;
    struct s_1402e95a0_38 *v45;
    struct s_1400746e0_0 *v64;
    uint8_t local_180[4];
    uint8_t local_17c[8];
    uint8_t local_174[12];
    uint32_t local_168;
    uint8_t local_164[20];
    uint8_t local_150[4];
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[157];

    v1 = a1->f0x8_64;
    *(uint64_u *)&local_164[4] = a4;
    *(uint32_u *)&local_174[8] = a3;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402e95a0_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 648));
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144f205d0(v3->f0x0_32);
    if (v4 == 0) {
        return;
    }
    v5 = as_f32(a11);
    if (a16 == 0) {
        v6 = *(float_u *)(v4 + ((uint64_t)(v5 > 0.0f) << 2) + 20) * *(float_u *)&g_14a9b4004;
        local_148 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_148, local_128);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_128, 0,   &v7);
        if (as_f32((uint32_t)v7) > v6 * v6) {
            if ((uint8_t)sub_14068ab40(v2) == 0) {
                return;
            }
        }
    }
    v8 = *(ptr_u *)&g_14a9b33c0;
    v9 = v8->f0x10_64 & a12;
    v10 = v8->f0x18_32;
    v11 = v9 >= v10;
    if (v11) {
        v12 = 0;
    } else {
        v12 = v9;
    }
    v13 = v8->f0x1c_32;
    v14 = (void *)v8->f0x20_64;
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v14 + v12 * v13 + 64), 2) != 0) {
        return;
    }
    v15 = *(uint32_u *)(v14 + (v11 ? 0 : v9 * v13) + 64);
    *(uint32_u *)local_174 = v15;
    v16 = *(uint8_t *)(v14 + (v9 < v10 ? v9 : 0) * v13 + 136);
    if (a2 == 4) {
        if ((uint8_t)sub_1455c2e00(v15) == 0) {
            return;
        }
    }
    v17 = (struct s_1402e95a0_35 *)a7;
    v18 = (v16 & 0x10) >> 4;
    if (a16 != 0) {
        v19 = v15;
    } else if (*(uint8_t *)&g_14a9b4008 != 1) {
        v19 = v15;
    } else if ((uint8_t)sub_145347f80(v2, 0) != 0) {
        v19 = v15;
    } else {
        *(uint32_u *)local_174 = 25;
        v19 = 25;
        v18 = 1;
    }
    v20 = (struct s_1451a8cd0_2 *)a9;
    *(uint32_u *)&local_17c[4] = a2;
    if (v17 == NULL || !(((uint32_t)28 >> (v17->f0x30_32 & 0x1f)) & 1)) {
        if ((~*(uint32_u *)(v2 + 164) & 0x7ffe) == 0) {
            sub_1455859f0(*(uint64_u *)&g_1492e32c8, a8, v20, local_174);
            v21 = *(uint32_u *)local_174;
            v22 = v21;
            v18 = v18 | (v21 == 25);
        } else {
            v23 = *(uint32_u *)(v2 + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v23, v23 >> 16) == 0) {
                sub_1455859f0(*(uint64_u *)&g_1492e32c8, a8, v20, local_174);
                v24 = *(uint32_u *)local_174;
                v22 = v24;
                v18 = v18 | (v24 == 25);
            } else {
                v22 = v19;
            }
        }
    } else {
        v22 = v19;
    }
    v25 = *(ptr_u *)&local_164[4];
    v26 = a14;
    v27 = a13;
    v28 = v22;
    *(uint32_u *)local_164 = 0;
    v29 = *(uint128_t *)v25;
    v30 = v5 > 0.0f;
    *(uint8_t *)local_180 = v30;
    local_138 = v29;
    sub_1439c44c0(a1, &local_14c, &local_138, v22, v5, v18 & 1, v27, v26, local_164);
    v31 = local_14c;
    v32 = ((uint32_t)((uint64_t)v27 * 3) << 4) + (uint64_t)a1;
    *(uint64_u *)&local_164[12] = (uint64_t)v26 * 3;
    v33 = *(uint32_u *)(v32 + (uint64_t)v26 * 24 + 1392);
    if (((v31 == 0) | *(uint8_t *)local_180) == 0) {
        v34 = sub_140bb4750(v31);
        if (v34 != 0) {
            v28 = *(uint32_u *)v34;
        }
    }
    local_168 = v22;
    v35 = sub_144058ff0(v3->f0x4_32, v22);
    if (v35 == 0) {
        return;
    }
    v36 = sub_14502ea50(*(uint32_u *)v35);
    if (v36 == 0) {
        return;
    }
    *(uint32_u *)&local_174[4] = v28;
    *(uint32_u *)local_180 = v31;
    *(uint32_u *)local_17c = 0xffffffff;
    if (((v18 | (uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v5)) | v_fcmp_uge32x4(0, v33))) & 1) == 0) {
        v37 = *(uint32_u *)&local_17c[4];
        if (*(uint8_t *)(v36 + 73) != 1) {
            v38 = 0;
            v39 = 0;
            v40 = 0;
        } else if (!(*(float_u *)(a9 + 8) > 0.707f)) {
            v38 = 0;
            v39 = 0;
            v40 = 0;
        } else {
            v41 = sub_140bb45f0(v32 + (*(uint64_u *)&local_164[12] << 3) + 1392, 0, local_17c, local_150, &local_168);
            v22 = local_168;
            v38 = (v41 & 0xffffffffffffff00) | *(uint8_t *)(v36 + 75);
            v39 = v41;
            v40 = *(uint8_t *)(v36 + 74);
        }
    } else {
        v37 = *(uint32_u *)&local_17c[4];
        v38 = 0;
        v39 = 0;
        v40 = 0;
    }
    v42 = sub_144058ff0(v3->f0x4_32, v22);
    if (v42 == 0) {
        return;
    }
    v43 = (struct s_1402e95a0_37 *)sub_14502ea50(*(uint32_u *)v42);
    if (v43 == NULL) {
        return;
    }
    if (v39 == 0) {
        v44 = (void *)a9;
        if ((a12 >> 50) & 1) {
            v45 = *(ptr_u *)&g_14a9b33c0;
            v46 = v45->f0x10_64 & a12;
            if (v46 >= v45->f0x18_32) {
                v46 = 0;
            }
            if (*(uint32_u *)(v45->f0x20_64 + v45->f0x1c_32 * v46 + 64) != 53) {
                v47 = 0x3f800000;
            } else {
                ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v47);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v47);
        }
        v48 = sub_1454ea160(v47, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v43->f0x28_8), 0, 32), insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)v43->f0x2a_8), 0, 32), 1);
        v49 = sub_1454ea160(v47, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v43->f0x29_8), 0, 32), insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v43->f0x2b_8), 0, 32), 1);
        v50 = *(uint64_u *)&g_14ab4e7c0;
        v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v51;
        v52 = (f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v51 & 0x7fffff), (as_f32((uint32_t)v49) - as_f32((uint32_t)v48)) * 1.1920929e-7f, as_f32((uint32_t)v48))) << 24) | (v43->f0x24_32 & 0xffffff);
        v53 = v38;
    } else {
        v54 = *(uint32_u *)local_17c;
        v44 = (void *)a9;
        v55 = ~v54;
        if ((((v55 & 0xff00) == 0) | ((uint8_t)v54 == 255)) != 0) {
            v52 = (v54 & 0xff000000) | (v43->f0x24_32 & 0xffffff);
            v40 = v43->f0x4a_8;
            v53 = ((uint64_t)v55 & 0xffffffffffffff00) | v43->f0x4b_8;
        } else {
            v56 = (float)(int32_t)((v54 >> 16) & 0xff) * 0.003921569f;
            v57 = f32_unordered(v56, 255.0f);
            if (f32_lessgreater(v56, 255.0f)) {
                v52 = v54;
                v40 = v43->f0x4a_8;
                v53 = ((uint64_t)v55 & 0xffffffffffffff00) | v43->f0x4b_8;
            } else if (v57) {
                v52 = v54;
                v40 = v43->f0x4a_8;
                v53 = ((uint64_t)v55 & 0xffffffffffffff00) | v43->f0x4b_8;
            } else {
                v52 = (v54 & 0xff000000) | (v43->f0x24_32 & 0xffffff);
                v40 = v43->f0x4a_8;
                v53 = ((uint64_t)v55 & 0xffffffffffffff00) | v43->f0x4b_8;
            }
        }
    }
    if (v40 == 0) {
        v58 = -1.0f;
    } else {
        v58 = v43->f0x44_f32 * 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)&local_17c[3];
    }
    v59 = v43->f0x2c_32;
    v60 = a15;
    v61 = (void *)a5;
    v62 = (uint8_t)v53 == 0 ? v52 : v52 | 0xff000000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, v53)   == 0) {
        v63 = 0xffffffff;
    } else {
        v64 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2, 0xffffffff);
        sub_14006e840(v64, local_118, *(uint32_u *)&local_174[8]);
        if (*(uint8_t *)local_118 == 0) {
            v63 = 0xffffffff;
        } else {
            v63 = *(uint32_u *)&local_118[4];
        }
    }
    v65 = a14;
    v66 = a16;
    v67 = (void *)a6;
    *(uint128_t *)local_118 = *(uint128_t *)*(uint64_u *)&local_164[4];
    *(uint128_t *)&local_118[16] = *(uint128_t *)v61;
    v68 = (void *)a8;
    *(uint128_t *)&local_118[32] = *(uint128_t *)v67;
    v69 = (void *)a10;
    *(uint128_t *)&local_118[48] = *(uint128_t *)v68;
    *(uint128_t *)&local_118[64] = *(uint128_t *)v44;
    v70 = a12;
    *(uint128_t *)&local_118[80] = *(uint128_t *)v69;
    *(uint64_u *)&local_118[96] = v70;
    v71 = a7;
    *(ptr_u *)&local_118[104] = v2;
    *(uint64_u *)&local_118[112] = v71;
    v72 = *(uint32_u *)&local_174[4];
    *(uint32_u *)&local_118[120] = v37;
    *(uint32_u *)&local_118[124] = v22;
    *(uint32_u *)&local_118[128] = v72;
    v73 = *(uint32_u *)local_180;
    *(uint32_u *)&local_118[132] = v63;
    *(uint32_u *)&local_118[136] = v59;
    *(uint32_u *)&local_118[140] = v62;
    *(float_u *)&local_118[144] = v58;
    *(uint32_u *)&local_118[148] = v73;
    v74 = v65 << 1;
    v75 = v66 << 5;
    v76 = (v30 << 3) + a13;
    *(uint32_u *)&local_118[152] = *(uint32_u *)local_164;
    *(uint8_t *)&local_118[156] = v76 | v74 | (v60 << 2) | v75 | ((v73 != 0) << 4);
    ((void (*)(FD_ANYARGS))sub_142018100)(local_118, __noarg, v74, v75);
    return;
}
