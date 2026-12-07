#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"

int8_t sub_1401339a0(struct s_1401339a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1401339a0_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1d8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 476;
        v4 = v1;
        do {
            if (v3->f0x4_32 == a2) {
                return v3->f0x0_8 & 1;
            }
            v3 = (void *)v3 + 28;
            v4 = v4 - 1;
        } while (v4 != 0);
        v2 = 0;
    }
    return v2 & 1;
}
