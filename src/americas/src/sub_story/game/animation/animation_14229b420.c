#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229b420.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a29e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14229b420(struct class_14619bac0 *a1, void *a2)
{
    struct s_141c86590_16 *v1;
    uint32_t v2;
    uint64_t v3, v8, v10, v12;
    struct s_14229b420_32 *v4;
    struct s_14229b420_34 *v5;
    uint16_t v6;
    void *v7, *v9;
    struct s_14229b420_36 *v11, *v13;
    uint8_t local_69[9];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a29e0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xd810a782, 0);
    v2 = a1->f0x3c_32;
    *(ptr_u *)&local_69[1] = v1;
    v3 = v2 - 1;
    v4 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
    v5 = (struct s_14229b420_34 *)sub_144f2e340(*(uint64_u *)(v4->f0x80_64 + 32), v4->f0x88_32);
    v6 = v5->f0xf08_16;
    v7 = (void *)v5->f0xf00_64;
    if (v6 != v5->f0xf0a_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + 32);
        if (v6 != 0) {
            memcpy(v9, v7, (uint32_t)v6 << 3);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        v5->f0xf0a_16 = v6 + 4;
        v5->f0xf00_64 = (uint64_t)v9;
        v8 = v5->f0xf08_16;
        v3 = a1->f0x3c_32 - 1;
    }
    v5->f0xf08_16 = v8 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    v4->f0xf6_8 = 1;
    v10 = *(uint64_u *)(a1->f0x40_64 + (v3 << 3)) + 232;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_14229b420_36 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_140004870;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    return *(uint64_u *)&local_69[1];
}
