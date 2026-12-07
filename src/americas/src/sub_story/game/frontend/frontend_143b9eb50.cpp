#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9eb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14207e780.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t class_146533690::vf4()
{
    struct s_143b9eb50_32 *v1;
    uint8_t v2;
    struct s_143b9eb50_33 *v3;

    v1 = (struct s_143b9eb50_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143b9eb50_33 *)sub_144e59150(v1->f0x9c_32);
        v2 = (v3->f0x2b_8 & 8) == 0;
    }
    return v2;
}
