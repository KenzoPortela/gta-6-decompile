#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

uint64_t sub_14109cc20(struct s_14109cc20_0 *a1, void *a2)
{
    struct s_14109cc20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14109cc20_32 *)a1->f0x80_64;
    *(ptr_u *)a2 = v1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v1 = (struct s_14109cc20_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v1 = (struct s_14109cc20_32 *)VCALL(v1, 0)(v1, 1);
        }
        a1->f0x80_64 = 0;
    }
    return (uint64_t)v1;
}
