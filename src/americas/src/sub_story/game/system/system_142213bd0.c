#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

void *sub_142213bd0(struct s_142213bd0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    return (void *)atomic_xchg64((uint64_t)&a1->f0x18_64, v1);
}
