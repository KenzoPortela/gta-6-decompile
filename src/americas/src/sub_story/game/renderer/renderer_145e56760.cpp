#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e56760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140f9c700.h"
#include "americas/src/sub_story/game/scene/scene_14454a1b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/renderer/renderer_145791860.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

void class_14662b5f0::vf33()
{
    int32_t v1, v8;
    struct s_145e56760_32 *v2;
    uint8_t v3, v10;
    struct s_1407e3090_0 *v4;
    struct s_145e56760_33 *v5;
    uint32_t v6, v7, v13, v14;
    struct s_145e56760_34 *v9;
    struct s_1407e3090_0 *v11;
    struct s_145e56760_35 *v12;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = this->f0x68_32;
    if (v1 > -1) {
        v2 = (struct s_145e56760_32 *)sub_145791860(((struct class_1465fb480 *)(this->f0x40_64)));
        v3 = v2->f0x30_8;
        v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
        if (v4 != NULL) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_40 = local_50;
            *(uint64_u *)local_50 = (int64_t)v1 << 32;
            *(ptr_u *)&local_40[8] = (void *)sub_14454a1b0;
            *(uint32_u *)&local_50[8] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_1459aa0d0;
            *(uint32_u *)&local_50[12] = 2;
            *(ptr_u *)&local_40[24] = (void *)sub_145955790;
            sub_1407e3090(v4, v2, 0x2d898a9, local_40);
        }
        this->f0x68_32 = 0xffffffff;
    }
    v8 = this->f0x6c_32;
    if (v8 > -1) {
        v9 = (struct s_145e56760_34 *)sub_145791860(((struct class_1465fb480 *)(this->f0x40_64)));
        v10 = v9->f0x30_8;
        v11 = (struct s_1407e3090_0 *)sub_1453df200(v10);
        if (v11 != NULL) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            *(ptr_u *)local_40 = local_50;
            *(uint64_u *)local_50 = ((int64_t)v8 << 32) + 1;
            *(ptr_u *)&local_40[8] = (void *)sub_14454a1b0;
            *(uint32_u *)&local_50[8] = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
            *(ptr_u *)&local_40[16] = (void *)sub_1459aa0d0;
            *(uint32_u *)&local_50[12] = 2;
            *(ptr_u *)&local_40[24] = (void *)sub_145955790;
            sub_1407e3090(v11, v9, 0x2d898a9, local_40);
        }
        this->f0x6c_32 = 0xffffffff;
    }
    return;
}
