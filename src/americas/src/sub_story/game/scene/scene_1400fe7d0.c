#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453f3c50.h"

void sub_1400fe7d0(void *a1, void *a2, void *a3, struct s_1400fe7d0_3 *a4)
{
    uint8_t v1, v2, v4;
    float v3, v10;
    uint128_t v5, v7;
    bool v6;
    uint64_t v8;
    struct s_1400fe7d0_32 *v9;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)a3 = 0;
    v1 = a4->f0x9_8;
    v2 = v1;
    if (a4->f0x8_8 != 1) {
        v3 = 0.0f;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (v1 & 1) != 0;
        if (v6) {
            v7 = 0;
            v3 = 0.0f;
        } else {
            *(uint128_t *)local_f8 = 0;
            local_78 = *(uint128_t *)a2;
            v8 = sub_1453f3c50(&g_149ff00f0, &local_78, local_f8);
            v3 = *(float_u *)&local_f8[12];
            v7 = *(uint128_t *)local_f8;
            *(float_u *)a3 = v3;
            if (!(v3 > 0.0f)) {
                v2 = 0;
                v4 = v8;
                v5 = v7;
                goto L_b10;
            }
        }
        v9 = *(ptr_u *)&g_149ff82c0;
        *(uint128_t *)local_f8 = 0;
        if (v9 == NULL || v9->f0x8198_8 != 1) {
            v5 = 0;
        } else {
            local_88 = *(uint128_t *)a2;
            sub_1453f3c50(v9, &local_88, local_f8);
            v5 = *(uint128_t *)local_f8;
        }
        if (!v6) {
            v5 = v_fmuladd32x4(v_fsub32x4(v5, v7), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v7);
        }
        v4 = 1;
    }
L_b10:
    if (((!(0.001f > v3) | v2) & 1) == 0) {
        local_a8 = *(uint128_t *)a2;
        sub_14514f1e0(&local_98, &local_a8);
        v5 = v_fadd32x4(v5, local_98);
        if (v4 == 0) {
            local_c8 = *(uint128_t *)a2;
            sub_145150210(&local_b8, &local_c8);
            v5 = v_fadd32x4(v5, local_b8);
        }
    }
    v10 = *(float_u *)&g_149feffd0 * a4->f0x0_f32;
    local_e8 = *(uint128_t *)a2;
    sub_14514f010(&local_d8, &local_e8, 0, v4, a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), local_d8);
    return;
}
