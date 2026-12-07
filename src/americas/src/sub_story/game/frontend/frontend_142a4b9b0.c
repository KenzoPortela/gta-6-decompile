#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b9b0.h"
#include "americas/src/sub_story/game/frontend/setHeadingRotation.h"
#include "americas/src/sub_story/game/network/network_142316b80.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_146319480__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bb20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319480__vf1(uint64_t a1, void *a2)
{
    sub_142a4bb20(a2);
    return a2;
}

int32_t class_146319480__vf4(void)
{
    return *(uint32_u *)&g_147bc7d68;
}

int32_t class_146319480__vf14(uint64_t a1, struct s_142a4ba10_1 *a2)
{
    struct s_142a4ba10_33 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    bool v4;
    uint128_t v13, v14;
    uint8_t local_40[8];

    if (*(uint8_t *)(a2->f0x18_64 + 8) != 3) {
        return 2;
    }
    v1 = (struct s_142a4ba10_33 *)a2->f0x10_64;
    sub_142316e40((void *)v1 + 16, local_40);
    v2 = *(float_u *)local_40;
    v3 = *(float_u *)&local_40[4];
    v4 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v4 && v3 == 0.0f) {
        return 2;
    }
    v5 = f32_fma(v3, v3, v2 * v2);
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = v6 * -0.5f * f32_fma(v6, v5 * v6, -3.0f);
    v8 = v7 * v2;
    if (v5 > 0.0f) {
        v9 = v7 * v3;
    } else {
        v9 = 0.0f;
    }
    v10 = as_f32((uint32_t)-(int32_t)(0.0f < v5) & as_u32(v8));
    v11 = f32_fma(v10, v10, v9 * v9);
    v12 = as_f32(rsqrtss(as_u32(v11)));
    acosf(f32_fma(-v10, 0.0f, v9) * (v12 * 0.5f) * f32_fma(v12, v11 * v12, -3.0f));
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * 57.295776f), 0, 32);
    ((void (*)(FD_ANYARGS))sub_140623aa0)(v1->f0x18_64, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), v14, insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v13), 57.295776f, -0.0f)), 0, 32)), v14);
    return 2;
}

void sub_142a4bb20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fb98;
    return;
}
