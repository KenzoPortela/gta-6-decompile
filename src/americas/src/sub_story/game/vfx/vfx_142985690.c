#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_142985690(int32_t a1, uint8_t a2, void *a3)
{
    struct s_142985690_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_142985690_32 *)sub_142985510((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e40400(v1->f0x18_32);
    if (v2 != 0) {
        if (a2 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)a3;
        }
        *(uint128_t *)(v2 + 928) = v3;
    }
    return;
}
