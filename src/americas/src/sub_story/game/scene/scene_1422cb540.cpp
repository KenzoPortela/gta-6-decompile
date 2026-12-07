#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb540.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_14619d8f0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_4 = v1;
        v2 = ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf1(&local_4);
    } else {
        v2 = (uint64_t)this + 344;
    }
    return v2;
}
