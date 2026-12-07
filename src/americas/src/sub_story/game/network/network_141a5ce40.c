#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"

void sub_141a5ce40(struct s_141a5ce40_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x57c_32 > a2) {
        v1 = (void *)a1 + (uint64_t)a2 * 12;
        *(uint64_u *)v1 = 0;
        *(uint32_u *)(v1 + 8) = 0x1ffff;
    }
    return;
}
