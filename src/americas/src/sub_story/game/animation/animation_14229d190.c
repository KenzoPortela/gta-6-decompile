#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229d190.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a24e0.h"
#include "americas/src/sub_story/game/animation/animation_1422a2510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14229d190(struct class_14619bac0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v6, v12, v14, v15, v17;
    struct s_14229d190_32 *v2;
    struct s_14229d190_34 *v3;
    uint16_t v4, v10;
    void *v5, *v7, *v11, *v13;
    struct s_14229d190_35 *v8;
    struct s_14229d190_37 *v9;
    struct s_14229d190_39 *v16, *v18;
    uint8_t local_69[9];
    uint8_t local_60[32];

    *(uint64_u *)&local_69[1] = a3;
    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a24e0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x181fa792, 0);
    v1 = a1->f0x3c_32 - 1;
    v2 = *(ptr_u *)(a1->f0x40_64 + (v1 << 3));
    v3 = (struct s_14229d190_34 *)sub_144f2e340(*(uint64_u *)(v2->f0x80_64 + 32), v2->f0x88_32);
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
    v8 = *(ptr_u *)(a1->f0x40_64 + (v1 << 3));
    v9 = (struct s_14229d190_37 *)sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v10 = v9->f0xf08_16;
    v11 = (void *)v9->f0xf00_64;
    if (v10 != v9->f0xf0a_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
        if (v10 != 0) {
            memcpy(v13, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v9->f0xf0a_16 = v10 + 4;
        v9->f0xf00_64 = (uint64_t)v13;
        v12 = v9->f0xf08_16;
        v1 = a1->f0x3c_32 - 1;
    }
    v14 = *(uint64_u *)&local_69[1];
    v9->f0xf08_16 = v12 + 1;
    *(uint64_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = v14;
    v8->f0xf6_8 = 1;
    v15 = *(uint64_u *)(a1->f0x40_64 + (v1 << 3)) + 232;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        v17 = v16->f0x60_64;
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 104);
    }
    v18 = (struct s_14229d190_39 *)sub_144f97130(104);
    if (v18 != NULL) {
        v18->f0x50_64 = (uint64_t)sub_1422a2510;
        v18->f0x58_64 = (uint64_t)sub_140004380;
        v18->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v15 = v18;
    return;
}
