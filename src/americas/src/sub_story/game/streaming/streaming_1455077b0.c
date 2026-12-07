#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455077b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/streaming/streaming_145507a00.h"

void sub_1455077b0(uint64_t a1)
{
    uint64_t v1, v2, v5, v6, v8;
    struct s_1455077b0_33 *v3;
    uint16_t v4, v7;
    void *v9;
    uint32_t v10;
    struct s_1455077b0_34 *v11;
    uint64_t local_180;
    uint8_t local_178[20];
    uint8_t local_150[18];
    uint8_t local_138[128];

    if ((uint8_t)sub_144f205e0(a1) == 0) {
        return;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1455077b0_33 *)sub_144f205d0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x98_16;
    if (v4 == 0) {
        return;
    }
    v5 = 8;
    v6 = 0;
    v7 = v4;
    for (;;) {
        v8 = v3->f0x90_64 + v5;
        v9 = (void *)(v8 - 8);
        if (*(uint32_u *)v9 != 0) {
            local_180 = (uint64_t)v3;
            sub_14524a900(local_178);
            *(uint32_u *)local_178 = *(uint32_u *)v9;
            *(uint32_u *)&local_178[12] = 0;
            *(uint32_u *)&local_178[16] = *(uint32_u *)v8;
            *(uint8_t *)&local_150[16] = *(uint8_t *)&local_150[16] & 0x80;
            *(uint8_t *)&local_150[17] = *(uint8_t *)&local_150[17] & 0xf0;
            v10 = *(uint32_u *)(v8 - 4);
            sub_144fd9dd0(local_138, sub_14023cb90());
            sub_145507a00(local_150);
            sub_144fd9d80(*(uint64_u *)local_138);
            v11 = *(ptr_u *)&local_150[8];
            *(uint128_t *)v11 = 0;
            *(uint64_u *)((void *)v11 + 16) = 0;
            *(uint64_u *)((void *)v11 + 24) = 0x3f80000000000000;
            v11->f0x20_32 = v10;
            v11->f0x24_64 = 0x3f80000000000000;
            v11->f0x2c_32 = 0xffffffff;
            v11->f0x34_32 = 0;
            *(uint64_u *)local_138 = v1;
            *(ptr_u *)&local_138[8] = local_178;
            *(uint64_u *)&local_138[24] = 0;
            *(uint64_u *)&local_138[32] = 0x3f800000;
            *(uint64_u *)&local_138[40] = 0;
            *(uint64_u *)&local_138[48] = 0x3f80000000000000;
            *(uint64_u *)&local_138[56] = 0;
            *(uint64_u *)&local_138[64] = 0;
            *(uint64_u *)&local_138[72] = 0x3f800000;
            *(uint128_t *)&local_138[80] = 0;
            *(uint64_u *)&local_138[96] = 0x3f8000003f800000;
            *(uint64_u *)&local_138[104] = 0x3f8000003f800000;
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_150[8];
            *(uint32_u *)&local_138[112] = v6;
            *(uint32_u *)&local_138[116] = 0xffffffff;
            *(uint16_u *)&local_138[120] = 256;
            *(float_u *)&local_138[124] = (float)*(int32_u *)v8;
            sub_144e8de60(local_138);
            sub_1451f32f0(local_178);
            v3 = (struct s_1455077b0_33 *)local_180;
            v7 = v3->f0x98_16;
        }
        v6 = v6 + 1;
        v5 = v5 + 12;
        if (v6 >= v7) break;
    }
    return;
}
