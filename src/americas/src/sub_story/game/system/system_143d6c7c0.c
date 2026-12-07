#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6c7c0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"

void sub_143d6c7c0(struct s_143d6c7c0_0 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0xc4_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 88);
            VCALL(v2, 17)(v2, 1);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xc4_32);
    }
    return;
}
