#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void *sub_144f01450(struct s_144f01450_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x118_64;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2192) == a1->f0x58_64) {
        v2 = v1 != NULL;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v1 = (void *)a1->f0x110_64;
    }
    return v1;
}
