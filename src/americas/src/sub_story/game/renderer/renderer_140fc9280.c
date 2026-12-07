#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932950.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_140fc9280(void *a1, struct s_142f8ca10_0 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    struct s_140fc9280_32 *v1, *v3;
    bool v2;
    uint128_t v4, v5, v6, v7, v8, v14, v15, v20, v21, v32, v33, v36, v39;
    uint32_t v9, v11, v12, v16, v23;
    struct s_140590360_0 *v10;
    struct s_140fc9280_33 *v13;
    struct s_140fc9280_34 *v17;
    struct s_140fc9280_42 *v18;
    float v19;
    uint64_t v22, v24, v34, v35;
    v256_t v25, v26, v27, v28, v29, v30;
    struct s_144f65500_0 *v31;
    struct s_140fc9280_39 *v37;
    struct s_140fc9280_40 *v38;
    uint32_t local_e8c;
    uint8_t local_e88[16];
    uint128_t local_e78;
    uint8_t local_e60[37];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[1296];

    v1 = (struct s_140fc9280_32 *)sub_144fa45e0(a2, 1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_140fc9280_32 *)sub_144fbbe70(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_144fbdf60(v3, local_de8);
            v4 = *(uint32_u *)&local_dc0[16];
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            *(uint128_t *)a1 = v5;
            return;
        }
    }
    if (a5 == 0) {
        v6 = *(uint32_u *)&g_149e43e4c;
        v7 = *(uint32_u *)&g_149e43e48;
        local_df8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        local_e08 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        if ((uint8_t)sub_141932950(a2, &local_e08, &local_df8) != 0) {
            sub_144fa06a0(a2, local_de8);
            v8 = *(uint32_u *)&local_de8[8];
            v5 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            *(uint128_t *)a1 = v5;
            return;
        }
    }
    if (((a3 ^ 1) | v2) != 0) {
        *(uint64_u *)a1 = 0xc9742400c9742400;
        *(uint64_u *)(a1 + 8) = 0xc9742400c9742400;
        if (v2) goto L_b21;
    } else if ((uint8_t)sub_140590560(v1) != 0) {
        v9 = v1->f0x9c_32;
        v10 = (struct s_140590360_0 *)sub_1450da490(v9);
        if (v10 == NULL) {
            sub_14152e8a0(local_de8, v9);
            *(uint128_t *)a1 = *(uint128_t *)local_de8;
            v11 = v9;
            goto L_b15;
        }
        sub_140590360(v10, 1);
    }
    v12 = v1->f0x9c_32;
    sub_14152e8a0(local_de8, v12);
    *(uint128_t *)a1 = *(uint128_t *)local_de8;
    if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v11 = v12;
L_b15:
    if (v1->f0x30_8 == 3) {
        v13 = (struct s_140fc9280_33 *)sub_144e63d10(v11);
        if (v13 != NULL) {
            sub_1406e5a30((void *)v13 + 1600, local_de8);
            v14 = *(uint32_u *)&local_de8[8];
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            *(uint128_t *)a1 = v15;
            if ((v_fcmp_une32x4(v15, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            v16 = v1->f0x9c_32;
            if ((uint8_t)sub_144f399e0(v16) != 0) {
                v17 = (struct s_140fc9280_34 *)sub_144f12500(v16);
                if (v17 != NULL) {
                    if (*(uint32_u *)(sub_144f124c0(v17->f0x30_64, 0) + 780) == 0) {
                        v18 = (struct s_140fc9280_42 *)v13->f0x928_64;
                        if (v18 != NULL) {
                            v19 = v18->f0x28_f32;
                            local_e28 = *(uint128_t *)((void *)v1 + 112);
                            sub_144dc3790(&local_e28, local_de8);
                            v20 = (uint128_t)as_u32(*(float_u *)&local_de8[8] - v19);
                            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                            *(uint128_t *)a1 = v21;
                            if ((v_fcmp_une32x4(v21, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b21:
    if (a3 != 0) {
        local_e8c = 0;
        local_e78 = 0;
        sub_142f8ca10(a2, &local_e8c, &local_e78);
        if (v2) {
            sub_144fa06a0(a2, local_e88);
        } else {
            v22 = local_e8c;
            local_e18 = local_e78;
            sub_142f8cad0(local_e88, v1, v22, &local_e18);
        }
        *(uint32_u *)&local_948[368] = 0;
        *(uint128_u *)&local_948[376] = 0;
        *(ptr_u *)&local_948[392] = local_7b8;
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_7b8[48] = 128;
        *(uint32_u *)&local_7b8[568] = 0;
        sub_144f63ee0(local_578);
        if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
            memcpy(local_de8, local_578, 1296);
        } else {
            v23 = *(uint32_u *)&local_578[36];
            *(v256_u *)local_de8 = *(v256_u *)local_578;
            *(uint64_u *)&local_de8[32] = 256;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 2;
                if (v23 >= 257) {
                    *(uint32_u *)&local_de8[32] = v23;
                }
                memcpy(local_dc0, &local_578[40], v24);
                *(uint32_u *)&local_de8[36] = v23;
            }
            v25 = *(v256_u *)&local_578[1096];
            v26 = *(v256_u *)&local_578[1128];
            v27 = *(v256_u *)&local_578[1064];
            *(v256_u *)&local_dc0[1101] = *(v256_u *)&local_578[1141];
            *(v256_u *)&local_dc0[1088] = v26;
            *(v256_u *)&local_dc0[1056] = v25;
            v28 = *(v256_u *)&local_578[1184];
            v29 = *(v256_u *)&local_578[1216];
            *(v256_u *)&local_dc0[1024] = v27;
            *(v256_u *)local_948 = v28;
            *(v256_u *)&local_948[32] = v29;
            v30 = *(v256_u *)&local_578[1264];
            *(v256_u *)&local_948[64] = *(v256_u *)&local_578[1248];
            *(v256_u *)&local_948[80] = v30;
        }
        *(ptr_u *)local_de8 = local_948;
        sub_14157ae30(local_de8, v1, local_e88, -1.0f);
        *(ptr_u *)&local_948[376] = local_e60;
        *(v256_u *)&local_578[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_578 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_578[32] = 0xffffffff00000000;
        *(ptr_u *)local_e60 = local_578;
        *(uint16_u *)&local_578[40] = 0xffff;
        v31 = *(ptr_u *)local_de8;
        *(uint128_u *)&local_e60[8] = 0;
        *(uint64_u *)&local_e60[24] = 0x1ffffffff;
        *(uint32_u *)&local_e60[32] = 0;
        *(uint8_t *)&local_e60[36] = 0;
        sub_144f65500(v31, local_578, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_de8 + 16) = local_e60;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_de8, 0, 1)   != 0) {
            v32 = *(uint32_u *)(*(uint64_u *)local_e60 + 8);
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            *(uint128_t *)a1 = v33;
            if ((v_fcmp_une32x4(v33, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                sub_144e510e0(local_e60);
                *(uint64_u *)&local_7b8[48] = 128;
                *(uint32_u *)&local_948[388] = 0;
                v34 = *(uint64_u *)&local_948[392];
                if ((uint64_t)local_7b8 != v34 && v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)&local_948[384] = 6;
                *(uint64_u *)&local_948[392] = 0;
                sub_144f67c80(local_de8);
                return;
            }
        }
        sub_144e510e0(local_e60);
        *(uint64_u *)&local_7b8[48] = 128;
        *(uint32_u *)&local_948[388] = 0;
        v35 = *(uint64_u *)&local_948[392];
        if ((uint64_t)local_7b8 != v35 && v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_948[392] = 0;
        sub_144f67c80(local_de8);
    }
    if ((uint8_t)a4 == 0) {
        return;
    }
    sub_144fa06a0(a2, local_de8);
    v36 = *(uint32_u *)&local_de8[8];
    *(uint128_t *)a1 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    if (v2) {
        return;
    }
    v37 = (struct s_140fc9280_39 *)sub_145112f90(v1->f0x9c_32);
    if (v37 == NULL) {
        return;
    }
    v38 = (struct s_140fc9280_40 *)v37->f0x10_64;
    if (v38 == NULL) {
        return;
    }
    local_e38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e38, local_de8);
    v39 = (uint128_t)as_u32(*(float_u *)(v38->f0x48_64 + 160) + *(float_u *)&local_de8[8]);
    v5 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    *(uint128_t *)a1 = v5;
    return;
}
