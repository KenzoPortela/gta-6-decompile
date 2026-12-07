#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969580.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"

int32_t sub_141969580(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab76d0c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab76d10;
    v3 = 0;
    while (*(uint64_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 3944) != (uint64_t)a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0xffffffff;
        }
    }
    return v3;
}
