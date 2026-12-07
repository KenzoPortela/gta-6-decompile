#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c150.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_14670fc40::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7c210_32 *v1;

    if (a3 == 0) {
        v1 = (struct s_144c7c210_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_14055a1d0(v1->f0x9c_32, ((struct s_14001b020_1 *)(this->f0x8_64 + 56))); return;
        }
    }
    return;
}
