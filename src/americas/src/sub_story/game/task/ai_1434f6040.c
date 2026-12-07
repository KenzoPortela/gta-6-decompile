#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"

void sub_1434f6040(struct class_146416460 *a1)
{
    struct s_1434f6040_32 *v1;
    struct s_1434f6040_33 *v2;
    uint32_t v3, v8;
    struct s_1434f6040_35 *v4;
    struct s_140e23c50_0 *v5;
    struct s_1434f6040_36 *v6;
    uint128_t v7, v9, v10, v11;
    uint8_t v12;
    uint8_t local_a8[36];
    uint128_t local_78;
    uint8_t local_68[32];

    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return;
    }
    v1 = (struct s_1434f6040_32 *)a1->f0x10_64;
    v2 = (struct s_1434f6040_33 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v2->f0x10_32, v2->f0x18_64, v1) != 0) {
        return;
    }
    *(uint8_t *)(sub_144e371c0(v1->f0x9c_32) + 98) = 1;
    v3 = v1->f0x9c_32;
    v4 = (struct s_1434f6040_35 *)sub_144dd79f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
        if (v5 != NULL) {
            sub_140e232d0(v5, 0xbd8817db, 4, 0.0, 0, 0, v4->f0x11e8_64 + 0x28a0);
        }
    }
    v6 = (struct s_1434f6040_36 *)sub_141a2c9d0(a1);
    if (v6 != NULL) {
        v7 = *(uint128_t *)((void *)v6 + 96);
        v8 = v6->f0x50_32;
        local_78 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_78, local_a8);
        v9 = v_fsub32x4(*(uint128_t *)local_a8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
        if ((((int32_t)((uint32_t)(v7 >> 64) & 0x7fffffff) < 2139095040) & ((v12 >> 1) & v12) & (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) == 1) {
            *(ptr_u *)local_a8 = v1;
            *(uint128_t *)&local_a8[16] = v7;
            *(uint32_u *)&local_a8[32] = v8;
            *(ptr_u *)local_68 = local_a8;
            *(ptr_u *)&local_68[8] = (void *)sub_1434e9a80;
            *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_68);
        }
    }
    return;
}
