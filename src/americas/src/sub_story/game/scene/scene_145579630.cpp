#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145579630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

void class_146401690::vf3(uint8_t a2)
{
    struct s_145579630_33 *v1;

    if (a2 == 0) {
        if (__builtin_expect(!!(this->f0x34_f32 > 0.0f), 0)) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(this->f0x8_64 + 160)));
            if (v1 != NULL) {
                sub_1451a8a40(v1->f0x9c_32); return;
            }
        }
    }
    return;
}
