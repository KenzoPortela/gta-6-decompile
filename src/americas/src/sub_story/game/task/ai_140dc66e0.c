#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc66e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"

uint64_t sub_140dc66e0(uint32_t a1)
{
    uint16_t v1;
    struct s_140dc66e0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        v3 = v2->f0x110_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 136);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x118_64);
        }
    }
    return v1;
}
