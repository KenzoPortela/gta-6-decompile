#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff0010.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_141ff0010(struct class_1463ba0c0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v6;
    uint64_t v2, v10, v11;
    struct s_141ff0010_32 *v4;
    uint8_t v5;
    struct s_141ff0010_33 *v7;
    struct s_141ff0010_35 *v8;
    void *v9;
    struct s_141ff0010_34 *v12;
    uint32_t local_34;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v2 = sub_1408fe640(a1, v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_141ff0010_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        v3 = (rsi & 0xffffffffffffff00) | ((a1->f0x20_64 != 0) & (a1->f0x68_32 != 0));
    } else {
        v5 = v4->f0x30_8;
        v6 = v4->f0x9c_32;
        v7 = (struct s_141ff0010_33 *)sub_1408fea30(a1, v5, v6);
        if (v7 == NULL) {
            if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                return v3;
            }
            if (v5 == 4) {
                v8 = (struct s_141ff0010_35 *)sub_144f031d0(v6);
                if (v8 == NULL) {
                    return 0;
                }
                v9 = (void *)v8->f0x70_64;
                v10 = 1;
                v11 = 0;
            } else {
                if (v5 != 3) {
                    return 0;
                }
                v12 = (struct s_141ff0010_34 *)sub_144da10f0(v6);
                if (v12 == NULL) {
                    return 0;
                }
                v9 = (void *)v12->f0x658_64;
                v10 = 1;
                v11 = 1;
            }
            if (sub_144f3ea60(v9, v10, v11) != 0) {
                return v3;
            }
        } else {
            local_34 = 0xffffffff;
            if ((uint8_t)sub_1408fe8b0(&local_34, v1) != 0 && (uint32_t)((int32_t)(v7->f0xd0_32 << 7) >> 25) == local_34) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}
