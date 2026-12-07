#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1431c1850.h"
#include "americas/src/sub_story/game/camera/camera_1431c18a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

uint64_t class_1463d6000::vf1()
{
    struct s_142002fe0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142002fe0_32 *)this->f0x10_64;
    v2 = sub_144f874e0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        if (this->f0x18_8 != 0) {
            return v2;
        }
    } else {
        v2 = sub_144ead8e0(v1, 0);
        if (this->f0x18_8 == (uint8_t)v2) {
            return v2;
        }
        if ((uint8_t)v2 == 0) {
            return sub_1431c18a0(this);
        }
    }
    return sub_1431c1850(this);
}
