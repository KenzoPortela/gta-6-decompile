#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a4520.h"
#include "americas/src/sub_story/game/task/ai_140087e80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

__regs_t sub_1456a4520(struct s_1456a4520_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm0;
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 3;
    if (__builtin_expect(!!(v3 >= a2), 0)) {
        while (v2 != v1) {
            *(ptr_u *)v2 = a3;
            v2 = v2 + 8;
        }
        return __regs(  v3,   xmm0);
    }
    v4 = a2 << 3;
    v5 = (void *)sub_144f97130(v4);
    if (v1 != v2) {
        sub_144d9c130(v2);
    }
    v6 = v5 + v4;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = (uint64_t)v6;
    return __tailcall(sub_140087e80(v5, v6, a3));
}
