#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a1880.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a1bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1422a1880(struct class_14619bac0 *a1, uint64_t a2)
{
    struct s_1422a1880_32 *v1;
    struct s_1422a1880_34 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a1bb0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xa1bd1e8c, 0);
    v1 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v2 = (struct s_1422a1880_34 *)sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v3 = v2->f0xf08_16;
    v4 = (void *)v2->f0xf00_64;
    if (v3 != v2->f0xf0a_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + 32);
        if (v3 != 0) {
            memcpy(v6, v4, (uint32_t)v3 << 3);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v2->f0xf0a_16 = v3 + 4;
        v2->f0xf00_64 = (uint64_t)v6;
        v5 = v2->f0xf08_16;
    }
    v2->f0xf08_16 = v5 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = a2;
    v1->f0xf6_8 = 1;
    return;
}
