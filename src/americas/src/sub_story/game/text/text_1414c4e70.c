#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1414c4e70.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"

void *sub_1414c4e70(struct s_1414c4e70_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x108_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x120_64 + (v2 >> 6 << 3)) + ((uint32_t)v2 & 0x3f) * 160 + 24) + 48);
    } else {
        v3 = (void *)a1 + 456;
    }
    return *(ptr_u *)v3;
}
