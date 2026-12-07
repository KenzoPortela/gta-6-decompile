#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2010.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"

int8_t class_1465cb070::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1412a9500(a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(float_u *)v1 > this->f0x10_f32;
    }
    return v2;
}
