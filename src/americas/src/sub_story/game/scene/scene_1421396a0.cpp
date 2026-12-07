#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421396a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void class_1466ccf90::vf12()
{
    uint8_t v1, v6;
    struct s_1421396a0_32 *v2;
    struct s_1421396a0_33 *v3;
    uint64_t v4;
    struct s_1402f1ec0_0 *v5;

    v1 = this->f0x30_8;
    if (v1 == 255) {
        return;
    }
    v2 = (struct s_1421396a0_32 *)this->f0x10_64;
    v3 = (struct s_1421396a0_33 *)sub_1451af120((uint16_t)v2->f0x0_32, v2->f0x50_64);
    v4 = sub_140883a50(v3, v1);
    v5 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v5 != NULL) {
        if ((uint8_t)v4 != 0) {
            if (v3->f0x30_32 != 4) {
                return;
            }
            v6 = v3->f0x131_8;
            if (v6 == 255 || v6 != this->f0x30_8) {
                return;
            }
        }
        sub_1402f1ec0(v5);
    }
    if ((uint8_t)v4 == 0) {
        this->f0x30_8 = 255;
    }
    return;
}
