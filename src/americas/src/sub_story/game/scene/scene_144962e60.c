#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144962e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"

void sub_144962e60(void *a1, struct s_144962e60_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;
    uint128_t local_28;
    uint8_t local_10[12];

    if (a2 == NULL) {
        return;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a3 == -1) {
        v4 = 0;
    } else {
        v4 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v4;
    *(uint32_u *)&local_10[8] = a3;
    v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), 0.0f)), 0, 32), v3, 0, 4, 2, 3), v2, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    local_28 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v5), v_fcmp_olt32x4(v5, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v5, u128(0x3a83126f, 0x3f800000));
    sub_14032bb40(a1, local_10, &local_28, 1.0f, 0x3f800000);
    return;
}

void sub_144962f00(void *a1)
{
    struct s_144962f00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144962f00_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144962f00_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144962f00_33 *)local_8;
        }
    }
    sub_144962e60(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    return;
}
