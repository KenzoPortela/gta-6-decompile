#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422234c0.h"

int8_t sub_1422234c0(struct s_1422234c0_0 *a1, void *a2)
{
    bool v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    do {
        v1 = a1->f0x8_64 == (uint64_t)a2;
        if (v1) break;
        a1 = (struct s_1422234c0_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    return v1;
}
