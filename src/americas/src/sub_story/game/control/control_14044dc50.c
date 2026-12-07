#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

void sub_14044dc50(struct s_14044dc50_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 160;
        v3 = (void *)a1 + 144;
        VCALL(v1, 9)(v1, v3, v2);
        v4 = (void *)a1->f0x18_64;
        a1->f0x88_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4, v3, v2);
    }
    return;
}
