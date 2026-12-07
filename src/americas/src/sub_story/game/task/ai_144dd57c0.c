#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

struct s_144dd57c0_0 *sub_144dd57c0(struct s_144dd57c0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x10_64 = 0;
        a1->f0x0_64 = a3;
        return a1;
    }
    a1->f0x10_64 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 == 8), 1)) {
        a1->f0x0_64 = *(uint64_u *)a4;
        return a1;
    }
    if (v1 != 16) {
        return memcpy(a1, a4, v1);
    }
    *(uint128_u *)a1 = *(uint128_u *)a4;
    return a1;
}
