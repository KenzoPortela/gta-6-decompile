#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f5a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f610.h"

void sub_14148f5a0(struct class_1461b1bf0 *a1, struct s_14148f5a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_38;

    if (a4 == 0) {
        return;
    }
    v1 = a4;
    do {
        if (a2->f0x16c_32 <= a3) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)(a2->f0x170_64 + ((uint64_t)a3 << 3));
        }
        local_38 = v2;
        ((struct class_1461b1c30 *)(a1))->sub_14148f610(a2, a3, &local_38);
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
