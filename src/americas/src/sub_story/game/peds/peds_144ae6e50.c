#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_144ae6e50(struct s_144ae6e50_0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = atomic_cas8((uint64_t)&a1->f0x500_8, 0, 1);
    v2 = v1 == 0;
    if (((uint8_t)(v2 ? 0 : (uint64_t)v1) & 1) == 0) {
        sub_145118560((void *)a1 + 1216);
        a1->f0x500_8 = 0;
    }
    return;
}
