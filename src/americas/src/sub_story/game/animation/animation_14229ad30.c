#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229ad30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2a50.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a2a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14229ad30(struct class_14619bac0 *a1, void *a2, void *a3)
{
    struct s_141c86590_16 *v1;
    uint32_t v2;
    uint64_t v3, v8, v14, v16, v17, v19, v21, v26, v28;
    struct s_14229ad30_32 *v4;
    struct s_14229ad30_34 *v5;
    uint16_t v6, v12, v24;
    void *v7, *v9, *v13, *v15, *v25, *v27, *v29, *v30;
    struct s_14229ad30_35 *v10;
    struct s_14229ad30_37 *v11;
    struct s_14229ad30_39 *v18, *v20;
    struct s_14229ad30_40 *v22;
    struct s_14229ad30_42 *v23;
    uint8_t local_91[17];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_91[1] = a3;
    *(ptr_u *)local_60 = local_91;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2a30;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xbf80f674, 0);
    v2 = a1->f0x3c_32;
    *(ptr_u *)&local_91[9] = v1;
    v3 = v2 - 1;
    v4 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
    v5 = (struct s_14229ad30_34 *)sub_144f2e340(*(uint64_u *)(v4->f0x80_64 + 32), v4->f0x88_32);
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
    v10 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
    v11 = (struct s_14229ad30_37 *)sub_144f2e340(*(uint64_u *)(v10->f0x80_64 + 32), v10->f0x88_32);
    v12 = v11->f0xf08_16;
    v13 = (void *)v11->f0xf00_64;
    if (v12 != v11->f0xf0a_16) {
        v14 = v12;
        v15 = v13;
    } else {
        v15 = (void *)sub_144d9c140(8, ((uint64_t)v12 << 3) + 32);
        if (v12 != 0) {
            memcpy(v15, v13, (uint32_t)v12 << 3);
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        v11->f0xf0a_16 = v12 + 4;
        v11->f0xf00_64 = (uint64_t)v15;
        v14 = v11->f0xf08_16;
    }
    v16 = *(uint64_u *)&local_91[1];
    v11->f0xf08_16 = v14 + 1;
    *(uint64_u *)(v15 + ((uint64_t)(uint16_t)v14 << 3)) = v16;
    v10->f0xf6_8 = 1;
    *(ptr_u *)local_80 = local_91;
    *(ptr_u *)&local_80[8] = (void *)sub_1422a2a50;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xf5ab4cd8, 0);
    v17 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 104);
    }
    v20 = (struct s_14229ad30_39 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_1422a2a70;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v17 = v20;
    v21 = a1->f0x3c_32 - 1;
    v22 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    v23 = (struct s_14229ad30_42 *)sub_144f2e340(*(uint64_u *)(v22->f0x80_64 + 32), v22->f0x88_32);
    v24 = v23->f0xf08_16;
    v25 = (void *)v23->f0xf00_64;
    if (v24 != v23->f0xf0a_16) {
        v26 = v24;
        v27 = v25;
    } else {
        v27 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + 32);
        if (v24 != 0) {
            memcpy(v27, v25, (uint32_t)v24 << 3);
        }
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        v23->f0xf0a_16 = v24 + 4;
        v23->f0xf00_64 = (uint64_t)v27;
        v26 = v23->f0xf08_16;
        v21 = a1->f0x3c_32 - 1;
    }
    v28 = *(uint64_u *)&local_91[9];
    v23->f0xf08_16 = v26 + 1;
    *(uint64_u *)(v27 + ((uint64_t)(uint16_t)v26 << 3)) = v28;
    v22->f0xf6_8 = 1;
    v29 = *(ptr_u *)(a1->f0x40_64 + (v21 << 3));
    *(uint8_t *)(v29 + 115) = 1;
    v30 = v29 + 217;
    *(uint8_t *)v30 = *(uint8_t *)v30 & 0x7f;
    ((void (*)(FD_ANYARGS))sub_141794930)(254, __noarg);
    return;
}
