#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bd70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"

uint64_t class_1461b3b00::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_14105bdc0(local_1c);
    v1 = a2->vt->vf0(a2, local_1c);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (this->f0x170_8 == 1) {
            this->f0x170_8 = 0;
            v1 = this->vt->vf20(this);
        }
    }
    return v1;
}
