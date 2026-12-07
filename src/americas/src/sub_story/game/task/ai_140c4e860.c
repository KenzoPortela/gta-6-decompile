#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/task/ai_140c4e960.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_140c4e860(struct s_1416b2240_0 *a1, struct s_140c4e860_1 *a2)
{
    uint32_t v1;
    struct s_140c4e860_32 *v2;
    struct s_140c4e860_34 *v3;
    struct s_140c4e860_33 *v4;
    struct s_140c4e860_37 *v5;
    struct s_140c4e860_35 *v6;
    struct s_140c4e860_36 *v7;
    uint64_t v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140c4e860_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_140c4e860_33 *)v2->f0x88_64;
        if (v4 != NULL) {
            v5 = (struct s_140c4e860_37 *)v4->f0x20_64;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_140c4e860_34 *)v5->f0x28_64;
            }
        } else {
            v3 = NULL;
        }
    }
    v6 = (struct s_140c4e860_35 *)sub_1450ab0f0(v1);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_140c4e860_36 *)v6->f0x18_64;
    }
    v8 = sub_140c4e960(v1);
    if ((uint8_t)v8 != 0) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    v8 = sub_144e72530(v1);
    if ((uint8_t)v8 != 0) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    if (v3 != NULL) {
        v8 = v3->f0x10_64;
        if ((*(uint8_t *)(v8 + 840) & 0x10) != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
        if ((*(uint8_t *)(v8 + 844) & 0x20) != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    }
    v8 = sub_1407a9930(v1);
    if (v7 == NULL || (uint8_t)v8 == 0 || (v7->f0x4d0_8 & 2) == 0) {
        v8 = sub_1416b2240(a1, a2, 0, 0, 0, 0, 0);
        if ((int32_t)v8 <= 2) {
            return sub_1404a60b0(a2->f0x9c_32, 0, 1);
        }
    }
    return (v8 & 0xffffffffffffff00) | 1;
}
