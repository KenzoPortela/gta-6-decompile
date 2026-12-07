#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed6c0.h"
#include "americas/src/sub_story/game/task/ai_140a5dae0.h"

void *sub_1409ed6c0(struct s_140a5dae0_1 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t local_38;

    v1 = (void *)sub_140a5dae0(((uint64_t)a1 & 0xffffffffffffff00) | 15, a1, &local_38);
    if (v1 != NULL) {
        v2 = a5;
        VCALL(v1, 11)(v1, a4);
        VCALL(v1, 12)(v1, v2);
        VCALL(v1, 6)(v1, a1, local_38, a2, a3);
    }
    return v1;
}
