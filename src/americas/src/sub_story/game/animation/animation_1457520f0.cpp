#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457520f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_1413329e0.h"
#include "americas/src/sub_story/game/scene/scene_141332f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_1462b0640::vf7()
{
    int32_t v1;
    void *v2, *v5;
    int64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 0x3f54) << 4) + 8) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 1234, 0xe8ae0e7c);
            }
            v3 = v3 + 1;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            v4 = (int32_t)this->f0x465c_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        } while (v3 < v4);
    }
    sub_1413329e0(this);
    v5 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    sub_141332f10(((struct class_1462b0690 *)(this)), ((struct s_141332f10_1 *)(((char *)((void *)this)) + 0x4678)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
}
