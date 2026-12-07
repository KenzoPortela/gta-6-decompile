#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_142985550(int32_t a1, uint32_t a2, uint128_t a3)
{
    struct s_142985550_32 *v1;
    void *v2;

    v1 = (struct s_142985550_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            sub_144e90390(v2, a2, a3); return;
        }
    }
    return;
}
