#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/control/control_1454b80e0.h"

uint64_t sub_140cf9d40(void *a1)
{
    uint32_t v1;

    v1 = (*(uint32_u *)a1 >> 3) & 0xf;
    if (__builtin_expect(!!(v1 > 10), 0)) {
        return sub_1454b80e0(a1, 0);
    }
    return sub_1454b80e0(a1, *(uint64_u *)(g_14663ff68 + ((uint64_t)v1 << 3)));
}
