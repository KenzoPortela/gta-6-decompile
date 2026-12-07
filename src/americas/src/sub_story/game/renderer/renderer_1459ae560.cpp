#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459ae560.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144979d20.h"

uint64_t class_14669abf0::vf3(struct s_140014c20_0 *a2)
{
    return sub_1459ae570(a2, this);
}

uint64_t sub_1459ae570(struct s_1459ae570_0 *a1, struct class_14669abf0 *a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    v1 = a2->f0x24_32;
    v2 = a2->f0x20_32;
    v3 = a2->vt->vf25__purecall(a2, &local_58);
    v4 = local_58;
    local_78 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_68 = v4;
    local_88 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_1459ae600(&local_48, &local_68, &local_78, &local_88);
    a1->f0x8_32 = local_48;
    return v3;
}

void sub_1459ae600(void *a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = as_f32((uint32_t)*(uint128_t *)a3);
    v2 = as_f32((uint32_t)*(uint128_t *)a2);
    if (__builtin_expect(!!(v1 > v2), 0)) {
        v3 = v1 - v2;
    } else {
        v4 = as_f32((uint32_t)*(uint128_t *)a4);
        if (!(v2 > v4)) {
            v5 = 0;
            *(uint128_t *)a1 = v5;
            return;
        }
        v3 = v2 - v4;
    }
    v5 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    *(uint128_t *)a1 = v5;
    return;
}
