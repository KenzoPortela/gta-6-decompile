#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436c9d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/camera/camera_142533d00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"

int32_t class_146493d60__vf50(uint64_t a1, void *a2)
{
    struct s_1436c9d90_32 *v1;
    uint32_t v2, v4;
    struct s_140217560_2 *v3;
    struct s_1436c9d90_33 *v5;
    uint64_t v6;
    struct s_1436c9d90_34 *v7;
    struct s_1436c9d90_35 *v8;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140217560_2 *)sub_144e58980(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1436c9d90_33 *)sub_1451e0ce0(v1, 0x579ffac8, v3);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x8_32;
        }
        if ((uint8_t)sub_14385a970(v1, v3, 0xb1aebe06, v6) == 0) {
            return 945;
        }
        v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    }
    if ((uint8_t)sub_142533d00(v4) != 0) {
        return 229;
    }
    v7 = (struct s_1436c9d90_34 *)sub_144da6540(v4);
    if (v7 != NULL) {
        v8 = (struct s_1436c9d90_35 *)v7->f0x10a8_64;
        if (v8 != NULL && v8->f0xc58_32 == 1) {
            return 229;
        }
    }
    return 1;
}
