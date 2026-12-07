#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"

struct s_140cf0b80_16 *sub_140cf0b80(struct s_140cf0b80_0 *a1)
{
    uint32_t v1;
    struct s_140cf0b80_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe000;
        if (v2->f0x110_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 136);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
