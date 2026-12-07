#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f7130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1456f7130(struct s_1456f7130_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    void *v2;
    float v3, v11;
    uint64_t v4, v6, v13;
    int64_t v5;
    uint128_t v7, v8, v9, v10;
    bool v12;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;

    v1 = a1->f0x84_32;
    local_1bc = a4;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1 + 312;
        v3 = 3.4028235e38f;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = sub_144dd0bd0(*(uint32_u *)v2);
            if (__builtin_expect(!!(v6 != 0), 1)) {
                local_1a8 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_1a8, &local_188);
                local_1b8 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_1b8, &local_198);
                v7 = v_fsub32x4(local_188, local_198);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = f32_min_x86(as_f32((uint32_t)v10), v3);
                v12 = !(v3 > as_f32((uint32_t)v10));
                v13 = v12 ? v4 : v6;
                if (v12) {
                    v4 = v13;
                    v3 = v11;
                } else if (a6 == 0) {
                    v4 = v13;
                    v3 = v11;
                } else {
                    memcpy(&local_188, a3, 264);
                    sub_144ed0120(&local_188, local_1bc, a2);
                    sub_144ed0120(&local_188, a5, v6);
                    if ((uint8_t)sub_14519fae0(a6, &local_188) != 0) {
                        v4 = v6;
                        v3 = as_f32((uint32_t)v10);
                    }
                }
            }
            v5 = v5 + 1;
            v2 = v2 + 208;
            if (__builtin_expect(!!(v5 >= (int32_t)a1->f0x84_32), 1)) {
                return v4;
            }
        }
    }
    return 0;
}
