#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d10aa0.h"
#include "americas/src/sub_story/game/task/ai_140087e80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

__regs_t sub_141d10aa0(struct s_141d10aa0_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if (v3 > 127) {
        while (v2 != v1) {
            *(ptr_u *)v2 = a2;
            v2 = v2 + 8;
        }
        return __regs(  v3,   xmm0);
    }
    v4 = (void *)sub_144f97130(128);
    if (v1 != v2) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = (uint64_t)v4;
    v5 = v4 + 128;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x10_64 = (uint64_t)v5;
    return __tailcall(sub_140087e80(v4, v5, a2));
}
