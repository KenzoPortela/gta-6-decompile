#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac240.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1455ac240(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    bool v7;

    v1 = *(ptr_u *)&g_1475e74e8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475e74e0 + 48);
    v3 = *(uint64_u *)&g_1475e74f0;
    for (;;) {
        if ((uint32_t)v3 == -1) {
            v4 = 0;
            break;
        }
        v4 = (uint32_t)v3 * v2 + (uint64_t)v1;
        v5 = (v3 & 0xffffffff00000000) | *(uint32_u *)v4;
        v6 = atomic_cas64((uint64_t)&g_1475e74f0, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v8) break;
        v3 = v8;
    }
    *(uint64_u *)a1 = v4;
    return;
}
