#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

uint64_t class_14635ec10::vf19(struct s_14169c8d0_1 *a2)
{
    struct s_14169c8d0_33 *v1;
    void *v2;
    uint64_t v3, v15, v17;
    struct s_14169c8d0_34 *v4;
    struct s_14169c8d0_35 *v5;
    uint32_t v6, v9, v10, v13, v18;
    uint8_t v7, v11;
    struct s_14169c8d0_36 *v8;
    struct s_14169c8d0_32 *v12;
    float v14, v16;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)v1->f0x0_64;
    v3 = (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32;
    v4 = (struct s_14169c8d0_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v5 = (struct s_14169c8d0_35 *)sub_14169ca40(((struct s_14169ca40_0 *)(sub_144f013e0(*(uint32_u *)(((char *)(v2)) + v3 + 156)))));
    v5->f0x0_32 = this->f0xc_32;
    v5->f0x4_64 = this->f0x14_64;
    if (v4 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v4->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    v5->f0xc_32 = v6;
    v5->f0x10_32 = this->f0x20_8;
    v10 = this->f0x10_32;
    v5->f0x14_32 = v10;
    v5->f0x18_8 = this->f0x1d_8;
    v11 = this->f0x1c_8;
    v12 = (struct s_14169c8d0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
    v5->f0x19_8 = v11;
    if (this->f0x1e_8 != 1) {
        if (this->f0x1f_8 == 1) {
            v12 = (struct s_14169c8d0_32 *)a2->f0x108_64;
            v13 = v12->f0xf70_32;
            if (v13 != 0) {
                v5->f0x0_32 = v13;
                v14 = v12->f0xf60_f32;
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = (v12->f0xf64_f32 - v14) * 3.051851e-5f;
                v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&g_146df5b88 = v17;
                v12 = (struct s_14169c8d0_32 *)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), v16, v14) * 1000.0f);
                v5->f0x4_32 = (uint32_t)(uint64_t)v12;
                v5->f0x8_32 = (uint32_t)(uint64_t)v12;
            }
        }
    } else {
        v18 = *(uint32_u *)(a2->f0x108_64 + 3948);
        if (v18 == 0) {
            v12 = (struct s_14169c8d0_32 *)(uint64_t)v18;
        } else {
            v5->f0x0_32 = v18;
            v12 = (struct s_14169c8d0_32 *)(uint64_t)v18;
        }
    }
    return (uint64_t)v12;
}

struct s_140f15ef0_0 *sub_14169ca40(struct s_14169ca40_0 *a1)
{
    struct s_140f15ef0_0 *v1;

    v1 = ((struct s_140f15ef0_0 *)(((char *)((void *)a1)) + 1376));
    sub_140f15ef0(v1);
    a1->f0x57a_8 = 0;
    return v1;
}
