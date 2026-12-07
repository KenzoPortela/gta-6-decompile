#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

int32_t sub_143467c10(struct class_14640b970 *a1)
{
    uint64_t rbx;
    struct s_143467c10_32 *v1;
    struct s_143467c10_33 *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_143467c10_34 *v6;
    void *v9, *v10;
    uint128_t v11, v15, v21, v22;
    float v12, v13, v14, v16, v17, v18, v19, v20;
    uint128_t local_88;
    uint8_t local_78[8];
    uint8_t local_68[8];

    v1 = (struct s_143467c10_32 *)a1->f0x10_64;
    v2 = (struct s_143467c10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x1f0_8 & 0x40) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = a1->f0x220_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    if ((uint8_t)sub_14361fe40(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156)) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, local_68);
    sub_14139d240(a1, local_78);
    v11 = atan2f(*(float_u *)local_68 - *(float_u *)local_78, *(float_u *)&local_78[4] - *(float_u *)&local_68[4]);
    v12 = as_f32((uint32_t)sub_140440d80(v1));
    v13 = as_f32((uint32_t)v11) - v12;
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v3 = ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
    v17 = *(float_u *)&g_14a9510cc;
    v18 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v17 > v18 || v18 > 3.1415927f - v17) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v19 = as_f32((uint32_t)sub_144f7b090(a1->f0x240_32, a1->f0x244_32)) - v12;
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) - v20), 0, 32);
    v3 = (uint32_t)(v_fcmp_ole32x4(v22, 0xc0490fdb) | v_fcmp_olt32x4(0x3fc90fdb, v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
