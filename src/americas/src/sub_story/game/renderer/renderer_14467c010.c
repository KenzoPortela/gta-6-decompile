#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14467c010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_1426471e0.h"

struct s_14467c010_0 *sub_14467c010(struct s_14467c010_0 *a1, struct class_1466746f0 *a2)
{
    if (a1->f0x0_8 == 0) {
        a1->f0x0_8 = 1;
        a1->f0x8_64 = (uint64_t)&g_1466746f0;
    }
    a1->f0x12_8 = a2->f0xa_8;
    a1->f0x10_16 = a2->f0x8_16;
    return a1;
}
