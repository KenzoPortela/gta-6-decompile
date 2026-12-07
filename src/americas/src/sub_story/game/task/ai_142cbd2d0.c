#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd2d0.h"

int8_t sub_142cbd2d0(struct class_146350040 *a1, void *a2, void *a3, int32_t a4)
{
    int32_t v1, v2;
    bool v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf16)(a1);
    v2 = v1 != -1 ? v1 : a4;
    v3 = ((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   <= v2;
    return v3;
}
