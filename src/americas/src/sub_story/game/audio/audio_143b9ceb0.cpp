#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b9ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_143b9ce40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

int8_t class_146534370::vf4()
{
    struct s_143b9ceb0_32 *v1;
    struct s_144ef62d0_0 *v2;
    uint64_t v3;

    v1 = (struct s_143b9ceb0_32 *)this->vt->vf8(this);
    if (v1 != NULL) {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144ef62d0(v2, 0);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
