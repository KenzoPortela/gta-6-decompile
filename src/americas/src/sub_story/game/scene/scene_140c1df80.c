#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_140c1df80(struct s_140c1df80_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v15, v16, v19;
    struct s_140c1df80_33 *v2;
    struct s_140c1df80_35 *v5;
    struct s_140c1df80_37 *v8;
    uint8_t v9;
    struct s_140c1df80_40 *v12;
    uint128_t v13;
    float v14;
    void *v17;
    uint64_t v18;
    struct s_1403e2d30_0 *v20;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_140c1df80_33 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x900_32;
    } else {
        v3 = 0;
    }
    a1->f0xc0_32 = v3;
    v4 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v5 = (struct s_140c1df80_35 *)sub_1450f21c0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x4c0_32;
    }
    a1->f0xc8_32 = v6;
    v7 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v8 = (struct s_140c1df80_37 *)sub_145007090(v7);
    if (v8 != NULL) {
        a1->f0xb4_64 = v8->f0x648_64;
        a1->f0xbc_32 = v8->f0x650_32;
    }
    sub_140c1e1d0(a1, a2);
    v9 = a1->f0x68_8;
    if ((v9 & 2) == 0) {
        a1->f0x68_8 = v9 & 0xfc;
    }
    if (a1->f0xd0_32 == 0) {
        v10 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if ((uint8_t)sub_144f988f0(v10) != 0) {
            a1->f0xd0_32 = a2;
        }
    }
    local_58 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
    sub_144dc3790(&local_58, &local_68);
    v11 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v12 = (struct s_140c1df80_40 *)sub_144e63d10(v11);
    if (v12 == NULL) {
        local_48 = local_68;
        v13 = sub_140039840(&local_48, 0, 0, 0.0, 4);
        a1->f0xdc_32 = v13;
    } else {
        v14 = v12->f0x648_f32;
        if (f32_lessgreater(v14, -1000000.0f)) {
            v15 = as_u32(v14);
            a1->f0xdc_32 = v15;
        } else if (f32_unordered(v14, -1000000.0f)) {
            v16 = as_u32(v14);
            a1->f0xdc_32 = v16;
        }
    }
    v17 = (void *)&g_1499fa420;
    v18 = 0;
    do {
        local_88 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 112);
        sub_144dc3790(&local_88, local_78);
        v19 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v20 = (struct s_1403e2d30_0 *)sub_144fa1020(v19);
        sub_1403e2d30(v20, *(uint32_u *)v17, local_78);
        if (*(float_u *)&local_78[8] - a1->f0xdc_f32 >= *(float_u *)(g_1499fa358 + ((uint64_t)*(uint8_t *)&g_1499fa364 << 2))) {
            sub_140c1e1b0((void *)a1 + 104, (uint32_t)v18, 0);
        }
        v17 = v17 + 4;
        v18 = v18 + 1;
    } while (v18 != 13);
    return;
}

void sub_140c1e1b0(struct s_140c1e1b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x2_16;
    v2 = (uint32_t)1 << (a2 & 0x1f);
    a1->f0x2_16 = a3 == 0 ? v1 & ~v2 : v1 | v2;
    return;
}

void sub_140c1e1d0(struct s_140c1e1d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v16, v17;
    struct s_140c1e1d0_33 *v2;
    uint64_t v4;
    float v5, v13;
    uint128_t v6, v7, v9, v10, v11, v12, v14, v15;
    void *v8;
    uint128_t local_78;

    a1->f0x68_8 = a1->f0x68_8 & 0xfd;
    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_140c1e1d0_33 *)sub_144e63d10(v1);
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v4 = sub_144fa1050(v3);
    if (v2 == NULL || v4 == 0) {
        return;
    }
    v5 = v2->f0x648_f32;
    if (v5 != -1000000.0f) {
        v6 = *(uint128_t *)((void *)v2 + 1632);
        v7 = a1->f0xd4_32;
        v8 = (void *)(v4 + 16);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 1600)), v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        sub_144da3240(a1->f0x40_64);
        sub_1403e2d30(v8, 0x34c53e77, &local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v6, local_78), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) - v13 > 0.0f)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 119);
            sub_1403e2d30(v8, 0x8133de19, &local_78);
            v14 = v_shuffle32x4(v_fmul32x4(v6, local_78), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) - v13 > 0.0f)) {
                a1->f0x68_8 = a1->f0x68_8 | 2;
                a1->f0x94_32 = a2;
                v16 = a1->f0x90_32;
                if (v16 == 0) {
                    v17 = f32_to_i64_trunc(*(float_u *)(g_1499fa158 + ((uint64_t)*(uint8_t *)&g_1499fa164 << 2)));
                    a1->f0x8c_32 = v17;
                    return;
                }
                v17 = a2 - v16;
                a1->f0x8c_32 = v17;
                return;
            }
        }
    }
    a1->f0x68_8 = a1->f0x68_8 & 0xfd;
    a1->f0x90_32 = a2;
    v17 = 0;
    a1->f0x8c_32 = v17;
    return;
}
