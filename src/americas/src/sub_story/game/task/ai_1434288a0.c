#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434288a0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"

int32_t sub_1434288a0(struct s_1434288b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    return sub_1434288b0(a1, a4);
}

uint32_t sub_1434288b0(struct s_1434288b0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 - 1;
    if (v1 >= 2) {
        if ((uint32_t)a2 != 8192 && (uint32_t)a2 != 4096) {
            return v1;
        }
    }
    a1->f0x164_32 = 0;
    return v1;
}
