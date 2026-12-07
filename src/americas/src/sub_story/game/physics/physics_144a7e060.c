#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7e060.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"

void sub_144a7e060(void *a1)
{
    int64_t v1;
    struct s_144a7e060_32 *v2;
    uint64_t local_20;
    uint64_t local_18;

    if (a1 == NULL) {
        v1 = ((uint64_t)a1 & 0xffffffffffff0000) | 0xffff;
    } else {
        v1 = *(uint16_u *)a1;
    }
    v2 = (struct s_144a7e060_32 *)sub_144baa960(v1);
    local_18 = 0;
    if ((uint8_t)sub_144b97f30(&local_20, &local_18) != 0) {
        sub_144ba91d0(local_20, v2->f0xe0_32);
    }
    return;
}
