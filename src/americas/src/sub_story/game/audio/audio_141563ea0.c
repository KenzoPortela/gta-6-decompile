#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141563ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int32_t sub_141563ea0(struct s_141563ea0_0 *a1)
{
    uint32_t v1, v5, v6, v8, v10;
    uint64_t v2, v7;
    struct s_141563ea0_33 *v3;
    struct s_141563ea0_32 *v4;
    void *v9;
    uint128_t v11, v12, v13;
    float v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = (struct s_141563ea0_32 *)a1->f0x160_64;
        } else {
            v4 = (struct s_141563ea0_32 *)a1->f0x160_64;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = v3->f0x30_32;
            v7 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v6) ^ v6)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            if (v4 != NULL && v7 != 0) {
                v8 = v4->f0x9c_32;
                if ((uint8_t)sub_144e23920(v8) == 0) {
                    if ((uint8_t)sub_144e23920(*(uint32_u *)(v7 + 156)) == 0) {
                        if (a1->f0x13a_8 != 1) {
                            return 0;
                        }
                        if ((uint8_t)sub_14078c390(v8) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    } else {
        v4 = (struct s_141563ea0_32 *)a1->f0x160_64;
    }
    if (sub_141564050(v4) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v9 = *(ptr_u *)&g_14ab56e38;
    if (v9 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_78, &local_58);
    v10 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    v11 = v_fsub32x4(local_48, local_58);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v4, 1)   != 0) {
        v14 = 2500.0f;
    } else {
        v14 = 625.0f;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v14) {
        return v10;
    }
    return 0;
}
