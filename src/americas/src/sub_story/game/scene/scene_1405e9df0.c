#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e9df0.h"

void sub_1405e9df0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_1405e9e10(a1, a2, a3, a4, a2);
    return;
}

void sub_1405e9e10(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if (v1 >= 1) {
        if (__builtin_expect(!!(a4 != 0 && a2 != 0), 1)) {
            memcpy(a1, a3, (uint64_t)(uint32_t)v1 << 6); return;
        }
    }
    return;
}
