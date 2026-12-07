#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c16f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1438c16f0(struct s_1438c16f0_0 *a1)
{
    uint64_t v1, v2, v3, v6, v11, v25, v34, v43, v44;
    struct s_1438c16f0_32 *v4;
    uint32_t v5, v10, v33;
    struct s_1438c16f0_34 *v7;
    uint8_t v8;
    struct s_1438c16f0_35 *v9;
    uint128_t v12, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v41;
    struct s_1438c16f0_37 *v13;
    struct s_1438c16f0_39 *v14;
    uint16_t v16, v17;
    v256_t v35, v36, v37, v38, v39, v40;
    struct s_140f0a560_0 *v42;
    uint128_t local_1308;
    uint8_t local_12f8[16];
    uint128_t local_12e8;
    uint8_t local_12d8[40];
    uint8_t local_12b0[1224];
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint64_t local_578;

    __chkstk();
    sub_144ee9d60(&local_578, a1);
    v1 = local_578;
    if (v1 == 0) {
        v2 = (uint64_t)&local_578;
    } else {
        v3 = sub_14033e5b0(v1, 2);
        v2 = ((uint64_t)&local_578 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
    }
    v4 = (struct s_1438c16f0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x688_32;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v8 = v7->f0x155_8;
                if (v8 <= 15) {
                    if (((uint32_t)0x80c0 >> ((uint32_t)v8 & 0x1f)) & 1) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    local_1308 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_1308, local_12f8);
    if ((uint8_t)sub_140a28be0(local_12f8, 170) != 0) {
        return ((uint64_t)local_12f8 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_1438c16f0_35 *)sub_1450f21c0(a1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x28_64 == 0) {
        return 0;
    }
    sub_14016a100(local_de8, a1, 0x41e5d6a1);
    v10 = *(uint32_u *)local_de8;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)v11;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = *(ptr_u *)(v13->f0x8_64 + 32);
            if (v14 == NULL) {
                v15 = 0;
            } else if (v14->f0x10_8 != 6) {
                v15 = 0;
            } else {
                v16 = *(uint16_u *)&local_de8[4];
                if (v16 == 0xfffe) {
                    v15 = 0;
                } else {
                    v17 = (uint16_t)sub_1403dc2f0(v13, v16);
                    if (v17 == 0xffff || v17 >= v14->f0x9a_16) {
                        v15 = 0;
                    } else {
                        v15 = *(uint128_t *)(v14->f0x78_64 + ((uint32_t)v17 << 6) + 48);
                    }
                }
            }
            v18 = *(uint128_t *)((void *)v13 + 128);
            v19 = (uint32_t)v15;
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
            v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
            v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = ((uint128_t)v25 << 64) | v25;
            v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
            v28 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 112), 4, 5, 6, 3), v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 96), 4, 5, 6, 3), v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)v13 + 80), v27)));
            v29 = v_shuffle32x4(v28, v26, 0, 1, 2, 4);
            v30 = v_fround_rtz32x4(v_fmul32x4(v29, v23));
            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v12 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        }
    }
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_7b8[568] = 0;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_140f0a580(local_12d8);
    if (*(uint8_t *)(*(uint64_u *)local_12d8 + 30) != 3) {
        memcpy(local_de8, local_12d8, 1264);
    } else {
        v33 = *(uint32_u *)&local_12d8[36];
        *(v256_u *)local_de8 = *(v256_u *)local_12d8;
        *(uint64_u *)&local_de8[32] = 256;
        if (v33 != 0) {
            v34 = (uint64_t)v33 << 2;
            if (v33 >= 257) {
                *(uint32_u *)&local_de8[32] = v33;
            }
            memcpy(local_dc0, local_12b0, v34);
            *(uint32_u *)&local_de8[36] = v33;
        }
        v35 = *(v256_u *)&local_12b0[1024];
        v36 = *(v256_u *)&local_12b0[1101];
        v37 = *(v256_u *)&local_12b0[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_12b0[1056];
        v38 = *(v256_u *)&local_12b0[1144];
        *(v256_u *)&local_dc0[1101] = v36;
        *(v256_u *)&local_dc0[1088] = v37;
        *(v256_u *)&local_dc0[1024] = v35;
        v39 = *(v256_u *)&local_12b0[1176];
        *(v256_u *)local_948 = v38;
        v40 = *(v256_u *)&local_12b0[1192];
        *(v256_u *)&local_948[32] = v39;
        *(v256_u *)&local_948[48] = v40;
    }
    v41 = *(uint32_u *)&g_14908fcc0;
    *(ptr_u *)local_de8 = local_948;
    *(uint64_u *)&local_dc0[1096] = 4;
    *(uint64_u *)&local_dc0[1104] = 2560;
    v42 = (struct s_140f0a560_0 *)sub_144febb80(local_de8);
    *(uint128_t *)local_12d8 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    local_12e8 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v12);
    sub_140f0a560(v42, &local_12e8, local_12d8);
    v43 = sub_1400d0610(local_de8, 0);
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v44 = *(uint64_u *)&local_948[392];
    if ((uint64_t)local_7b8 != v44 && v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    sub_144f67c80(local_de8);
    return (uint64_t)(uint32_t)v43;
}
