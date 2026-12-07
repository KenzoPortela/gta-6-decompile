#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b74c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d540.h"

void sub_1450b74c0(void *a1)
{
    void *v1;
    struct s_1450b74c0_33 *v2;
    uint64_t v3, v7;
    uint32_t v4, v8;
    uint128_t v5, v6;
    uint8_t local_68[32];

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    v1 = a1 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    if ((uint8_t)sub_145043df0() == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147ec8890 + 8);
    v3 = *(uint64_u *)(v2->f0x0_64 + 200);
    if (v3 != (uint64_t)class_1465210e0__vf25) {
        ((fn_t)v3)(v2, local_68, 0);
    } else {
        class_1465210e0__vf25((struct class_1465210e0 *)v2, local_68, 0);
    }
    v4 = v2->f0xfc_32;
    v5 = v_fmin_x86_32x4(*(uint128_t *)local_68, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v6 = v_fmax_x86_32x4(*(uint128_t *)&local_68[16], u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    v7 = *(uint64_u *)(v2->f0x0_64 + 200);
    v8 = v2->f0xf4_32 / v4 * (v2->f0xf0_32 / v4) - 1;
    if (v7 != (uint64_t)class_1465210e0__vf25) {
        ((fn_t)v7)(v2, local_68, v8);
    } else {
        class_1465210e0__vf25((struct class_1465210e0 *)v2, local_68, v8);
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(*(uint128_t *)local_68, v5);
    *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)&local_68[16], v6);
    return;
}
