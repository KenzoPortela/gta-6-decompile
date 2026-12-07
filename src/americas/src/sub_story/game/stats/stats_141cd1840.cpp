#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cd1840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *class_146284830::vf94()
{
    struct s_141cd1840_32 *v1;
    struct s_141cd1840_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141cd1840_34 *v4;

    v1 = (struct s_141cd1840_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_8 != 3) {
        return NULL;
    }
    v2 = (struct s_141cd1840_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return (void *)v1;
    }
    v3 = v2->f0x50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}
