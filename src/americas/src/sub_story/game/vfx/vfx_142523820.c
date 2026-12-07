#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142523820.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_142523820(struct s_142523820_0 *a1, struct s_142523820_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        v1 = *(v256_u *)((void *)a2 + 21);
        *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
        *(v256_u *)((void *)a1 + 21) = v1;
    }
    return;
}
