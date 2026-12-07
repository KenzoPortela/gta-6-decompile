#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"

int32_t class_146509fb0::vf11(struct s_140506590_37 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_1437cbb70_32 *v4;
    void *v7, *v8;
    uint8_t v9;
    uint128_t v10, v11, v12;
    uint32_t local_1c;

    v1 = ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a2->f0x88_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 11;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 11;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 11;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 11;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 11;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = *(uint8_t *)(((char *)(v8)) + 48);
    if ((uint8_t)sub_144dd12a0(v9, *(uint32_u *)(((char *)(v8)) + 156), &local_1c) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)local_1c << 4));
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.05f) {
        return 12;
    }
    if (v9 == 2 && a2->f0x90_32 != 0x8bc68b21) {
        if ((uint8_t)sub_144dc4340(((struct s_1400016d0_33 *)(v8))) == 0) {
            return 19;
        }
    }
    return 0;
}
