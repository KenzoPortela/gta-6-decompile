#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1ad0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

void sub_144aa1ad0(uint32_t a1, uint32_t a2)
{
    struct s_144aa1ad0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = (void *)v1->f0x0_64;
    v3 = v1->f0x8_32;
    *(uint32_u *)(v2 + (a1 >> 8) * v3 + 28) = *(uint32_u *)(v2 + (a2 >> 8) * v3 + 4);
    return;
}
