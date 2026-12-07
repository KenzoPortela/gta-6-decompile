#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229a460.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/animation/animation_1422a2b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_14229a460_16 *sub_14229a460(struct class_14619bac0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v10;
    struct s_14229a460_33 *v2, *v4;
    struct s_14229a460_34 *v6;
    struct s_14229a460_36 *v7;
    uint16_t v8;
    void *v9, *v11;
    struct s_14229a460_16 *v12;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2b50;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1421c3a50(7, local_60, (void *)a1 + 1312, 0x55fe0d01);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14229a460_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_140004870;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = a1->f0x3c_32 - 1;
    v6 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v7 = (struct s_14229a460_36 *)sub_144f2e340(*(uint64_u *)(v6->f0x80_64 + 32), v6->f0x88_32);
    v8 = v7->f0xf08_16;
    v9 = (void *)v7->f0xf00_64;
    if (v8 != v7->f0xf0a_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v11 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + 32);
        if (v8 != 0) {
            memcpy(v11, v9, (uint32_t)v8 << 3);
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v7->f0xf0a_16 = v8 + 4;
        v7->f0xf00_64 = (uint64_t)v11;
        v10 = v7->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v7->f0xf08_16 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3)) = a2;
    v6->f0xf6_8 = 1;
    v12 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v12->f0xd8_32 = v12->f0xd8_32 & 0xffff7fff;
    v12->f0xf4_8 = 4;
    return v12;
}
