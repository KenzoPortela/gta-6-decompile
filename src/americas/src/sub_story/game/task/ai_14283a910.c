#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283a910.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_14283a910(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144f918a0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_144f917a0(*(uint64_u *)&g_14ab5d000, v1, 0, (a4 & 0xffffffffffffff00) | 1); return;
}
