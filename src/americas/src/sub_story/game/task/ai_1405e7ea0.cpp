#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e7ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1405e6ab0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"

void class_1463a25f0::vf22(struct s_1405e70b0_1 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v5, v7;
    uint8_t v2;
    struct s_1405e7ea0_32 *v3;
    struct s_1405e7ea0_33 *v4;
    struct s_1405e7ea0_34 *v6;
    int32_t v8;
    uint32_t local_2c;

    if ((int32_t)this->f0x28_32 < 0) {
        return;
    }
    sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), &local_2c, ((char *)((void *)this)) + 56, ((char *)((void *)this)) + 52);
    v1 = local_2c;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x30_8;
    v3 = (struct s_1405e7ea0_32 *)a2->f0x0_64;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (struct s_1405e7ea0_34 *)sub_1405e6ab0(v3->f0x1cc_32, ((void *)(v3->f0x1d0_64)), (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000), v1);
    if (v6 == NULL) {
        return;
    }
    v7 = a2->f0x10_32;
    if (v7 != 3) {
        if (v7 != 4) {
            return;
        }
        v8 = this->f0x28_32;
        if ((int32_t)v3->f0x230_32 >= v8) {
            return;
        }
        if ((int32_t)v3->f0x234_32 < v8) {
            return;
        }
    }
    if (v6->f0x14_8 == 0) {
        this->sub_1405e70b0(a2, a3, v1, 1);
    }
    v6->f0x0_32 = 0;
    return;
}
