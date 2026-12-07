#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14492b8a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_14212eb90.h"
#include "americas/src/sub_story/game/animation/animation_145e84e30.h"

void class_146697940::vf17(uint32_t a2, struct s_1415f5b40_1 *a3)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_1415f5b40(this, a3); return;
    }
    if (a2 == 2) {
        sub_14212eb90(this, a3->f0x0_32); return;
    }
    if (a2 == 1) {
        sub_145e84e30(this, a3->f0x0_32); return;
    }
    return;
}
