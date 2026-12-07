#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c397e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/script/script_141b10a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_145c397e0(struct s_145c397e0_0 *a1, struct s_145c397e0_1 *a2, struct s_145c397e0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    float v5;
    void *v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 != 2), 1)) {
        sub_140c4abf0(a1, 0x663367dc, 0);
        return;
    }
    if ((uint8_t)sub_145c39a40(a1->f0x9c_32) == 0) {
        sub_140c4abf0(a1, 0x663367dc, 0);
        return;
    }
    v1 = a3->f0x9c_32;
    if (sub_144eb3750(v1) == 0) {
        sub_140c4abf0(a1, 0x663367dc, 0);
        return;
    }
    sub_144e40a00(sub_1450bb780(v1), &local_88);
    v2 = local_88;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_e8);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 > 16.0f)) {
        sub_140c4abf0(a1, 0x663367dc, 0);
        return;
    }
    v6 = local_e8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_98);
    v10 = local_98;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    local_98 = v15;
    local_c8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v16 = v_fsub32x4(local_a8, local_b8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v15, v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.2f))) {
        if (!(as_f32((uint32_t)v9) > 36.0f)) {
            sub_140c4abf0(a1, 0x663367dc, 0);
            return;
        }
        v23 = (void *)&g_146530508;
    } else {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v9) > 36.0f)), 0)) {
            sub_140c4abf0(a1, 0x663367dc, 0);
            return;
        }
        v23 = (void *)&g_14653050c;
    }
    sub_140c4abf0(a1, *(uint32_u *)v23, 0);
    sub_140c4abf0(a1, 0x663367dc, 0);
    return;
}

int8_t sub_145c39a40(uint32_t a1)
{
    uint8_t v1;
    struct s_145c39a40_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 65) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x410_64 != 0;
    }
    return v1;
}
