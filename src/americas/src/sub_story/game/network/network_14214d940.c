#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214d940.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void *sub_14214d940(void *a1, void *a2)
{
    struct s_14214d940_32 *v1;
    struct s_14214d940_33 *v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (struct s_14214d940_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    return a1;
}
