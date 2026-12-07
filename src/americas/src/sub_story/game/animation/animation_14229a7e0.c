#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229a7e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a2b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_14229a7e0_16 *sub_14229a7e0(struct class_14619bac0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14229a7e0_32 *v2;
    struct s_14229a7e0_34 *v3;
    uint16_t v4;
    void *v5, *v7;
    struct s_14229a7e0_36 *v9, *v11;
    struct s_14229a7e0_16 *v12;
    uint8_t local_61[1];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2b00;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x6e53d654, 0);
    v1 = a1->f0x3c_32 - 1;
    v2 = *(ptr_u *)(a1->f0x40_64 + (v1 << 3));
    v3 = (struct s_14229a7e0_34 *)sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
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
    *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v6 << 3)) = a2;
    v2->f0xf6_8 = 1;
    v8 = *(uint64_u *)(a1->f0x40_64 + (v1 << 3)) + 232;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_14229a7e0_36 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_140004870;
        v11->f0x58_64 = (uint64_t)sub_140004380;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    v12 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v12->f0xd8_32 = v12->f0xd8_32 & 0xffff7fff;
    return v12;
}
