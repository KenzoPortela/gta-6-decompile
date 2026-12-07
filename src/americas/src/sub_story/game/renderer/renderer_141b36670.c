#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141b36670(void *a1, struct s_142f8ca10_0 *a2)
{
    struct s_141b36670_32 *v1;
    uint128_t v2, v3, v14, v15, v16;
    uint64_t v4, v6, v17;
    uint32_t v5;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_144f65500_0 *v13;
    uint32_t local_e4c;
    uint8_t local_e48[16];
    uint128_t local_e38;
    uint8_t local_e20[37];
    uint8_t local_df8[12];
    uint128_t local_de8;
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if ((uint8_t)sub_144fa4610(a2) != 0) {
        v1 = (struct s_141b36670_32 *)sub_144fa45e0(a2, 1);
        sub_140fc9280(local_8c8, a2, 0, 0, 0);
        v2 = *(uint128_t *)local_8c8;
        if ((v_fcmp_une32x4(v2, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)sub_140590560(v1) == 0) {
                *(uint128_t *)a1 = v2;
                return;
            }
        }
        if (v1 == NULL) {
            local_e4c = 0;
            local_e38 = 0;
            sub_142f8ca10(a2, &local_e4c, &local_e38);
            sub_144fa06a0(a2, local_e48);
        } else {
            sub_142f8c9a0(v1);
            sub_14152e8a0(local_8c8, v1->f0x9c_32);
            v3 = *(uint128_t *)local_8c8;
            if ((v_fcmp_une32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)a1 = v3;
                return;
            }
            local_e4c = 0;
            local_e38 = 0;
            sub_142f8ca10(a2, &local_e4c, &local_e38);
            v4 = local_e4c;
            local_de8 = local_e38;
            sub_142f8cad0(local_e48, v1, v4, &local_de8);
        }
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        sub_144f63ee0(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8c8, local_dd8, 1296);
        } else {
            v5 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                if (v5 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v5;
                }
                memcpy(local_8a0, &local_dd8[40], v6);
                *(uint32_u *)&local_8c8[36] = v5;
            }
            v7 = *(v256_u *)&local_dd8[1096];
            v8 = *(v256_u *)&local_dd8[1128];
            v9 = *(v256_u *)&local_dd8[1064];
            *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
            *(v256_u *)&local_8a0[1088] = v8;
            *(v256_u *)&local_8a0[1056] = v7;
            v10 = *(v256_u *)&local_dd8[1184];
            v11 = *(v256_u *)&local_dd8[1216];
            *(v256_u *)&local_8a0[1024] = v9;
            *(v256_u *)local_428 = v10;
            *(v256_u *)&local_428[32] = v11;
            v12 = *(v256_u *)&local_dd8[1264];
            *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
            *(v256_u *)&local_428[80] = v12;
        }
        *(ptr_u *)local_8c8 = local_428;
        sub_14157ae30(local_8c8, v1, local_e48, -1.0f);
        *(ptr_u *)&local_428[376] = local_e20;
        *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
        *(ptr_u *)local_e20 = local_dd8;
        *(uint16_u *)&local_dd8[40] = 0xffff;
        v13 = *(ptr_u *)local_8c8;
        *(uint128_u *)&local_e20[8] = 0;
        *(uint64_u *)&local_e20[24] = 0x1ffffffff;
        *(uint32_u *)&local_e20[32] = 0;
        *(uint8_t *)&local_e20[36] = 0;
        sub_144f65500(v13, local_dd8, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e20;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8c8, 0, 1)   != 0) {
            v14 = *(uint32_u *)(*(uint64_u *)local_e20 + 8);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            if ((v_fcmp_une32x4(v15, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b19;
        }
        sub_144fa06a0(a2, local_df8);
        v16 = *(uint32_u *)&local_df8[8];
        v15 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    L_b19:
        *(uint128_t *)a1 = v15;
        sub_144e510e0(local_e20);
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v17 = *(uint64_u *)&local_428[392];
        if ((uint64_t)local_298 != v17 && v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(local_8c8);
        return;
    }
    v3 = u128(0xc9742400c9742400, 0xc9742400c9742400);
    *(uint128_t *)a1 = v3;
    return;
}
