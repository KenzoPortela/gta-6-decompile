#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d0b0.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145384ee0.h"

void sub_141f6d0b0(void)
{
    void *v1, *v6;
    uint32_t v2, v4, v7;
    uint128_t v3, v5, v8, v9, v10, v11, v14;
    float v12, v13;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 56);
    v3 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 56);
    v4 = *(uint32_u *)&g_14ab461b0;
    if (v4 != -1) {
        v5 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)v4 * 56 + 40) + 56);
    } else {
        v5 = 0xbf800000;
    }
    sub_145384ee0(&g_14ab4626c, v2, v3, v5, 1);
    v6 = *(ptr_u *)&g_14ab45eb8;
    v7 = *(uint32_u *)&g_14ab461b0;
    v8 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(v6 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 60), (uint128_t)*(uint64_u *)(*(uint64_u *)(v6 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 60));
    if (__builtin_expect(!!(v7 != -1), 0)) {
        v8 = v_fmax_x86_32x4(v8, (uint128_t)*(uint64_u *)(*(uint64_u *)(v6 + (uint64_t)v7 * 56 + 40) + 60));
    }
    *(v256_u *)local_78 = *(v256_t *)&g_14615aee0;
    *(uint32_u *)&local_78[32] = 0x3f800000;
    *(uint128_t *)&local_78[48] = 0;
    sub_144e75fe0(local_98);
    sub_144e8f840(&local_88, local_98, 7, local_78);
    v9 = local_88;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32), v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    *(float_u *)&g_14ab4626c = as_f32((uint32_t)v14) * *(float_u *)&g_14ab4626c;
    return;
}

void sub_141f6d270(void)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint128_t v3, v5, v7;

    v1 = *(uint32_u *)&g_14ab46190;
    v2 = *(ptr_u *)&g_14ab45eb8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + (uint64_t)v1 * 56 + 40) + 48) == 1), 0)) {
        v3 = sub_144e8f130(sub_1406e7820(v1), 0.0f, 8.0f);
    } else {
        v3 = 0;
    }
    v4 = *(uint32_u *)&g_14ab46194;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + (uint64_t)v4 * 56 + 40) + 48) == 1), 0)) {
        v5 = sub_144e8f130(sub_1406e7820(v4), 0.0f, 8.0f);
    } else {
        v5 = 0;
    }
    v6 = *(uint32_u *)&g_14ab461b0;
    if (__builtin_expect(!!(v6 != -1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(v2 + (uint64_t)v6 * 56 + 40) + 48) != 1) {
            v7 = 0;
        } else {
            v7 = sub_144e8f130(sub_1406e7820(v6), 0.0f, 8.0f);
        }
    } else {
        v7 = 0;
    }
    sub_145384ee0(&g_14ab46354, v3, v5, v7, 1);
    return;
}

void sub_141f6d380(void)
{
    void *v1;
    int32_t v2, v4;
    uint128_t v3, v5;

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 40);
    v3 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 40);
    v4 = *(uint32_u *)&g_14ab461b0;
    if (v4 != -1) {
        v5 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)v4 * 56 + 40) + 40);
    } else {
        v5 = 0xbf800000;
    }
    sub_145384ee0(&g_14ab46240, v2, v3, v5, 0);
    return;
}
