#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140757ff0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void class_1465b1380::vf11()
{
    void *v1, *v2;
    struct s_14419fc50_32 *v3;
    uint32_t v4;
    struct s_14419fc50_33 *v5;

    if (this->f0x28_64 == 0) {
        return;
    }
    v1 = (void *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x2f96ebcd)   == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 35)(v2, this->f0x44_32);
    VCALL(v2, 10)(v2, this->f0x28_64);
    v3 = (struct s_14419fc50_32 *)sub_14520d610();
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_14419fc50_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = (int16_t)v5->f0xab0_16;
        }
    }
    this->f0x60_32 = v4;
    return;
}
