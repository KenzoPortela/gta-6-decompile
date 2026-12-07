#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb3d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140769190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032af0.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1453bb3d0(struct s_1453bb3d0_0 *a1, void *a2)
{
    struct s_1453bb3d0_32 *v1;
    uint32_t v2, v9;
    struct s_1453bb3d0_33 *v3;
    uint8_t v4, v6, v8, v10, v11;
    struct s_1453bb3d0_34 *v5;
    uint64_t v7;
    struct s_140769190_0 *v12;

    v1 = (struct s_1453bb3d0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1453bb3d0_33 *)sub_144eb34d0(v2);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v4 = (v3->f0x10_8 & 2) == 0;
    }
    v5 = (struct s_1453bb3d0_34 *)sub_144dc3fe0(v2);
    if (v5 != NULL) {
        v6 = v5->f0x40_64 != 0;
    } else {
        v6 = 0;
    }
    v7 = sub_144e3cd10(v2);
    v8 = (a1->f0x8_8 & 4) == 0;
    if ((uint8_t)v7 != 0 || v6 != 0 || (v8 | v4) != 0) {
        v9 = a1->f0x54_32;
        v10 = ~(uint8_t)v7 & ((uint8_t)(v1->f0xfa_8 - 15) > 252);
        v11 = (v9 < 4) & v10;
        if (v10 != 0 || v9 > 3) {
            return v11;
        }
        if ((v4 | v6) != 1) {
            v11 = 1;
        } else {
            if (1e-6f > a1->f0x44_f32) {
                v12 = (struct s_140769190_0 *)sub_144e24670(v2);
                if (v12 != NULL) {
                    return sub_140769190(v12);
                }
            }
            v11 = 0;
        }
    } else {
        v11 = 1;
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
    }
    return v11;
}
