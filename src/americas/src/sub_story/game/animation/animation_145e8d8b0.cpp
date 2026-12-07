#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e8d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"

float class_1466dcaa0::vf145()
{
    float v1;
    struct class_1463cbb20 *v2;

    v1 = this->f0x7ac_f32;
    if (v1 >= 0.0f) {
        return v1;
    }
    if (__builtin_expect(!!(this->f0x758_32 == 2), 0)) {
        if ((uint8_t)sub_1406618e0(this->f0x778_32, 13) != 0) {
            return 0.25f;
        }
    }
    v2 = (struct class_1463cbb20 *)this->f0x9a0_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf3)(v2, 0.0)   != 0) {
            if ((this->f0x494_8 & 4) == 0) {
                return 0.25f;
            }
            return 0.0f;
        }
    }
    return ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf145();
}
