#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f80f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145c1ae50.h"

void sub_1442f80f0(struct s_1442f80f0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1442f80f0_32 *v2;
    void *v5, *v6;
    struct s_1413b7360_0 *v7;
    struct s_1442f80f0_33 *v8;
    struct s_1442f80f0_35 *v9;
    struct s_1413b7360_1 *v10;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26;
    struct s_1442f80f0_36 *v12;
    struct s_1442f80f0_37 *v20;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_1413b7360_0 *)sub_144db7a10(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1442f80f0_33 *)sub_14096f9f0(v6, a1->f0x8_32);
    if (v8 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v8->f0x8_64 + 24) & 1) != 0) {
        return;
    }
    if ((v8->f0x58_32 & 0x40000) != 0) {
        return;
    }
    v9 = (struct s_1442f80f0_35 *)sub_145c1ae50(v8, 0);
    if (v9 == NULL) {
        return;
    }
    if (a1->f0x4_f32 > 0.0f) {
        v10 = (struct s_1413b7360_1 *)v9->f0x48_64;
        if (((v10 == NULL) | ((v9->f0x154_8 & 1) == 0)) == 0) {
            sub_1413b7360(v7, v10, 1, 0);
        }
        sub_14096c770(local_78, v6, a1->f0x8_32, 0, 0);
        v11 = *(uint128_t *)&local_78[16];
        v12 = (struct s_1442f80f0_36 *)v9->f0x8_64;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15);
        v18 = VCALL(v12, 6)(v12, v17, v16, 0.0078125);
        v19 = *(uint128_t *)((void *)v9 + 128);
        v20 = *(ptr_u *)(v9->f0x8_64 + 32);
        v21 = v20->f0x54_32;
        v22 = v20->f0x58_32;
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v18) * a1->f0x4_f32);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v20->f0x50_32;
        v26 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)v9 + 112), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)v9 + 96), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v9 + 80), v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v19))));
        local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_98 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_select32x4(v17, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16)), v11), 0x3f80000000000000));
        local_a8 = v26;
        sub_1451986d0(v9, &local_b0);
        sub_141707f00(v9, local_b0, &local_a8, &local_98, &local_88);
    }
    return;
}
