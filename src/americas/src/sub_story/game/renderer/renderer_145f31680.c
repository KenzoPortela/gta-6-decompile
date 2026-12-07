#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31680.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

uint64_t sub_145f31680(struct s_145f31680_0 *a1, struct s_145f31680_1 *a2)
{
    struct s_145f31680_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145f31680_1 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_145f31680_1 *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_145f31680_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x20_64 = (uint64_t)a2;
    return (uint64_t)v1;
}
