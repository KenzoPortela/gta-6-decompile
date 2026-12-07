#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_14206ad80(struct s_14206ad80_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    (void)(atomic_xchg32((uint64_t)&a1->f0x1d0c_32, (uint32_t)v1));
    return;
}
