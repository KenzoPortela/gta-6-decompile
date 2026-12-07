#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"

void *class_14646f810::vf13(struct s_140001440_32 *a2)
{
    void *v1;
    struct s_142032370_32 *v2;

    v1 = (void *)sub_1450dfa40(a2->f0x9c_32);
    v2 = (struct s_142032370_32 *)this->f0x140_64;
    if (v2 != NULL && v2 == v1) {
        v2->f0x40_8 = 1;
    }
    return v1;
}
