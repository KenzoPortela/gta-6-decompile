#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448fa6c0.h"
#include "americas/src/sub_story/game/task/ai_14062ebd0.h"

struct s_1448fa6c0_16 *sub_1448fa6c0(void *a1, struct s_1448fa6c0_1 *a2)
{
    struct s_1448fa6c0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1448fa6c0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)a1;
        v1->f0x1c4_32 = v1->f0x1c4_32 | 0x200;
        v1->f0x1c0_32 = v2;
    }
    return v1;
}
