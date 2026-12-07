#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab1ae0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_144ab1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"

int32_t sub_144ab1ae0(struct s_144ab1ae0_0 *a1)
{
    uint64_t v1, v2, v9, v13;
    struct s_1400f0100_0 *v3;
    struct s_144ab1ae0_32 *v4;
    int16_t v5;
    void *v6;
    uint32_t v7, v10;
    uint8_t v8;
    struct s_144ab1ae0_35 *v11;
    float v12, v14;
    uint8_t local_288[24];
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint8_t local_238[512];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_248 = v1;
    *(uint64_u *)&local_248[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
    }
    v4 = (struct s_144ab1ae0_32 *)sub_140d35050(local_248);
    if (v4 == NULL) {
        v3 = NULL;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
    }
    v3 = (struct s_1400f0100_0 *)sub_144db7b80(v4->f0x9c_32);
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
    }
    v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x20_64 + 248) + 262);
    *(ptr_u *)&local_248[8] = local_238;
    *(uint64_u *)local_248 = 64;
    sub_14038a930(v3, 0x6897f5c3, local_248);
    v6 = *(ptr_u *)&local_248[8];
    v7 = *(uint32_u *)&local_248[4];
    if (v7 == 0) {
        v8 = 1;
    } else {
        v9 = (uint64_t)v7 << 3;
        for (;;) {
            sub_1450467f0(v3, local_268);
            v10 = *(uint32_u *)sub_1452c83e0(*(uint64_u *)*(uint64_u *)v6, 0);
            sub_140252ef0(local_268, local_288, v10);
            if (*(uint64_u *)&local_288[8] == 0 || *(uint64_u *)&local_288[16] == 0) goto continue_144ab1bd0;
            if ((uint32_t)sub_1452c8460(local_288) != (uint32_t)v5) goto continue_144ab1bd0;
            v11 = *(ptr_u *)v6;
            v12 = v11->f0x10_f32;
            v13 = v11->f0x8_64;
            if (v13 == 0) {
                v13 = *(uint64_u *)(v11->f0x0_64 + 16) + 8;
            }
            v14 = v12 / *(float_u *)v13;
            v8 = 0;
            v3 = (struct s_1400f0100_0 *)(uint64_t)(uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v14), 0) & v_fcmp_olt32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32)));
            break;
        continue_144ab1bd0:
            if (v9 == 8) {
                v8 = 1;
                break;
            }
            v6 = v6 + 8;
            v9 = v9 - 8;
        }
        v6 = *(ptr_u *)&local_248[8];
    }
    *(uint32_u *)&local_248[4] = 0;
    if ((void *)local_238 != v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    if (v8 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
    }
    v3 = NULL;
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
}
