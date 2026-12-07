#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/audio/audio_141e791c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void *sub_141bfa3d0(struct s_141bfa3d0_0 *a1)
{
    void *v1, *v32, *v35;
    struct s_145025b00_1 *v2;
    uint128_t v3, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v4, v5, v24;
    int32_t v6;
    v256_t v7, v26, v27, v28, v29, v30, v31;
    uint8_t v12, v16;
    uint64_t v25, v33, v34;
    uint8_t local_e80[37];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[48];
    uint8_t local_dd8[32];
    uint8_t local_db8[1173];
    uint8_t local_918[400];
    uint8_t local_788[572];
    uint8_t local_548[40];
    uint8_t local_520[1224];

    a1->f0x80_32 = (uint32_t)sub_141e791c0(a1);
    v1 = (void *)a1 + 16;
    local_e28 = *(uint128_t *)v1;
    sub_141b6ab90(local_db8, a1, &local_e28);
    *(uint128_t *)v1 = *(uint128_t *)local_db8;
    v2 = (struct s_145025b00_1 *)a1->f0x40_64;
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x5c_32;
    if (((v4 == 10) | (v2 == NULL)) != 0) {
        v5 = v4;
    } else {
        v6 = a1->f0x58_32;
        if (v6 < 1) {
            v7 = *(v256_u *)((void *)v2 + 64);
            *(v256_u *)&local_db8[16] = *(v256_u *)((void *)v2 + 80);
            *(v256_u *)local_db8 = v7;
            v8 = *(uint128_t *)((void *)v2 + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            v5 = v4;
        } else {
            sub_145025b00(local_db8, v2, (uint32_t)v6, 0, 0, 1);
            v3 = *(uint128_t *)a1;
            v10 = *(uint128_t *)&local_db8[48];
            v2 = (struct s_145025b00_1 *)a1->f0x40_64;
            v5 = a1->f0x5c_32;
        }
        v11 = (uint32_t)v3;
        v3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_db8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_db8[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_db8, v10)));
    }
    if (v2 == NULL || v5 == 10) {
        local_e38 = v3;
        v12 = (uint8_t)sub_145362640(&local_e38, local_db8);
        a1->f0x181_8 = (a1->f0x181_8 & 0x7f) | (v12 << 7);
        if (v12 != 0) {
            if (*(float_u *)local_db8 > 0.0f) {
                return NULL;
            }
        }
        if (a1->f0x5c_32 == 10) {
            sub_144f8c5c0(local_db8);
            v13 = v_fsub32x4(*(uint128_t *)local_db8, v3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= 10000.0f) {
                return NULL;
            }
        }
    }
    v16 = a1->f0x181_8;
    if ((v16 & 0x10) != 0 && (v16 & 0x20) == 0) {
        v17 = *(uint128_t *)((void *)a1 + 160);
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 7) {
            v18 = v_fsub32x4(v3, v17);
            *(ptr_u *)local_e80 = local_e18;
            *(uint128_u *)&local_e80[8] = 0;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v_fmul32x4(v18, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd))), u128(0x80000000bdcccccd, 0x8000000080000000)), v17);
            *(v256_u *)&local_e18[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_e18 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e18[32] = 0xffffffff00000000;
            *(uint16_u *)&local_e18[40] = 0xffff;
            *(uint64_u *)&local_e80[24] = 0x1ffffffff;
            *(uint32_u *)&local_e80[32] = 0;
            *(uint32_u *)&local_918[368] = 0;
            *(uint128_u *)&local_918[376] = 0;
            *(ptr_u *)&local_918[392] = local_788;
            *(uint32_u *)&local_918[384] = 6;
            *(uint64_u *)&local_788[48] = 128;
            *(uint8_t *)&local_e80[36] = 0;
            *(uint32_u *)&local_788[568] = 0;
            sub_1451ae520(local_548);
            if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
                memcpy(local_db8, local_548, 1264);
            } else {
                v24 = *(uint32_u *)&local_548[36];
                *(v256_u *)local_db8 = *(v256_u *)local_548;
                *(uint64_u *)&local_db8[32] = 256;
                if (v24 != 0) {
                    v25 = (uint64_t)v24 << 2;
                    if (v24 >= 257) {
                        *(uint32_u *)&local_db8[32] = v24;
                    }
                    memcpy(&local_db8[40], local_520, v25);
                    *(uint32_u *)&local_db8[36] = v24;
                }
                v26 = *(v256_u *)&local_520[1024];
                v27 = *(v256_u *)&local_520[1101];
                v28 = *(v256_u *)&local_520[1088];
                *(v256_u *)&local_db8[1096] = *(v256_u *)&local_520[1056];
                v29 = *(v256_u *)&local_520[1144];
                *(v256_u *)&local_db8[1141] = v27;
                *(v256_u *)&local_db8[1128] = v28;
                *(v256_u *)&local_db8[1064] = v26;
                v30 = *(v256_u *)&local_520[1176];
                *(v256_u *)local_918 = v29;
                v31 = *(v256_u *)&local_520[1192];
                *(v256_u *)&local_918[32] = v30;
                *(v256_u *)&local_918[48] = v31;
            }
            *(ptr_u *)local_db8 = local_918;
            v32 = (void *)sub_144febb80(local_db8);
            local_e58 = v_shuffle32x4(v3, v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 6, 3);
            local_e48 = v_shuffle32x4(v23, v_fadd32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 6, 3);
            sub_1451ae4b0(v32, &local_e48, &local_e58);
            *(ptr_u *)&local_918[376] = local_e80;
            sub_144f65500(*(uint64_u *)local_db8, local_e18, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_db8 + 16) = local_e80;
            *(uint64_u *)&local_db8[1136] = 0x4002004;
            *(uint64_u *)local_548 = a1->f0x40_64;
            *(uint64_u *)&local_548[8] = a1->f0x128_64;
            sub_1451ae770(local_db8, local_548, 2, 0);
            v33 = sub_1400d0610(local_db8, 0);
            *(uint64_u *)&local_788[48] = 128;
            *(uint32_u *)&local_918[388] = 0;
            v34 = *(uint64_u *)&local_918[392];
            if ((uint64_t)local_788 != v34 && v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)&local_918[384] = 6;
            *(uint64_u *)&local_918[392] = 0;
            sub_144f67c80(local_db8);
            sub_144e510e0(local_e80);
            if ((uint8_t)v33 != 0) {
                return NULL;
            }
        }
    }
    *(ptr_u *)local_db8 = a1;
    *(ptr_u *)local_dd8 = local_db8;
    *(ptr_u *)&local_dd8[8] = (void *)sub_143a0c070;
    *(ptr_u *)&local_dd8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_db8[8] = (void *)&g_14ab83ed0;
    *(ptr_u *)&local_dd8[24] = (void *)sub_140004380;
    v35 = (void *)sub_141182b20(local_dd8);
    return v35;
}
