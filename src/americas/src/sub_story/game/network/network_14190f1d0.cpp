#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190f1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"
#include "americas/src/sub_story/game/audio/audio_14134acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413edfd0.h"
#include "americas/src/sub_story/game/script/script_14178e4c0.h"
#include "americas/src/sub_story/game/network/network_14190f810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14190f1d0(void *a1, void *a2, struct s_14190f1d0_2 *a3)
{
    void *v1, *v9, *v11, *v13, *v15, *v16, *v27;
    struct s_14190f1d0_33 *v2;
    struct s_14190f1d0_34 *v3;
    struct class_14638d570 *v4;
    v256_t v5, v6, v7, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v8;
    uint64_t v10, v12, v14, v25, v26;
    uint8_t local_149[17];
    uint8_t local_138[248];

    v1 = ((char *)(a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct s_140309840_32 *)(*(ptr_u *)&g_1492d7da8));
    v3 = (struct s_14190f1d0_34 *)sub_14133b390(((void *)(v2->f0x28_64)), v2->f0x30_32, a3->f0x88_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = *(v256_u *)(((char *)((void *)a3)) + 32);
        v6 = *(v256_u *)(((char *)((void *)a3)) + 64);
        v7 = *(v256_u *)(((char *)((void *)a3)) + 80);
        *(v256_u *)local_138 = *(v256_u *)a3;
        *(v256_u *)&local_138[80] = v7;
        *(v256_u *)&local_138[64] = v6;
        *(v256_u *)&local_138[32] = v5;
        *(uint128_t *)&local_138[112] = 0;
        v8 = a3->f0x74_32;
        if (v8 != 0) {
            *(ptr_u *)&local_149[9] = v3;
            v9 = (void *)a3->f0x78_64;
            v10 = ((uint64_t)v8 << 5) + ((uint64_t)v8 << 8);
            *(uint64_u *)&local_149[1] = v10;
            v11 = (void *)sub_144d9c140(16, v10);
            *(ptr_u *)&local_138[120] = v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            v3 = ((struct s_140bc9830_35 *)(*(ptr_u *)&local_149[9]));
            v12 = *(uint64_u *)&local_149[1];
            v13 = ((char *)(v9)) + 224;
            *(uint32_u *)&local_138[112] = v8;
            v14 = 0;
            do {
                v15 = ((char *)(v11)) + v14;
                if (v15 != NULL) {
                    v16 = ((char *)(v13)) + v14;
                    v17 = *(v256_u *)(((char *)(v16)) - 224);
                    v18 = *(v256_u *)(((char *)(v16)) - 192);
                    *(v256_u *)(((char *)(v15)) + 64) = *(v256_u *)(((char *)(v16)) - 160);
                    *(v256_u *)(((char *)(v15)) + 32) = v18;
                    *(v256_u *)v15 = v17;
                    v19 = *(v256_u *)(((char *)(v16)) - 128);
                    v20 = *(v256_u *)(((char *)(v16)) - 96);
                    v21 = *(v256_u *)(((char *)(v16)) - 64);
                    *(v256_u *)(((char *)(v15)) + 188) = *(v256_u *)(((char *)(v16)) - 36);
                    *(v256_u *)(((char *)(v15)) + 160) = v21;
                    *(v256_u *)(((char *)(v15)) + 128) = v20;
                    *(v256_u *)(((char *)(v15)) + 96) = v19;
                    *(uint32_u *)(((char *)(v15)) + 220) = *(uint32_u *)(((char *)(v16)) - 4);
                    v22 = *(v256_u *)v16;
                    *(v256_u *)(((char *)(v15)) + 245) = *(v256_u *)(((char *)(v16)) + 21);
                    *(v256_u *)(((char *)(v15)) + 224) = v22;
                }
                v14 = v14 + 288;
            } while (v12 != v14);
            *(uint32_u *)&local_138[116] = v8;
        } else {
            v11 = NULL;
        }
        *(uint64_u *)&local_138[128] = a3->f0x80_64;
        v23 = *(v256_u *)(((char *)((void *)a3)) + 168);
        v24 = *(v256_u *)(((char *)((void *)a3)) + 200);
        *(v256_u *)&local_138[136] = *(v256_u *)&a3->f0x88_32;
        *(v256_u *)&local_138[168] = v23;
        *(v256_u *)&local_138[200] = v24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint128_u *)&local_138[232] = *(uint128_u *)(((char *)((void *)a3)) + 232);
        if (0.0f >= *(float_u *)&local_138[48]) {
            *(uint32_u *)&local_138[48] = v3->f0x14_32;
        }
        if (*(uint32_u *)&local_138[168] == 0) {
            *(uint32_u *)&local_138[168] = v3->f0xc_32;
        }
        if (*(uint32_u *)&local_138[140] <= 0xffffff) {
            *(uint32_u *)&local_138[140] = v3->f0x10_32;
        }
        v25 = *(uint64_u *)&local_138[232];
        v26 = *(uint64_u *)&local_138[240];
        if ((v25 | v26) != 0) {
            *(uint64_u *)local_138 = sub_1401e2a10(v25, v26);
        }
        v27 = ((char *)(a1)) + 80;
        *(ptr_u *)&local_138[224] = a2;
        *(uint8_t *)local_149 = 0;
        v4 = (struct class_14638d570 *)sub_1402ac110(((struct s_1402ac110_0 *)(v27)));
        if (v4 != NULL) {
            ((struct class_14638d570 *)(v4))->ctor(((struct s_14190f540_1 *)(local_138)), local_149);
            if (*(uint8_t *)local_149 == 1) {
                sub_14134acc0(((struct s_14033ded0_1 *)(v27)), v4);
                v4 = NULL;
            } else if (a2 != NULL) {
                sub_14190f810(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149e44ec8)), ((struct s_14190f810_1 *)(v4)));
            }
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v4;
}

struct class_14638d570 *class_14638d570::ctor(struct s_14190f540_1 *a2, void *a3)
{
    uint8_t v1, v2, v3, v4;
    float v5, v6;
    struct s_14190f540_32 *v7;
    uint32_t v8, v14;
    void *v9, *v10;
    uint64_t v11, v12, v15, v16;
    struct s_14190f540_33 *v13;
    struct s_14004d030_0 *v17;

    ((struct class_146674940 *)((struct class_146674940 *)this))->ctor(((struct s_1413edfd0_1 *)(a2)), a2->f0xd4_32);
    this->vt = ((struct class_14638d570_vtbl *)((void *)&g_14638d570));
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 461) = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 493) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 540) = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x258_32 = a2->f0x8c_32;
    this->f0x25c_32 = a2->f0xa8_32;
    this->f0x260_32 = a2->f0x98_32;
    this->f0x264_64 = a2->f0x9c_64;
    this->f0x26c_32 = a2->f0xa4_32;
    this->f0x270_32 = a2->f0xac_32;
    this->f0x274_32 = a2->f0xb0_32;
    this->f0x278_64 = a2->f0xb4_64;
    this->f0x280_32 = a2->f0xbc_32;
    this->f0x290_32 = a2->f0xc4_32;
    this->f0x2a0_16 = 0;
    v1 = (this->f0x2a2_8 & 0xfe) | a2->f0x91_8;
    this->f0x2a2_8 = v1;
    v2 = (v1 & 0xf1) | (a2->f0x90_8 << 1);
    this->f0x2a2_8 = v2;
    v3 = (v2 & 0xc3) | (a2->f0x92_8 << 4);
    this->f0x2a2_8 = v3;
    v4 = (v3 & 0x93) | (a2->f0x93_8 << 6);
    this->f0x2a2_8 = v4;
    this->f0x2a2_8 = (v4 & 0x53) | (a2->f0x94_8 << 7);
    this->f0x2a3_8 = (this->f0x2a3_8 & 0xfe) | a2->f0x95_8;
    v5 = a2->f0xc8_f32;
    this->f0x294_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == -1.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), (uint128_t)as_u32(v5));
    this->f0x298_64 = a2->f0xcc_64;
    v6 = a2->f0xc0_f32;
    this->f0x284_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 == -1.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), (uint128_t)as_u32(v6));
    this->f0x288_64 = 0;
    v7 = ((struct s_140309840_32 *)(*(ptr_u *)&g_1492d7da8));
    v8 = a2->f0x88_32;
    v9 = (void *)sub_14133b390(((void *)(v7->f0x28_64)), v7->f0x30_32, v8);
    this->f0x250_64 = (uint64_t)v9;
    if (v9 == NULL) {
        *(uint8_t *)a3 = 1;
    } else {
        if ((*(uint8_t *)a3 & 1) != 0) {
            return this;
        }
        v10 = *(ptr_u *)v9;
        v11 = VTCALL(v10, 1)(v9, v10, v8, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        this->f0x1bc_8 = (this->f0x1bc_8 & 0x7f) | (((uint32_t)v11 == 2) << 7);
        v12 = a2->f0xe0_64;
        v13 = (struct s_14190f540_33 *)this->f0xb0_64;
        v13->f0x48_64 = v12;
        v13->f0x154_8 = (v13->f0x154_8 & 0xfe) | (v12 != 0);
        v14 = this->f0x44_32;
        if (v14 != 0) {
            v15 = this->f0x48_64;
            v16 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 8);
            do {
                this->vt->vf9(this, v15);
                v15 = v15 + 288;
                v16 = v16 - 288;
            } while (v16 != 0);
        }
        v17 = (struct s_14004d030_0 *)a2->f0xd8_64;
        this->f0x220_64 = (uint64_t)v17;
        if (v17 != NULL) {
            sub_14004d030(v17, this);
        }
        if (a2->f0x88_32 == 0x6cef7709) {
            this->f0x1bd_8 = this->f0x1bd_8 & 0xfb;
        }
        sub_14178e4c0(this);
    }
    return this;
}
