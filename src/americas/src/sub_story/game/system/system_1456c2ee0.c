#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456c2ee0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_141f77040.h"

void sub_1456c2ee0(struct s_1456c2ee0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1456c2f10(v1);
    }
    a1->f0x20_64 = 0;
    return;
}

void sub_1456c2f10(void *a1)
{
    sub_1456c2f20(a1); return;
}

void sub_1456c2f20(void *a1)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_1475e7530) / *(uint64_u *)(*(uint64_u *)&g_1475e7528 + 48));
    v2 = *(uint64_u *)&g_1475e7538;
    for (;;) {
        *(uint32_u *)a1 = v2;
        v3 = atomic_cas64((uint64_t)&g_1475e7538, v2, ((v2 & 0xffffffff00000000) | v1) + 0x100000000);
        v4 = v2 == v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v5) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}
