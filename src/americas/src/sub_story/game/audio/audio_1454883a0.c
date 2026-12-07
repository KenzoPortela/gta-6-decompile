#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/peds/peds_140ba35e0.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

int32_t sub_1454883a0(struct s_1454883a0_0 *a1)
{
    uint32_t v1, v2, v5, v8;
    struct s_1454883a0_33 *v3;
    struct s_1454883a0_34 *v4;
    uint64_t v6, v11, v13;
    struct s_1454883a0_35 *v7;
    struct s_1454883a0_36 *v9;
    void *v10;
    struct s_144ee68e0_0 *v12;
    struct s_1454883a0_32 *v14;
    uint32_t local_5c;
    uint32_t local_58;
    uint128_t local_48;

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        v2 = v1 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0) {
            v3 = (struct s_1454883a0_33 *)sub_144ee58e0((uint32_t)(int16_t)v1);
            if (v3 == NULL) {
                return 0;
            }
            sub_144d9d8a0((uint16_t)v2, &local_5c);
            if ((uint8_t)sub_144ee5f50(v3, local_5c) == 0) {
                return 0;
            }
            v4 = (struct s_1454883a0_34 *)sub_144e23bb0(a1->f0x9c_32);
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                return v5;
            }
            v6 = v4->f0x1d0_64;
            if (v6 == 0) {
                return v5;
            }
            v7 = (struct s_1454883a0_35 *)sub_140ba35e0(v6);
            if (v7 == NULL) {
                return v5;
            }
            v8 = v7->f0x4_32;
            if (v8 == 0) {
                return v5;
            }
            v9 = (struct s_1454883a0_36 *)v3->f0xc8_64;
            if (v9 == NULL) {
                return v5;
            }
            v10 = (void *)v7->f0x8_64;
            v11 = (uint64_t)v8 << 2;
            v12 = *(ptr_u *)(v9->f0x20_64 + 216);
            v13 = 0;
            do {
                sub_144ee68e0(v12, &local_58, *(uint32_u *)(v10 + v13));
                if ((uint8_t)sub_144ee5f50(v3, local_58) == 0) {
                    return 0;
                }
                v13 = v13 + 4;
            } while (v11 != v13);
            return v5;
        }
    }
    v14 = (struct s_1454883a0_32 *)sub_144e591d0(a1->f0x9c_32);
    if (v14 == NULL || v14->f0x120_8 == 0) {
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_58);
        v5 = (uint32_t)sub_144ee5a70(&local_58);
        return v5;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
