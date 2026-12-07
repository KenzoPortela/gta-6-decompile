#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t class_14619d8f0::vf45(void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xcf9ccb40) {
        local_c = v1;
        return sub_142a22570(((struct class_14630f060 *)(this)), &local_c);
    }
    sub_14076c100(((struct s_14050c330_0 *)(this)), 1024);
    return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
}
