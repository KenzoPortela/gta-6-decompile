#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/audio/audio_144986900.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_145d52850(uint32_t a1, uint32_t a2)
{
    struct s_145d52850_32 *v1;
    struct s_145d52850_33 *v2;
    uint32_t v3, v5;
    struct s_145d52850_34 *v4;
    void *v6;
    struct s_145d52850_35 *v7;
    uint8_t v8, v9;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return;
    }
    v1 = (struct s_145d52850_32 *)sub_144fa4e80(a2);
    if (v1 == NULL || v1->f0x208_32 != 0x654a929e) {
        return;
    }
    v2 = (struct s_145d52850_33 *)sub_144dd0bd0(v1->f0x438_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145d52850_34 *)sub_1401b01d0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (void *)v4->f0x10_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 1)   != 0) {
                return;
            }
            v5 = v2->f0x9c_32;
        }
    }
    v7 = (struct s_145d52850_35 *)sub_1454bc500(v5);
    if (v7 != NULL) {
        v8 = v7->f0x2c2_8;
        if ((v8 & 2) == 0) {
            v9 = v8 | 2;
            v7->f0x2c2_8 = v9;
            ((void (*)(FD_ANYARGS))sub_143331e10)(v9); return;
        }
    }
    return;
}
