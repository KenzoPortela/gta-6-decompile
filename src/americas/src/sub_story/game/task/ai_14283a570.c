#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_141b8f530.h"
#include "americas/src/sub_story/game/task/ai_14283a820.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

void sub_14283a570(struct s_14283a570_0 *a1)
{
    int32_t v1, v3, v24;
    int64_t v2, v25;
    void *v4, *v26;
    uint32_t v5, v7, v9, v10, v12, v14, v15, v16;
    uint64_t v6, v11, v17, v18, v23;
    struct s_14283a570_1 *v8;
    struct s_14283a570_33 *v13;
    uint128_t v19, v20, v21, v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x288_32;
    if (v1 <= 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (void *)sub_144e23bb0(*(uint32_u *)(a1->f0x268_64 + 156));
        if (v4 == NULL) {
            v5 = *(uint32_u *)((void *)a1 + (v2 << 3) + 624);
        } else {
            v6 = sub_145130f70(v4, 1);
            v7 = *(uint32_u *)((void *)a1 + (v2 << 3) + 624);
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14ab7f648;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v10 ^ v7) > 0x1ffff) {
                    v11 = 0;
                } else {
                    v12 = v8->f0x30_32;
                    if ((v10 & v12) != v12) {
                        v11 = 0;
                    } else {
                        v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
                    }
                }
            } else {
                v11 = 0;
            }
            if (v6 == v11) goto L_b16;
            v5 = v7;
        }
        if (v5 == 0x1ffff) break;
        v13 = *(ptr_u *)&g_14ab7f648;
        v14 = v5 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v5 ^ v15) > 0x1ffff) break;
        v16 = v13->f0x30_32;
        if ((v15 & v16) != v16) break;
        v17 = v13->f0x0_64;
        if (v17 == 0) break;
        v18 = v17 + v14 * v13->f0x8_32;
        sub_144f92060(v18, &local_a8);
        local_c8 = *(uint128_t *)(a1->f0x268_64 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v19 = local_a8;
        v20 = v_fsub32x4(local_b8, v19);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = sub_144dc06c0(*(uint32_u *)((void *)a1 + (v2 << 3) + 628));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 625.0f) || (uint32_t)v23 <= 0x7530) {
            if ((uint8_t)sub_141b8f530(*(uint64_u *)&g_149df7ad8, v18) == 0) {
                v3 = a1->f0x288_32;
                goto L_b16;
            }
        }
        local_d8 = (uint64_t)(v19 >> 32);
        if ((uint8_t)sub_144e3bf50((uint32_t)v19, &local_d8, 0.5f) == 0) {
            sub_14283a820(a1, (uint32_t)v2);
            return;
        }
        v3 = a1->f0x288_32;
    L_b16:
        v2 = v2 + 1;
        if (v2 >= v3) {
            return;
        }
    }
    v24 = v3 - 1;
    if (v24 <= (int32_t)v2) {
        v25 = (uint32_t)v24;
    } else {
        do {
            v26 = (void *)a1 + (v2 << 3);
            *(uint64_u *)(v26 + 624) = *(uint64_u *)(v26 + 632);
            v2 = v2 + 1;
            v25 = (int64_t)(int32_t)a1->f0x288_32 - 1;
        } while (v2 < v25);
    }
    a1->f0x288_32 = v25;
    return;
}
