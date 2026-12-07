#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int32_t class_14650a320::vf11(struct s_140506590_37 *a2)
{
    uint32_t v1, v4, v5, v14;
    uint64_t v2;
    struct s_140b89ba0_32 *v3;
    void *v6, *v7, *v9;
    uint8_t v8;
    uint128_t v10, v11, v13;
    float v12;
    struct s_140b89ba0_34 *v15;
    struct s_14026a8d0_0 *v16;
    uint32_t local_2c;

    v1 = a2->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 11;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 11;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 11;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 11;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 11;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    v9 = ((char *)(v7)) + 156;
    if ((uint8_t)sub_144dd12a0(v8, *(uint32_u *)v9, &local_2c) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)local_2c << 4));
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_148fe3ba4;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12) {
        v14 = 12;
    } else if ((uint8_t)sub_140b89d40(a2) != 0) {
        v14 = 10;
    } else {
        v15 = (struct s_140b89ba0_34 *)sub_144de6230(*(uint32_u *)v9);
        if (v15 != NULL && v15->f0x30_8 == 2) {
            v16 = (struct s_14026a8d0_0 *)this->f0x38_64;
            if (v16 == NULL) {
                return 21;
            }
            if ((uint64_t)v15 != ((uint64_t)(sub_14026a8d0(v16, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)))) {
                return 21;
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v7, 0)   != 0 && (*(uint8_t *)(((char *)(v7)) + 52) & 1) != 0) {
            return ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(a2);
        }
        v14 = 22;
    }
    return v14;
}
