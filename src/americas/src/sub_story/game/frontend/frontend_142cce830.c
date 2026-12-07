#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/scene/scene_1439c0970.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int8_t class_1463621b0__vf21(uint64_t a1, struct s_142cce830_1 *a2, struct s_145338810_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_142cce830_32 *v2;
    void *v5;
    struct s_142cce830_33 *v6;
    uint8_t local_28[24];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142cce830_33 *)sub_144fdf400(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1439c0970(v6->f0x3b0_64, v6->f0x3d0_64, local_28);
                sub_145338810(a3, local_28);
                return 1;
            }
        }
    }
    return 0;
}
