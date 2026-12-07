#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a85c40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t class_1462e6510::vf110()
{
    struct s_140a85c40_32 *v1;
    uint8_t v2;

    v1 = (struct s_140a85c40_32 *)this->vt->vf112(this);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x10_32 == 0), 0)) {
        v2 = 0;
    } else {
        this->f0xee_8 = this->f0xee_8 | 8;
        v2 = 1;
    }
    return v2;
}
