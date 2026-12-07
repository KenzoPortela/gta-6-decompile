#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f7b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"

void sub_14570f7b0(void *a1, struct s_1402648b0_0 *a2)
{
    uint64_t v1, v2;

    v1 = sub_1402648b0(a2, 0xc303d231);
    v2 = sub_1402648b0(a2, 0x8d0239c3);
    *(uint32_u *)a1 = ((uint32_t)((((uint32_t)v2 ^ 1) | ((uint32_t)v1 ^ 1)) != 0) << 16) | (*(uint32_u *)a1 & 0xfffeffff);
    return;
}
