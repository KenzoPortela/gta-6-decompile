#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cffa0.h"
#include "americas/src/sub_story/game/scene/scene_141da65d0.h"

int32_t sub_1454cffa0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aaf40e4;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14aaf40e8;
    v3 = 0;
    while (*(uint32_u *)*(uint64_u *)(v2 + (v3 << 3)) != a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0xffffffff;
        }
    }
    return v3;
}
