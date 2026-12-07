#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159e7c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/scene/scene_14159ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

void sub_14159e7c0(struct s_14159e7c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v12, v17;
    struct s_1453f8750_0 *v3;
    struct s_14159e9d0_0 *v4, *v15;
    uint8_t v5, v8;
    uint128_t v6, v9, v10, v11, v13, v14, v16, v18, v19, v20, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x38_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14159e9d0_0 *)a1->f0x28_64;
    if ((uint8_t)sub_14159e9d0(v4) != 0) {
        v5 = 1;
    } else if ((uint8_t)sub_14159ea30(v4) != 0) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if ((uint8_t)a2 != 0) {
        if (v5 != 0) {
            v6 = 0x44160000;
        } else {
            v6 = (uint128_t)as_u32(a1->f0x44_f32 * a1->f0x40_f32);
        }
        v7 = a1->f0x4c_32;
        v8 = a1->f0x50_8;
        local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = *(uint128_t *)a1;
        v10 = *(uint128_t *)((void *)v3 + 128);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_58 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), *(uint128_u *)((void *)a1 + 16));
        v12 = a1->f0x38_64;
        local_a8 = v9;
        sub_14159ea90(v12, &local_58, &local_a8, v6, &local_48, 0, v8, v7, a3);
    }
    if (a4 != 0) {
        local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_78 = *(uint128_t *)a1;
        v13 = *(uint128_t *)((void *)v3 + 128);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_88 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13), *(uint128_u *)((void *)a1 + 16));
        sub_141707f00(v3, a1->f0x38_64, &local_88, &local_78, &local_68);
    }
    v15 = (struct s_14159e9d0_0 *)a1->f0x28_64;
    if ((v5 | (v15 == NULL)) == 0) {
        v16 = *(uint128_t *)a1;
        v17 = a1->f0x38_64;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
        sub_14159ebd0(v15, &local_98, 150.0f, v17);
    }
    return;
}
