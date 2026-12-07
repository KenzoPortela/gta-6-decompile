#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a4d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"

uint64_t class_14619d8f0::vf9()
{
    uint64_t v1;

    v1 = ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf9();
    if (this->f0x25e_8 == 1) {
        sub_14076c100(((struct s_14050c330_0 *)(this)), 1024);
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    }
    return v1;
}
