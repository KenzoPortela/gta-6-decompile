#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e4f60.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"

void sub_1425e4f60(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1476514cc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1476514d0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_u *)(v2 + v4) + 8);
            VCALL(v5, 19)(v5, 0);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}
