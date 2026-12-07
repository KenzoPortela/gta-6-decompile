#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5030.h"

uint64_t sub_141fb5030(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v1 > 0xfff7ffff), 0)) {
        return v1;
    }
    return VCALL(a2, 21)(a2, (v1 >> 5) & 0x3fff);
}
