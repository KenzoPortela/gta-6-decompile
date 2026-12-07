#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422a1690.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/animation/animation_14229c380.h"
#include "americas/src/sub_story/game/script/script_1422a1be0.h"
#include "americas/src/sub_story/game/script/script_1422a1c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1422a1690(struct s_1422a1690_0 *a1, struct s_1422a1690_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v13;
    struct s_1422a1690_33 *v2, *v4;
    uint32_t v5;
    struct s_1422a1690_34 *v9;
    struct s_1422a1690_36 *v10;
    uint16_t v11;
    void *v12, *v14;
    struct s_1422a1690_37 *v15;
    uint8_t local_79[25];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_79;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a1be0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x161742b0, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_1422a1690_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a1c00;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = a2->f0x8_32;
    *(uint64_u *)&local_79[1] = v5;
    if (v5 != 0) {
        v6 = a2->f0x0_64;
        *(uint64_u *)&local_79[1] = *(uint64_u *)&local_79[1] << 3;
        *(ptr_u *)&local_79[9] = a1;
        *(uint64_u *)&local_79[17] = v6;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(*(uint64_u *)&local_79[17] + v7);
            v9 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
            v10 = (struct s_1422a1690_36 *)sub_144f2e340(*(uint64_u *)(v9->f0x80_64 + 32), v9->f0x88_32);
            v11 = v10->f0xf08_16;
            v12 = (void *)v10->f0xf00_64;
            if (v11 != v10->f0xf0a_16) {
                v13 = v11;
                v14 = v12;
            } else {
                v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 32);
                if (v11 != 0) {
                    memcpy(v14, v12, (uint32_t)v11 << 3);
                }
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                a1 = *(ptr_u *)&local_79[9];
                v10->f0xf0a_16 = v11 + 4;
                v10->f0xf00_64 = (uint64_t)v14;
                v13 = v10->f0xf08_16;
            }
            v7 = v7 + 8;
            v10->f0xf08_16 = v13 + 1;
            *(uint64_u *)(v14 + ((uint64_t)(uint16_t)v13 << 3)) = v8;
            v9->f0xf6_8 = 1;
        } while (*(uint64_u *)&local_79[1] != v7);
    }
    v15 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v15->f0xd8_32 = v15->f0xd8_32 & 0xffff7fff;
    v15->f0x73_8 = 1;
    return;
}
