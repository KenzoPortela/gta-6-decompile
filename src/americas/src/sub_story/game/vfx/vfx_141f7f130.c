#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"

int32_t sub_141f7f130(struct s_141f7f130_0 *a1, uint32_t a2)
{
    struct s_141f7f130_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_141f7f130_33 *v6;
    struct s_141f7f130_34 *v7;

    if (a1 != NULL) {
        return sub_144e72530(a1->f0x9c_32);
    }
    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9ec8f0;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = *(ptr_u *)(v5 + v2 * v1->f0x8_32 + 56);
        if (v6 != NULL) {
            v7 = (struct s_141f7f130_34 *)sub_14530b340(v6->f0x30_32);
            if (v7 != NULL) {
                return sub_144ead9f0(v7->f0x264_32);
            }
        }
    }
    return 0;
}
