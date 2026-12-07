#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145718bb0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

void *sub_145718bb0(struct s_145718bb0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 0 || a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (a1->f0xd0_32 & 0x7ff) == 215 ? (void *)a1 : NULL;
    }
    return v1;
}
