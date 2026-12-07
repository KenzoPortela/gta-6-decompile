#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

struct s_14032f930_16 *sub_14032f930(struct s_14032f930_0 *a1)
{
    uint32_t v1;
    struct s_14032f930_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 30) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe000;
        if (v2->f0x1e0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 240);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
