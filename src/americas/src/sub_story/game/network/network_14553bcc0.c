#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553bcc0.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"

int32_t sub_14553bcc0(uint64_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147c228c8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147c228c0;
    v3 = 0;
    while (*(uint64_u *)v2 != a1) {
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0xffffffff;
        }
    }
    return v3;
}
