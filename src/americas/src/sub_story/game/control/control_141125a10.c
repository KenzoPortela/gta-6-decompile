#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

int32_t sub_141125a10(struct s_141125a10_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v9, v10, v11, v12;
    struct s_141125a10_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_141125a10_33 *v5;
    struct s_141125a10_34 *v8;
    uint64_t v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_141125a10_32 *)sub_144fdf400(a3);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(v3 == 10), 0)) {
        v4 = a1->f0x1c0_32;
        if (v4 != 0) {
            return sub_141125b40(v4);
        }
    }
    v5 = (struct s_141125a10_33 *)v2->f0xd40_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = a1->f0x38_32;
    v7 = v6 == 0 ? v3 : v6;
    v8 = (struct s_141125a10_34 *)sub_1452274a0(v5->f0x18_64, v5->f0x20_16, v7);
    local_38 = v1;
    sub_144dc3790(&local_38, &local_68);
    local_78 = 0;
    if (__builtin_expect(!!(v3 - 259 < 2), 0)) {
        v9 = local_68;
        local_58 = 0;
        local_48 = v9;
        sub_140fb96d0(a1, &local_48, &local_78, &local_58);
    } else {
        VCALL(a1, 72)(a1, &local_78, v7);
        v9 = local_68;
    }
    v10 = v_fsub32x4(v9, local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = sub_141125b50(v8->f0x28_64, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    return v13;
}

int32_t sub_141125b40(uint64_t a1)
{
    return (uint32_t)(a1 - 1) < 3 ? (uint32_t)a1 : 0xffffffff;
}

int32_t sub_141125b50(struct s_141125b50_0 *a1, float a2)
{
    float v1, v2, v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0xffffffff;
    }
    v1 = a1->f0x4_f32;
    if (v1 > 0.0f) {
        if (__builtin_expect(!!(v1 * v1 > a2), 0)) {
            return 3;
        }
    }
    v2 = a1->f0x18_f32;
    if (v2 > 0.0f) {
        if (v2 * v2 > a2) {
            return 2;
        }
    }
    v3 = a1->f0x2c_f32;
    if (v3 > 0.0f) {
        if (v3 * v3 > a2) {
            return 1;
        }
    }
    v4 = a1->f0x40_f32;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        if (v4 * v4 > a2) {
            return 0;
        }
    }
    return 0xffffffff;
}
