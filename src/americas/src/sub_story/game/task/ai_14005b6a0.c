#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005b6a0.h"

int8_t sub_14005b6a0(struct s_14005b6a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x208_32;
    v2 = a1->f0x20c_32;
    if (v2 != v1) {
        a1->f0x20c_32 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 528) = a2;
    }
    return v2 != v1;
}
