#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

void sub_145ecbb20(uint8_t a1, uint32_t a2, struct s_145ecbb20_2 *a3)
{
    if (__builtin_expect(!!(a2 == 2), 0)) {
        if ((a1 & 0xe0) == 0) {
            a3->f0x50_32 = a3->f0x50_32 | ((uint32_t)1 << (a1 & 0x1f));
            return;
        }
    } else if ((a1 & 0xe0) == 0) {
        a3->f0x50_32 = a3->f0x50_32 & rol32(0xfffffffe, a1 & 0x1f);
    }
    return;
}
