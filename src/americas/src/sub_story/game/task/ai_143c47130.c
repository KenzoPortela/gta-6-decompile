#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c47130.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

uint64_t sub_143c47130(struct s_143c47130_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 101)(v1, 1, v2, a1->f0xc_8, 0, 0);
}
