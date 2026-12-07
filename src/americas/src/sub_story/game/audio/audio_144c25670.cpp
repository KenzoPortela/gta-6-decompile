#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c25670.h"
#include "americas/src/sub_story/game/audio/audio_144851ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c25540.h"

void class_14670b650::vf42()
{
    struct s_144c25670_32 *v1;
    uint32_t v2;
    float v3, v4;

    v1 = (struct s_144c25670_32 *)this->f0x8_64;
    v2 = v1->f0x38_32;
    if (v2 != 0) {
        v3 = v1->f0x28_f32;
        v4 = v1->f0x2c_f32;
        if (v3 != v4) {
            sub_144851ee0(v2); return;
        }
    }
    return;
}
