#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448e8ba0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/audio/audio_1448dcdd0.h"

struct s_1401a8010_41 *class_14669f470::vf3()
{
    struct s_1448e8ba0_16 *v1;

    v1 = (struct s_1448e8ba0_16 *)this->f0x20_64;
    if (v1->f0x91_8 != 1) {
        return v1;
    }
    return ((struct s_1401a8010_41 *)(sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x2e26be8c, 7)));
}
