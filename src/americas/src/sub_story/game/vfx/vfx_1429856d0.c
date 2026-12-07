#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1429856d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_1429856d0(int32_t a1, float a2)
{
    struct s_1429856d0_32 *v1;
    struct s_1429856d0_33 *v2;

    v1 = (struct s_1429856d0_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (struct s_1429856d0_33 *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            v2->f0x394_32 = as_u32(a2);
        }
    }
    return;
}
