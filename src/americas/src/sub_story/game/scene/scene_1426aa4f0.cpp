#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa4f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0740::vf5(float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1426aa4f0_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x5c_32;
    if (v1 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    do {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 84) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}
