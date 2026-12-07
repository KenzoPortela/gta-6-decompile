#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144106560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034120.h"

uint64_t sub_144106560(struct s_144106560_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_144106560_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 43) << 1));
    if (v2 != 0xffff) {
        v3 = *(ptr_u *)&g_14abbe000;
        v4 = v3->f0x2b0_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 344);
            return VCALL(v5, 2)(v5, v1, v4 + v2 * v3->f0x2b8_64);
        }
    }
    return v2;
}
