#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229eb30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/animation/animation_1422a2260.h"
#include "americas/src/sub_story/game/animation/animation_1422a2270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14229eb30(struct class_14619bac0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v10, v16, v18, v23, v25, v26, v31, v33, v38;
    struct s_14229eb30_33 *v2, *v4;
    struct s_14229eb30_34 *v6;
    struct s_14229eb30_36 *v7;
    uint16_t v8, v14, v21, v29, v36;
    void *v9, *v11, *v15, *v17, *v22, *v24, *v30, *v32, *v37, *v39;
    struct s_14229eb30_37 *v12;
    struct s_14229eb30_39 *v13;
    struct s_14229eb30_40 *v19;
    struct s_14229eb30_42 *v20;
    struct s_14229eb30_43 *v27;
    struct s_14229eb30_45 *v28;
    struct s_14229eb30_46 *v34;
    struct s_14229eb30_48 *v35;
    uint8_t local_71[17];
    uint8_t local_60[32];

    *(ptr_u *)&local_71[9] = a4;
    *(ptr_u *)&local_71[1] = a3;
    *(ptr_u *)local_60 = local_71;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a2260;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x8a47e19, 0);
    v1 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14229eb30_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a2270;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = a1->f0x3c_32 - 1;
    v6 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v7 = (struct s_14229eb30_36 *)sub_144f2e340(*(uint64_u *)(v6->f0x80_64 + 32), v6->f0x88_32);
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
    *(uint64_u *)(v11 + ((uint64_t)(uint16_t)v10 << 3)) = a2;
    v6->f0xf6_8 = 1;
    v12 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v13 = (struct s_14229eb30_39 *)sub_144f2e340(*(uint64_u *)(v12->f0x80_64 + 32), v12->f0x88_32);
    v14 = v13->f0xf08_16;
    v15 = (void *)v13->f0xf00_64;
    if (v14 != v13->f0xf0a_16) {
        v16 = v14;
        v17 = v15;
    } else {
        v17 = (void *)sub_144d9c140(8, ((uint64_t)v14 << 3) + 32);
        if (v14 != 0) {
            memcpy(v17, v15, (uint32_t)v14 << 3);
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        v13->f0xf0a_16 = v14 + 4;
        v13->f0xf00_64 = (uint64_t)v17;
        v16 = v13->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v18 = *(uint64_u *)&local_71[1];
    v13->f0xf08_16 = v16 + 1;
    *(uint64_u *)(v17 + ((uint64_t)(uint16_t)v16 << 3)) = v18;
    v12->f0xf6_8 = 1;
    v19 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v20 = (struct s_14229eb30_42 *)sub_144f2e340(*(uint64_u *)(v19->f0x80_64 + 32), v19->f0x88_32);
    v21 = v20->f0xf08_16;
    v22 = (void *)v20->f0xf00_64;
    if (v21 != v20->f0xf0a_16) {
        v23 = v21;
        v24 = v22;
    } else {
        v24 = (void *)sub_144d9c140(8, ((uint64_t)v21 << 3) + 32);
        if (v21 != 0) {
            memcpy(v24, v22, (uint32_t)v21 << 3);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        v20->f0xf0a_16 = v21 + 4;
        v20->f0xf00_64 = (uint64_t)v24;
        v23 = v20->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v25 = *(uint64_u *)&local_71[9];
    v26 = a5;
    v20->f0xf08_16 = v23 + 1;
    *(uint64_u *)(v24 + ((uint64_t)(uint16_t)v23 << 3)) = v25;
    v19->f0xf6_8 = 1;
    v27 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v28 = (struct s_14229eb30_45 *)sub_144f2e340(*(uint64_u *)(v27->f0x80_64 + 32), v27->f0x88_32);
    v29 = v28->f0xf08_16;
    v30 = (void *)v28->f0xf00_64;
    if (v29 != v28->f0xf0a_16) {
        v31 = v29;
        v32 = v30;
    } else {
        v32 = (void *)sub_144d9c140(8, ((uint64_t)v29 << 3) + 32);
        if (v29 != 0) {
            memcpy(v32, v30, (uint32_t)v29 << 3);
        }
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
        v28->f0xf0a_16 = v29 + 4;
        v28->f0xf00_64 = (uint64_t)v32;
        v31 = v28->f0xf08_16;
        v5 = a1->f0x3c_32 - 1;
    }
    v33 = a6;
    v28->f0xf08_16 = v31 + 1;
    *(uint64_u *)(v32 + ((uint64_t)(uint16_t)v31 << 3)) = v26;
    v27->f0xf6_8 = 1;
    v34 = *(ptr_u *)(a1->f0x40_64 + (v5 << 3));
    v35 = (struct s_14229eb30_48 *)sub_144f2e340(*(uint64_u *)(v34->f0x80_64 + 32), v34->f0x88_32);
    v36 = v35->f0xf08_16;
    v37 = (void *)v35->f0xf00_64;
    if (v36 != v35->f0xf0a_16) {
        v38 = v36;
        v39 = v37;
    } else {
        v39 = (void *)sub_144d9c140(8, ((uint64_t)v36 << 3) + 32);
        if (v36 != 0) {
            memcpy(v39, v37, (uint32_t)v36 << 3);
        }
        if (v37 != NULL) {
            sub_144d9c130(v37);
        }
        v35->f0xf0a_16 = v36 + 4;
        v35->f0xf00_64 = (uint64_t)v39;
        v38 = v35->f0xf08_16;
    }
    v35->f0xf08_16 = v38 + 1;
    *(uint64_u *)(v39 + ((uint64_t)(uint16_t)v38 << 3)) = v33;
    v34->f0xf6_8 = 1;
    return;
}
