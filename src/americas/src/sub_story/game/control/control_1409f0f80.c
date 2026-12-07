#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f0f80.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"

void sub_1409f0f80(struct s_1409f0f80_0 *a1)
{
    uint32_t v1;

    sub_1409f0fa0((void *)a1 + 32);
    v1 = atomic_or32((uint64_t)&a1->f0x10_32, 512);
    return;
}

void sub_1409f0fa0(struct s_1409f0fa0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 | a1->f0x10_32 | 0x10;
    return;
}
