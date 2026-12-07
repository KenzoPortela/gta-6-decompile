#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a51f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/scene/scene_140738030.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_141a51f60(struct s_141a51f60_0 *a1)
{
    float v1;
    uint128_t local_18;

    if (a1->f0x1110_8 != 0) {
        v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x1108_f32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    } else {
        v1 = 1.0f;
    }
    local_18 = *(uint128_t *)((void *)a1 + 96);
    sub_141a52020(a1->f0x10fc_32, v1 * a1->f0x1100_f32, a1->f0x1104_32, &local_18);
    sub_141a51fe0(a1->f0x10fc_32); return;
}

void sub_141a51fe0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1475919cc;
    if (v1 != *(uint32_u *)&g_1475919c8) {
        *(uint32_u *)&g_1475919cc = v1 + 1;
        v2 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)(g_1475919d0 + ((uint64_t)v1 << 3)) = a1;
        *(uint32_u *)(g_1475919d0 + ((uint64_t)v1 << 3) + 4) = v2;
    }
    return;
}

void sub_141a52020(uint32_t a1, uint128_t a2, uint128_t a3, void *a4)
{
    struct s_141a520a0_0 *v1;
    uint128_t local_48;

    if (!(1e-6f > as_f32((uint32_t)a2))) {
        if ((uint8_t)sub_140738030(sub_14520d610()) == 0) {
            v1 = (struct s_141a520a0_0 *)sub_145073c10();
            local_48 = *(uint128_t *)a4;
            sub_141a520a0(v1, a1, a2, a3, &local_48);
        }
    }
    return;
}

void sub_141a520a0(struct s_141a520a0_0 *a1, uint32_t a2, float a3, float a4, uint64_t a5)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v14;
    uint64_t v5, v11, v12, v13;
    bool v10;

    v1 = *(uint128_t *)a5;
    v2 = a1->f0x340_32;
    if (a1->f0x348_32 - a1->f0x344_32 >= v2) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a1->f0x348_32;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x350_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (__builtin_expect(!!(v6 != (uint32_t)v5), 1)) {
                v7 = a1->f0x348_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a1->f0x348_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    v13 = a1->f0x358_64 + (v12 << 5);
                    *(uint128_t *)v13 = v1;
                    *(uint32_u *)(v13 + 16) = a2;
                    *(float_u *)(v13 + 20) = a3;
                    *(float_u *)(v13 + 24) = a4;
                    *(uint32_u *)(a1->f0x350_64 + (v12 << 2)) = v8;
                    return;
                }
                v5 = v11;
            }
        }
        v14 = a1->f0x340_32;
        v3 = v14;
    } while (v7 - a1->f0x344_32 < v3);
    return;
}
