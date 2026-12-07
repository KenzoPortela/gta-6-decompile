#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

void sub_14044dbd0(struct s_14044dbd0_0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 12)(v1);
    }
    a1->f0x84_32 = v2;
    return;
}
