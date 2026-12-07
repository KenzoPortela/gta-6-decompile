#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6f7b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/system/system_143d43a40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb20.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb30.h"

int32_t sub_144e6f7b0(struct s_144e6f7b0_0 *a1, struct s_144e6f7b0_1 *a2, float a3, float a4)
{
    struct s_144e6f7b0_35 *v1;
    uint32_t v2, v4, v5, v30, v31;
    struct s_144e6f7b0_32 *v3;
    struct s_144e6f7b0_33 *v6, *v32;
    int32_t v7;
    bool v8;
    uint64_t v9, v10, v11, v26, v33;
    float v12, v15, v18, v23, v24, v28, v35;
    uint128_t v13, v16, v21, v22, v25, v29, v36;
    struct s_144e6f7b0_36 *v14;
    struct s_144e6f7b0_37 *v17;
    struct s_144e6f7b0_39 *v19;
    void *v20;
    struct s_144e6f7b0_40 *v27;
    struct s_144e6f7b0_34 *v34;
    uint32_t local_bc;

    if (0.0f > a1->f0x4dc_f32) {
        if (a2->f0x30_8 == 2) {
            v1 = *(ptr_u *)&g_14abbe7d0;
            v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)&g_14ab75fd0 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1) {
                v3 = (struct s_144e6f7b0_32 *)a1->f0x298_64;
                v4 = 0;
                v5 = 0;
                for (;;) {
                    v6 = (struct s_144e6f7b0_33 *)v3->f0x10_64;
                    v7 = v6->f0x14_32;
                    v8 = (int32_t)v4 >= v7;
                    if (v8) {
                        return v5 - v8;
                    }
                    v9 = v5;
                    if (v4 != 1) {
                        local_bc = v7;
                        v10 = 0;
                        for (;;) {
                            v5 = v9 + v10;
                            v11 = v6->f0x18_64;
                            if (v10 >= *(uint32_u *)(sub_144e6fb20(v11, v4) + 4)) break;
                            v12 = (float)*(int32_u *)(*(uint64_u *)(sub_144e6fb20(v11, v4) + 8) + (v10 << 2));
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v13);
                            if (f32_round_trunc(v12 * (as_f32((uint32_t)v13) * a4)) > a3) {
                                return v5 - v8;
                            }
                            v3 = (struct s_144e6f7b0_32 *)a1->f0x298_64;
                            v10 = v10 + 1;
                            v6 = (struct s_144e6f7b0_33 *)v3->f0x10_64;
                        }
                        v4 = v4 + 1;
                        continue;
                    }
                    v14 = (struct s_144e6f7b0_36 *)sub_144e6fb20(*(uint64_u *)(v3->f0x10_64 + 24), 1);
                    if (v14->f0x4_32 == 0) {
                        v5 = v9;
                        v4 = v4 + 1;
                        continue;
                    }
                    v15 = (float)*(int32_u *)v14->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v16);
                    if (!(f32_round_trunc(v15 * (as_f32((uint32_t)v16) * a4)) > a3)) {
                        v3 = (struct s_144e6f7b0_32 *)a1->f0x298_64;
                        v5 = v9 + 1;
                        v17 = (struct s_144e6f7b0_37 *)sub_144e6fb20(*(uint64_u *)(v3->f0x10_64 + 24), 1);
                        if (v17->f0x4_32 < 2) {
                            v4 = v4 + 1;
                            continue;
                        }
                        v18 = (float)*(int32_u *)(v17->f0x8_64 + 4);
                        v19 = (struct s_144e6f7b0_39 *)a2->f0x20_64;
                        v20 = (void *)v19 + 216;
                        ((void * (*)(FD_ANYARGS))sub_140004b40)(v20, 1);
                        v21 = *(uint128_u *)((void *)v19 + 192);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) + v19->f0xd0_f32;
                        sub_144d9dab0(v20);
                        v24 = v18 + f32_min_x86(v23 * 0.2f * as_f32((uint32_t)((uint128_t)a1->f0x4e0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v18 * 1.1f);
                        ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v25);
                        if (f32_round_trunc(v24 * (as_f32((uint32_t)v25) * a4)) > a3) {
                            return v5 - v8;
                        }
                        v26 = 2;
                        for (;;) {
                            v3 = (struct s_144e6f7b0_32 *)a1->f0x298_64;
                            v27 = (struct s_144e6f7b0_40 *)sub_144e6fb20(*(uint64_u *)(v3->f0x10_64 + 24), 1);
                            if (v26 >= v27->f0x4_32) break;
                            v28 = (float)*(int32_u *)(v27->f0x8_64 + (v26 << 2));
                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v29);
                            if (f32_round_trunc(v28 * (as_f32((uint32_t)v29) * a4)) > a3) {
                                v5 = v26 + v9;
                                return v5 - v8;
                            }
                            v26 = v26 + 1;
                        }
                        v5 = v26 + v9;
                        v4 = v4 + 1;
                        continue;
                    }
                    v5 = v9;
                    return v5 - v8;
                }
            }
        }
    }
    v30 = 0;
    v31 = 0;
    for (;;) {
        v32 = *(ptr_u *)(a1->f0x298_64 + 16);
        if ((int32_t)v30 >= (int32_t)v32->f0x14_32) {
            return v31;
        }
        v33 = 0;
        for (;;) {
            v34 = (struct s_144e6f7b0_34 *)sub_144e6fb20(v32->f0x18_64, v30);
            if (v33 >= v34->f0x4_32) break;
            v35 = (float)(int64_t)(uint64_t)*(uint32_u *)(v34->f0x8_64 + (v33 << 2));
            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v36);
            if (v35 * (as_f32((uint32_t)v36) * a4) > a3) break;
            v32 = *(ptr_u *)(a1->f0x298_64 + 16);
            v33 = v33 + 1;
        }
        v30 = v30 + 1;
        v31 = v31 + v33;
    }
}
