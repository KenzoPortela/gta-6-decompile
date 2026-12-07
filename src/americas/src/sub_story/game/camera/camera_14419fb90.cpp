#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140757ff0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void class_1465b1380::vf4(uint8_t a2)
{
    uint32_t v1;
    struct s_14419fb90_32 *v2;
    struct s_14419fb90_33 *v3;

    if (a2 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_14419fb90_32 *)sub_14520d610();
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14419fb90_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = (int16_t)v3->f0xab0_16;
        }
    }
    this->f0x60_32 = v1;
    return;
}
