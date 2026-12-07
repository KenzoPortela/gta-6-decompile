#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca35d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_140ca3670.h"

void sub_140ca35d0(struct s_140ca35d0_0 *a1, struct s_1401807d0_0 *a2)
{
    uint32_t v1, v2;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    sub_140ca3670(&local_24, a1->f0x8_32);
    sub_1401807d0(a2, v1, v2, local_24); return;
}
