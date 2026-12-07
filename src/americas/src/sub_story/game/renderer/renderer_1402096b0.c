#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/audio/audio_144f60ae0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void *sub_1402096b0(struct s_1402096b0_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1402096b0_32 *v1;
    void *v2, *v13;
    uint128_t v3, v4, v15;
    uint32_t v5;
    uint64_t v6, v16, v18, v20, v21;
    v256_t v7, v8, v9, v10, v11, v12;
    uint8_t v14, v17, v19;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[32];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_1402096b0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_1402096b0_32 *)sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
        if (v1 != NULL) {
            if ((uint8_t)(*(uint8_t *)((void *)v1 + 250) - 9) < 3) {
                return (void *)v1;
            }
            VCALL(v1, 71)(v1, local_dd8);
            v2 = (void *)a1 + 112;
            local_e08 = *(uint128_t *)v2;
            sub_144dc3790(&local_e08, &local_de8);
            v3 = local_de8;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)&local_dd8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_dd8, v3)) & 7) != 0) {
                v1 = NULL;
            } else {
                sub_145225c10(a1->f0x9c_32, &local_df8);
                v4 = local_df8;
                *(uint128_u *)&local_428[376] = 0;
                *(ptr_u *)&local_428[392] = local_298;
                *(uint32_u *)&local_428[384] = 6;
                *(uint64_u *)&local_298[48] = 128;
                *(uint32_u *)&local_298[568] = 0;
                sub_1451ae520(local_db8);
                if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
                    memcpy(local_8c8, local_db8, 1264);
                } else {
                    v5 = *(uint32_u *)&local_db8[36];
                    *(v256_u *)local_8c8 = *(v256_u *)local_db8;
                    *(uint64_u *)&local_8c8[32] = 256;
                    if (v5 != 0) {
                        v6 = (uint64_t)v5 << 2;
                        if (v5 >= 257) {
                            *(uint32_u *)&local_8c8[32] = v5;
                        }
                        memcpy(local_8a0, local_d90, v6);
                        *(uint32_u *)&local_8c8[36] = v5;
                    }
                    v7 = *(v256_u *)&local_d90[1024];
                    v8 = *(v256_u *)&local_d90[1101];
                    v9 = *(v256_u *)&local_d90[1088];
                    *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
                    v10 = *(v256_u *)&local_d90[1144];
                    *(v256_u *)&local_8a0[1101] = v8;
                    *(v256_u *)&local_8a0[1088] = v9;
                    *(v256_u *)&local_8a0[1024] = v7;
                    v11 = *(v256_u *)&local_d90[1176];
                    *(v256_u *)local_428 = v10;
                    v12 = *(v256_u *)&local_d90[1192];
                    *(v256_u *)&local_428[32] = v11;
                    *(v256_u *)&local_428[48] = v12;
                }
                *(ptr_u *)local_8c8 = local_428;
                *(uint32_u *)&local_428[368] = 1;
                v13 = (void *)sub_144febb80(local_8c8);
                local_e28 = v_fadd32x4(v4, u128(0x41200000, 0x0));
                local_e18 = v4;
                sub_1451ae4b0(v13, &local_e18, &local_e28);
                sub_140ea2430(local_8c8, v1, 0);
                *(uint64_u *)&local_8a0[1096] = 384;
                *(uint64_u *)&local_8a0[1104] = 0x800000;
                if ((uint8_t)sub_1400d0610(local_8c8, 0) == 0) {
                    v1 = NULL;
                } else {
                    v14 = *(uint8_t *)((void *)v1 + 250);
                    if (v14 <= 6) {
                        if (((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1) {
                            local_e38 = *(uint128_t *)v2;
                            sub_144dc3790(&local_e38, local_db8);
                            v15 = sub_1400c69e0(local_db8, 0, 0.6f, 0);
                            if (0.5f > as_f32((uint32_t)sub_144f60cd0(sub_144e552d0((uint8_t)*(uint32_u *)(a1->f0x28_64 + 196)), v15))) {
                                v1 = NULL;
                            }
                        }
                    }
                }
                *(uint64_u *)&local_298[48] = 128;
                *(uint32_u *)&local_428[388] = 0;
                v16 = *(uint64_u *)&local_428[392];
                if ((uint64_t)local_298 != v16 && v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)&local_428[384] = 6;
                *(uint64_u *)&local_428[392] = 0;
                sub_144f67c80(local_8c8);
            }
        }
    } else {
        if ((a2 | (uint8_t)a3) != 1) {
            return (void *)v1;
        }
        v17 = 1;
        v18 = sub_1450e1ce0(v1->f0x9c_32, a1, 1, 1, 0);
        if (a2 == 0) {
            v19 = 1;
        } else {
            v20 = sub_140225900(v1, (uint32_t)v18);
            v19 = (uint8_t)v20 ^ 1;
        }
        if ((uint8_t)a3 != 0) {
            v21 = sub_140c4c520(v1, (uint32_t)v18);
            v17 = (uint8_t)v21 ^ 1;
        }
        v1 = (struct s_1402096b0_32 *)(v19 == 0 ? 0 : (v17 == 0 ? 0 : (uint64_t)v1));
    }
    return (void *)v1;
}
