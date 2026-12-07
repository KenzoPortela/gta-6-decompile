#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229e540.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/animation/animation_1422a22c0.h"
#include "americas/src/sub_story/game/animation/animation_1422a22d0.h"
#include "americas/src/sub_story/game/animation/animation_1422a2350.h"
#include "americas/src/sub_story/game/animation/animation_1422a2370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

struct s_140147100_32 *class_14619bac0::sub_14229e540(void *a2, void *a3)
{
    struct s_141c86590_16 *v1;
    uint32_t v2;
    uint64_t v3, v8, v14, v16, v22, v24, v26, v32;
    struct s_14229e540_32 *v4;
    struct s_14229e540_34 *v5;
    uint16_t v6, v12, v20, v30;
    void *v7, *v9, *v13, *v15, *v21, *v23, *v25, *v31, *v33;
    struct s_14229e540_35 *v10;
    struct s_14229e540_37 *v11;
    struct s_141c86590_16 *v17;
    struct s_14229e540_38 *v18;
    struct s_14229e540_40 *v19;
    struct s_141c86590_16 *v27;
    struct s_14229e540_41 *v28;
    struct s_14229e540_43 *v29;
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_b8[8] = a3;
    *(ptr_u *)local_60 = local_b8;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a22c0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x7ef0d919, 0);
    v2 = this->f0x3c_32;
    *(ptr_u *)&local_b8[16] = v1;
    v3 = v2 - 1;
    v4 = ((struct s_14229e540_32 *)(*(ptr_u *)(this->f0x40_64 + (v3 << 3))));
    v5 = (struct s_14229e540_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v4->f0x80_64 + 32))), v4->f0x88_32);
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
            sub_144d9c130(((uint64_t)(v7)));
        }
        v5->f0xf0a_16 = v6 + 4;
        v5->f0xf00_64 = (uint64_t)v9;
        v8 = v5->f0xf08_16;
        v3 = this->f0x3c_32 - 1;
    }
    v5->f0xf08_16 = v8 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    v4->f0xf6_8 = 1;
    v10 = ((struct s_14229e540_35 *)(*(ptr_u *)(this->f0x40_64 + (v3 << 3))));
    v11 = (struct s_14229e540_37 *)sub_144f2e340(((void *)(*(uint64_u *)(v10->f0x80_64 + 32))), v10->f0x88_32);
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
            sub_144d9c130(((uint64_t)(v13)));
        }
        v11->f0xf0a_16 = v12 + 4;
        v11->f0xf00_64 = (uint64_t)v15;
        v14 = v11->f0xf08_16;
    }
    v16 = *(uint64_u *)&local_b8[8];
    v11->f0xf08_16 = v14 + 1;
    *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v16;
    v10->f0xf6_8 = 1;
    *(ptr_u *)local_b8 = this;
    *(ptr_u *)local_80 = local_b8;
    *(ptr_u *)&local_80[8] = (void *)sub_1422a22d0;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v17 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x30ccbcca, 0);
    v18 = ((struct s_14229e540_38 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v19 = (struct s_14229e540_40 *)sub_144f2e340(((void *)(*(uint64_u *)(v18->f0x80_64 + 32))), v18->f0x88_32);
    v20 = v19->f0xf08_16;
    v21 = (void *)v19->f0xf00_64;
    if (v20 != v19->f0xf0a_16) {
        v22 = v20;
        v23 = v21;
    } else {
        v23 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + 32);
        if (v20 != 0) {
            memcpy(v23, v21, (uint32_t)v20 << 3);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v19->f0xf0a_16 = v20 + 4;
        v19->f0xf00_64 = (uint64_t)v23;
        v22 = v19->f0xf08_16;
    }
    v24 = *(uint64_u *)&local_b8[16];
    v19->f0xf08_16 = v22 + 1;
    v25 = (void *)(((uint64_t)this + 3391) & 0xfffffffffffffff0);
    *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v24;
    v18->f0xf6_8 = 1;
    v26 = this->f0xd70_64;
    if (v26 != 0) {
        ((fn_t)v26)(v25);
    }
    if (v25 != NULL) {
        *(ptr_u *)v25 = this;
    }
    this->f0xd60_64 = (uint64_t)sub_1422a2350;
    this->f0xd68_64 = (uint64_t)sub_1401167b0;
    this->f0xd70_64 = (uint64_t)sub_140004380;
    this->f0xdd8_64 = (uint64_t)this;
    this->f0xde0_64 = (uint64_t)v17;
    *(ptr_u *)local_a0 = local_b8;
    *(ptr_u *)&local_a0[8] = (void *)sub_1422a2370;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v27 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xc9a76e59, 0);
    v28 = ((struct s_14229e540_41 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v29 = (struct s_14229e540_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v28->f0x80_64 + 32))), v28->f0x88_32);
    v30 = v29->f0xf08_16;
    v31 = (void *)v29->f0xf00_64;
    if (v30 != v29->f0xf0a_16) {
        v32 = v30;
        v33 = v31;
    } else {
        v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
        if (v30 != 0) {
            memcpy(v33, v31, (uint32_t)v30 << 3);
        }
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        v29->f0xf0a_16 = v30 + 4;
        v29->f0xf00_64 = (uint64_t)v33;
        v32 = v29->f0xf08_16;
    }
    v29->f0xf08_16 = v32 + 1;
    *(ptr_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = v17;
    v28->f0xf6_8 = 1;
    return v27;
}
