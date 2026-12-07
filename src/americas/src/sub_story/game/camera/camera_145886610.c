#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145886610.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void *sub_145886610(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5, *v8;
    bool v7;

    v1 = a2 - 1;
    v2 = -a2;
    v3 = *(ptr_u *)&g_1475e7028;
    for (;;) {
        v4 = (void *)((v1 + (uint64_t)v3) & v2);
        v5 = v4 + a1;
        if ((uint64_t)v5 > *(uint64_u *)&g_1475e7020 + 0x10000) break;
        v6 = atomic_cas64((uint64_t)&g_1475e7028, (uint64_t)v3, (uint64_t)v5);
        v7 = (uint64_t)v3 == v6;
        v8 = (void *)(v7 ? (uint64_t)v3 : v6);
        if (v3 == v8) {
            return v4;
        }
        v3 = v8;
    }
    __trap("bp");
}
