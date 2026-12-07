#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d8960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"

struct s_1413d8960_16 *sub_1413d8960(struct s_1413d8960_0 *a1)
{
    uint32_t v1;
    struct s_1413d8960_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 21) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x150_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 168);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
