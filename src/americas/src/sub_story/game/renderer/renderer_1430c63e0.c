#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c63e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void *sub_1430c63e0(void *a1)
{
    struct s_1430c63e0_32 *v1;
    struct s_1430c63e0_33 *v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return a1;
    }
    v2 = (struct s_1430c63e0_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    *(uint64_u *)a1 = 0;
    return a1;
}
