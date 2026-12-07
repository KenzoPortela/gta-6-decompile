#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb5e0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void class_14619d8f0::vf26()
{
    void *v1;
    uint64_t v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf26();
    if (this->f0x240_8 != 1) {
        return;
    }
    if (this->f0x220_64 == 0) {
        v1 = (void *)this->f0x160_64;
        if (v1 != NULL && *(uint8_t *)v1 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v1,   &v2);
            this->f0x220_64 = v2;
        }
    }
    return;
}
