#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd7480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_143018c50.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

uint64_t sub_141dd7480(struct s_141dd7480_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v11, v13, v15, v17, v19, v21, v22, v23, v30;
    uint64_t v2, v12, v14;
    struct s_141dd7480_32 *v3;
    void *v6, *v7, *v20;
    struct s_141dd7480_33 *v8;
    uint8_t v16;
    struct s_141dd7480_34 *v18;
    uint128_t v24, v25, v26, v27, v28, v29, v31, v32, v33;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[32];

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = (struct s_141dd7480_33 *)sub_144f68b80(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    v9 = a1->f0xb8_32;
    if (v9 != 0) {
        v10 = v9;
    } else {
        sub_140019da0(v8->f0xcc00_32, local_c8);
        v10 = *(uint32_u *)local_c8;
    }
    v11 = *(uint32_u *)sub_140081740(v8, v10);
    v12 = sub_1452fb8a0(v11, 0);
    if (v12 == 0) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    VCALL(a1, 4)(a1, &local_f8);
    v13 = a1->f0xc4_32;
    v14 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v13, (uint32_t)v14) > 0x240c83ff) {
        v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
        a1->f0xe0_64 = v2;
        return v2;
    }
    VCALL(a1, 2)(a1, &local_fc);
    v15 = a1->f0x8c_32;
    v16 = (a1->f0xe0_8 & 0x40) != 0 ? 1 : ((a1->f0x6e_8 & 1) != 0 ? 1 : (uint32_t)(a1->f0xb0_8 & 1));
    if (v15 == 0x1ffff) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14abbe8c8;
        v19 = v15 & 0x1ffff;
        v20 = (void *)v18->f0x28_64;
        v21 = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
        if ((~v21 & v18->f0x30_32) != 0) {
            v17 = 0x1ffff;
        } else if ((v21 & 0x7fe0000) != (v15 & 0xfffe0000) || v18->f0x0_64 == 0) {
            v17 = 0x1ffff;
        } else {
            v22 = v18->f0x8_32;
            v23 = (v19 * v22 / v22) & 0x1ffff;
            v17 = (*(uint32_u *)(v20 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        }
    }
    v24 = *(uint128_t *)(v7 + 112);
    local_d8 = v24;
    sub_144dc3790(&local_d8, local_c8);
    v25 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(v12 + 0x2ad0));
    local_e8 = v24;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, local_c8);
    v28 = *(uint128_t *)local_c8;
    v29 = local_f8;
    v30 = local_fc;
    *(ptr_u *)local_c8 = v7;
    *(uint32_u *)&local_c8[8] = v10;
    *(uint32_u *)&local_c8[12] = v13;
    *(uint8_t *)&local_c8[16] = v16;
    *(uint32_u *)&local_c8[20] = v17;
    v31 = v_fsub32x4(v28, local_f8);
    *(ptr_u *)local_98 = local_c8;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    *(uint8_t *)&local_c8[24] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    *(uint32_u *)&local_c8[28] = v30;
    *(uint128_t *)&local_c8[32] = v29;
    *(ptr_u *)&local_98[8] = (void *)sub_143018c50;
    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    v2 = (a1->f0xe0_64 & 0xfffffffffff3ffff) | 0x40000;
    a1->f0xe0_64 = v2;
    return v2;
}
