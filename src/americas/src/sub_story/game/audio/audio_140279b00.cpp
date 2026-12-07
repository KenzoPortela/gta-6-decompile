#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void class_146721db0::vf18()
{
    struct s_1400cb560_0 *v1;
    struct s_1400cb450_0 *v2;
    uint128_t v3, v9, v15, v21;
    uint64_t v4, v5, v6, v10, v11, v12, v16, v17, v18, v22, v23, v24;
    struct s_1450bc1b0_1 *v7;
    struct s_140279b00_34 *v8;
    struct s_1450bc1b0_1 *v13;
    struct s_140279b00_36 *v14;
    struct s_1450bc1b0_1 *v19;
    struct s_140279b00_38 *v20;
    struct s_1450bc1b0_1 *v25;
    struct s_140279b00_40 *v26;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1400cb560_0 *)this->f0x40_64;
    if (!(as_f32((uint32_t)sub_145027180(v1)) > 0.0f)) {
        return;
    }
    this->f0x470_8 = this->f0x470_8 & 0x3f;
    sub_1400cb560(v1, this->f0x41c_f32 * this->f0x418_f32);
    v2 = (struct s_1400cb450_0 *)sub_144f62f60(*(uint32_u *)(this->f0x440_64 + 156));
    if (v2 == NULL) {
        return;
    }
    if ((this->f0x218_8 & 2) != 0) {
        v3 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 416), (uint128_t)this->f0x1f4_32, 0, 1, 4, 3);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 480);
        local_38 = v3;
        sub_1400cb450(v2, 0, 4, &local_38, ((uint64_t)(&local_28)));
        v4 = this->f0x210_64;
        v5 = this->f0x208_64;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
            v7 = NULL;
        } else {
            v8 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v6));
            if (v8 == NULL || (v8->f0x154_8 & 1) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_1450bc1b0_1 *)v8->f0x48_64;
            }
        }
        sub_1400cb500(((struct s_1400cb500_0 *)(v2)), 0, 4, v7, v5, v4);
    }
    if ((this->f0x2a8_8 & 2) != 0) {
        v9 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 560), (uint128_t)this->f0x284_32, 0, 1, 4, 3);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 624);
        local_38 = v9;
        sub_1400cb450(v2, 1, 4, &local_38, ((uint64_t)(&local_28)));
        v10 = this->f0x2a0_64;
        v11 = this->f0x298_64;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v10 >> 16)) {
            v13 = NULL;
        } else {
            v14 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v12));
            if (v14 == NULL) {
                v13 = NULL;
            } else if ((v14->f0x154_8 & 1) == 0) {
                v13 = NULL;
            } else {
                v13 = (struct s_1450bc1b0_1 *)v14->f0x48_64;
            }
        }
        sub_1400cb500(((struct s_1400cb500_0 *)(v2)), 1, 4, v13, v11, v10);
    }
    if ((this->f0x338_8 & 2) != 0) {
        v15 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 704), (uint128_t)this->f0x314_32, 0, 1, 4, 3);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 768);
        local_38 = v15;
        sub_1400cb450(v2, 2, 4, &local_38, ((uint64_t)(&local_28)));
        v16 = this->f0x330_64;
        v17 = this->f0x328_64;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)) {
            v19 = NULL;
        } else {
            v20 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v18));
            if (v20 == NULL) {
                v19 = NULL;
            } else if ((v20->f0x154_8 & 1) == 0) {
                v19 = NULL;
            } else {
                v19 = (struct s_1450bc1b0_1 *)v20->f0x48_64;
            }
        }
        sub_1400cb500(((struct s_1400cb500_0 *)(v2)), 2, 4, v19, v17, v16);
    }
    if ((this->f0x3c8_8 & 2) == 0) {
        return;
    }
    v21 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 848), (uint128_t)this->f0x3a4_32, 0, 1, 4, 3);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 912);
    local_38 = v21;
    sub_1400cb450(v2, 3, 4, &local_38, ((uint64_t)(&local_28)));
    v22 = this->f0x3c0_64;
    v23 = this->f0x3b8_64;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v24 + 8) != (uint16_t)(v22 >> 16)) {
        v25 = NULL;
    } else {
        v26 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v24));
        if (v26 == NULL) {
            v25 = NULL;
        } else if ((v26->f0x154_8 & 1) == 0) {
            v25 = NULL;
        } else {
            v25 = (struct s_1450bc1b0_1 *)v26->f0x48_64;
        }
    }
    sub_1400cb500(((struct s_1400cb500_0 *)(v2)), 3, 4, v25, v23, v22);
    return;
}
