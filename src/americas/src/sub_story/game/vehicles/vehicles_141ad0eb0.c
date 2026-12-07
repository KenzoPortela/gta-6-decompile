#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0eb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141ad0eb0_0 *sub_141ad0eb0(struct s_141ad0eb0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 1025;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 4092) = v1 - 1025;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 3073);
    return a1;
}
