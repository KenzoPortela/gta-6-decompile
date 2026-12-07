#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142040310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t class_1464dc950__vf50(uint64_t a1, void *a2)
{
    struct s_142040310_32 *v1, *v5;
    struct s_142040310_33 *v2;
    struct s_142040310_34 *v3;
    uint32_t v4, v8;
    struct s_142040310_35 *v6;
    struct s_142040310_36 *v7;
    struct s_142040310_37 *v9;
    uint64_t v10, v11, v12;
    struct s_14067e5b0_2 *v13;
    void *v14;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_142040310_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return 1;
    }
    v3 = (struct s_142040310_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140bd27a0(v1, v3, 0x61fc0caf) != 0) {
        v4 = 946;
    } else {
        v5 = *(ptr_u *)a2;
        v6 = (struct s_142040310_35 *)sub_144da6540(v5->f0x9c_32);
        if (v6 == NULL) {
            return 1;
        }
        v7 = (struct s_142040310_36 *)v6->f0x10a0_64;
        if (v7 == NULL) {
            v4 = 1;
        } else {
            v8 = v3->f0x9c_32;
            v9 = (struct s_142040310_37 *)sub_144eb3780(v8);
            if (v9 == NULL) {
                v4 = 1;
            } else {
                v10 = sub_1450e1ce0(v8, v5, 1, 1, 0);
                v11 = sub_14096c700(v3);
                v12 = v9->f0x8_64;
                v13 = (struct s_14067e5b0_2 *)sub_145305110(v12, (uint32_t)v10);
                v14 = (void *)sub_145305110(v12, (uint32_t)v11);
                if ((uint8_t)sub_14067e5b0(v7->f0x2b48_64, 0xa395b45a, v13, v14) == 0) {
                    v4 = 180;
                } else {
                    v4 = 1;
                }
            }
        }
    }
    return v4;
}
