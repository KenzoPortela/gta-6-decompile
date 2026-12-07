#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229b1c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14229b1c0(struct class_14619bac0 *a1, void *a2)
{
    uint64_t v1, v6;
    struct s_14229b1c0_32 *v2;
    struct s_14229b1c0_34 *v3;
    uint16_t v4;
    void *v5, *v7;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2a20;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x99279f93, 0);
    v1 = a1->f0x3c_32 - 1;
    v2 = *(ptr_u *)(a1->f0x40_64 + (v1 << 3));
    v3 = (struct s_14229b1c0_34 *)sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
    v4 = v3->f0xf08_16;
    v5 = (void *)v3->f0xf00_64;
    if (v4 != v3->f0xf0a_16) {
        v6 = v4;
        v7 = v5;
    } else {
        v7 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + 32);
        if (v4 != 0) {
            memcpy(v7, v5, (uint32_t)v4 << 3);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v3->f0xf0a_16 = v4 + 4;
        v3->f0xf00_64 = (uint64_t)v7;
        v6 = v3->f0xf08_16;
        v1 = a1->f0x3c_32 - 1;
    }
    v3->f0xf08_16 = v6 + 1;
    *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v6 << 3)) = a2;
    v2->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(a1->f0x40_64 + (v1 << 3)) + 115) = 1;
    return;
}
