#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985b40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

struct s_142985b40_16 *sub_142985b40(struct s_1451d2260_0 *a1, uint64_t a2)
{
    struct s_142985b40_16 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_142985b40_16 *)sub_144f97130(48);
    if (v1 == NULL) {
        sub_1451d2260(a1, 0, 24);
        v2 = 0;
        v3 = 0;
    } else {
        sub_1410a0170(v1);
        sub_1451d2260(a1, v1, 24);
        v2 = v1->f0x14_32;
        v3 = (v1->f0xa_16 - (uint64_t)v1->f0x8_16) << 4;
    }
    v4 = (void *)sub_1414e8530(v2 + v3, a2);
    v1->f0x18_64 = (uint64_t)v4;
    v1->f0x20_64 = (uint64_t)v4;
    v1->f0x28_64 = v3 + (uint64_t)v4;
    sub_1451d2260(a1, v4, (v1->f0xa_16 - (uint32_t)v1->f0x8_16) << 4);
    sub_1451d2260(a1, v1->f0x28_64, v1->f0x14_32);
    return v1;
}
