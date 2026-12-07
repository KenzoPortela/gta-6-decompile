#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00af0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

void *sub_145f00af0(void *a1, struct s_145f00af0_1 *a2)
{
    uint32_t v1;

    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    return a1;
}
