#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434772b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"

uint64_t class_14640dfd0::vf152()
{
    struct s_1434772b0_32 *v1;

    v1 = (struct s_1434772b0_32 *)sub_1416082c0(this);
    if (v1 != NULL) {
        if (v1->f0x4b8_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1434772b0_32 *)this->vf155();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}
