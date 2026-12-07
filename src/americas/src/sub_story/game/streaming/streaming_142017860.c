#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142017860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_142017860(void *a1, void *a2, void *a3, void *a4)
{
    struct s_142017860_32 *v1;
    struct s_142017860_33 *v2;
    uint64_t v3, v5, v16;
    uint32_t v4;
    v256_t v6, v7, v8, v9, v10, v11;
    uint128_t v12, v13;
    void *v14;
    struct s_142017860_36 *v15;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[8];
    uint8_t local_d88[1216];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142017860_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x898_64;
    if (((v3 != (uint64_t)a1) | (v3 == 0)) != 0) {
        return;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v4 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_d90, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_d88[1016];
        v7 = *(v256_u *)&local_d88[1093];
        v8 = *(v256_u *)&local_d88[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d88[1048];
        v9 = *(v256_u *)&local_d88[1136];
        *(v256_u *)&local_8a0[1101] = v7;
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1024] = v6;
        v10 = *(v256_u *)&local_d88[1168];
        *(v256_u *)local_428 = v9;
        v11 = *(v256_u *)&local_d88[1184];
        *(v256_u *)&local_428[32] = v10;
        *(v256_u *)&local_428[48] = v11;
    }
    *(ptr_u *)local_db8 = local_d88;
    *(uint128_u *)&local_db8[8] = 0;
    *(uint64_u *)&local_db8[24] = 0x1ffffffff;
    *(ptr_u *)local_8c8 = local_428;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    *(v256_u *)&local_d88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d88[40] = 0xffff;
    sub_144f65500(local_428, local_d88, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    v12 = *(uint128_t *)a2;
    v13 = v_fsub32x4(v12, *(uint128_u *)a3);
    v14 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v13;
    local_dc8 = v12;
    sub_1451ae4b0(v14, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 2;
    *(uint64_u *)&local_8a0[1104] = 0x200000;
    if ((uint8_t)sub_1400d0610(local_8c8, 0) != 0) {
        v15 = *(ptr_u *)local_db8;
        *(uint128_t *)a2 = *(uint128_t *)v15;
        *(uint128_t *)a3 = *(uint128_t *)((void *)v15 + 16);
        *(uint32_u *)a4 = v15->f0x1c_32;
        *(uint32_u *)(a4 + 4) = v15->f0xc_32;
    }
    sub_144e510e0(local_db8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v16 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v16 && v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}
