#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142299880.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a2c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a2c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a2c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141c86590_16 *sub_142299880(struct class_14619bac0 *a1, void *a2)
{
    uint64_t v1, v3, v9, v12, v14, v20, v22;
    struct s_142299880_33 *v2, *v4;
    struct s_142299880_34 *v5;
    struct s_142299880_36 *v6;
    uint16_t v7, v18;
    void *v8, *v10, *v19, *v21;
    struct s_141c86590_16 *v11;
    struct s_142299880_38 *v13, *v15;
    struct s_142299880_39 *v16;
    struct s_142299880_41 *v17;
    uint8_t local_89[9];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_89;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2c60;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_89[1] = sub_141c86590(local_60, 0x3253b1ed, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_142299880_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a2c70;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v5->f0x73_8 = 1;
    v6 = (struct s_142299880_36 *)sub_144f2e340(*(uint64_u *)(v5->f0x80_64 + 32), v5->f0x88_32);
    v7 = v6->f0xf08_16;
    v8 = (void *)v6->f0xf00_64;
    if (v7 != v6->f0xf0a_16) {
        v9 = v7;
        v10 = v8;
    } else {
        v10 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + 32);
        if (v7 != 0) {
            memcpy(v10, v8, (uint32_t)v7 << 3);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v6->f0xf0a_16 = v7 + 4;
        v6->f0xf00_64 = (uint64_t)v10;
        v9 = v6->f0xf08_16;
    }
    v6->f0xf08_16 = v9 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v9 << 3)) = a2;
    v5->f0xf6_8 = 1;
    *(ptr_u *)local_80 = local_89;
    *(ptr_u *)&local_80[8] = (void *)sub_1422a2c80;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xc6d8cafe, 0);
    v12 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_142299880_38 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_1422a2c70;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    v16 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3));
    v16->f0x73_8 = 1;
    v16->f0xd9_8 = v16->f0xd9_8 & 0x7f;
    v17 = (struct s_142299880_41 *)sub_144f2e340(*(uint64_u *)(v16->f0x80_64 + 32), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    if (v18 != v17->f0xf0a_16) {
        v20 = v18;
        v21 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v17->f0xf0a_16 = v18 + 4;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
    }
    v22 = *(uint64_u *)&local_89[1];
    v17->f0xf08_16 = v20 + 1;
    *(uint64_u *)(v21 + ((uint64_t)(uint16_t)v20 << 3)) = v22;
    v16->f0xf6_8 = 1;
    sub_141c864b0();
    sub_1412ec180(26, 1, 0);
    return v11;
}
