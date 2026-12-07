#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144267180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144267180(struct class_1465bf760 *a1, uint64_t a2, void *a3, struct s_144267180_3 *a4)
{
    bool v1;
    void *v2;
    struct s_144267180_32 *v3;
    struct s_144fe4920_0 *v4;
    uint128_t v5, v6, v7, v11;
    float v8, v9, v10;
    uint8_t local_78[28];

    v1 = a4 == NULL;
    if (!v1 && *(uint32_u *)a3 == 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = (struct s_144267180_32 *)VCALL(v2, 4)(v2);
        if (v3 != NULL) {
            if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                v4 = (struct s_144fe4920_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v3->f0x9c_32, 28);
                if (v4 != NULL) {
                    sub_144fe4920(v4, local_78);
                    v5 = *(uint128_t *)local_78;
                    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                    v9 = as_f32(rsqrtss(as_u32(v8)));
                    sub_14519d310(a4->f0x14_32, a4->f0x18_64, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32));
                }
            }
        }
    }
    if (v1 || *(uint32_u *)a3 != 1) {
        return;
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1412ffcc0)(a1, local_78)   == 0) {
        return;
    }
    v10 = *(float_u *)&local_78[24];
    if (!(v10 > -1.0f)) {
        v11 = 0xbfc90fdb;
    } else if (!(1.0f > v10)) {
        v11 = 0x3fc90fdb;
    } else {
        v11 = asinf(v10);
    }
    sub_14519d310(a4->f0x14_32, a4->f0x18_64, v11);
    return;
}

__regs_t sub_1442672d0(struct class_1465bf760 *a1, uint64_t a2)
{
    struct s_1442672d0_32 *v1;
    uint128_t v2, v5;
    struct class_146647c50 *v3;
    uint8_t v4;

    ((void (*)(FD_ANYARGS))sub_144267180)(a1, a2, a1->f0x48_64 + 112, a1->f0x1d8_64,   &v1,   &v2);
    v3 = (struct class_146647c50 *)a1->f0x48_64;
    if (v3->f0x88_8 != 1) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v1 = (struct s_1442672d0_32 *)sub_144f96b80();
    if (v1 != NULL) {
        v4 = v1->f0xfa_8;
        if (v4 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1) {
                v5 = v_sitof32x4((uint128_t)*(uint64_u *)&g_14a945164);
                v1 = (struct s_1442672d0_32 *)(uint64_t)v4;
                v2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), v3->f0x8c_f32, 1.0f) * as_f32((uint32_t)v2));
            } else {
                v1 = (struct s_1442672d0_32 *)(uint64_t)v4;
            }
            return __regs(  (uint64_t)v1,   v2);
        }
        v1 = (struct s_1442672d0_32 *)(uint64_t)v4;
    }
    return __regs(  (uint64_t)v1,   v2);
}
