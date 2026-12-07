#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"

uint64_t sub_1400c0ec0(struct s_1400c0ec0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x110_64;
    v2 = a1->f0x118_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        if (v1 != (uint64_t)a2) {
            return v2;
        }
        v1 = v2;
        v3 = 292;
    } else {
        v3 = 288;
    }
    *(uint64_u *)a3 = v1;
    v4 = *(uint32_u *)((void *)a1 + v3);
    *(uint32_u *)a4 = v4;
    return v4;
}
