#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a486a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

uint64_t class_146522a20::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
            }
        } else if (a2 == 1) {
            if (a3 == 1) {
                sub_143a48800(this);
                return 0;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_143a487b0(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146522a20::vf28()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 != 0) {
        if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v1 + 8144))) != 0) {
            return 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
    return 0;
}

uint64_t class_146522a20::vf31()
{
    struct s_140264ac0_0 *v1;
    uint8_t local_9;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    this->f0x1e0_64 = 0;
    v1 = (struct s_140264ac0_0 *)sub_140a00cb0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v1 != NULL) {
        local_9 = 1;
        v1 = (struct s_140264ac0_0 *)sub_140264ac0(v1, 0xecde96bd, &local_9, 40);
    }
    return (uint64_t)v1;
}

void sub_143a487b0(struct class_146522a20 *a1)
{
    struct s_140440d80_0 *v1;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_140440d80_0 *)a1->f0x10_64;
    a1->f0x1e0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1e4_32 = (uint32_t)sub_140440d80(v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_143a48800(struct class_146522a20 *a1)
{
    struct s_1409112e0_0 *v1;
    struct s_143a48800_32 *v2;
    uint32_t v3, v6, v7;
    uint128_t v4, v9, v12, v13, v14, v15, v16, v17, v18;
    float v5, v10, v11, v19;
    int32_t v8;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (struct s_1409112e0_0 *)a1->f0x10_64;
    v2 = (struct s_143a48800_32 *)sub_1450718b0(v1, 1);
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_80, v2->f0x2b58_16, v2->f0x2b5a_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v3);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_88, v2->f0x2b54_16, v2->f0x2b56_8);
        v5 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_88))))), v3));
        if (0.01f > f32_fma(v5, v5, as_f32((uint32_t)v4) * as_f32((uint32_t)v4))) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = a1->f0x1e0_32;
    v8 = v7 - v6;
    if ((v8 < 0 ? v6 - v7 : (uint32_t)v8) >= 301) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v9 = sub_1409112e0(v1);
    v10 = as_f32((uint32_t)v9) - a1->f0x1e4_f32;
    v11 = as_f32((uint32_t)(v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v9, as_u32(v10), 0, 32), insert128(v9, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v10 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    v13 = v_fmul32x4(v12, v12);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
        if (v11 > 0.2f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    } else {
        v14 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v12);
        v18 = atan2f(v17, v_shuffle32x4(v17, v17, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
        if (v11 > 0.2f) {
            v19 = as_f32((uint32_t)v9) - as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 3.1415927f), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32)));
            if (as_f32((uint32_t)(v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), insert128(v9, as_u32(v19), 0, 32), insert128(v9, as_u32(v19 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v19 + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.7f) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
    }
    return;
}
