#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92590.h"
#include "americas/src/sub_story/game/script/script_141d11210.h"

void sub_145a92590(struct s_145a92590_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t local_24;

    v1 = a1->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1048_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            VCALL(v5, 5)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    local_24 = 0;
    sub_141d11210(a1->f0x30_64, a1->f0x38_64, 2, &local_24);
    return;
}
