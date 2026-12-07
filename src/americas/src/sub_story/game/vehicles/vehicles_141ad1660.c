#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1660.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_141ad1660(struct class_146698980 *a1, struct class_146699460 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_141ad1660_34 *v2;
    float v13;
    uint64_t v14;
    uint8_t v15;
    uint128_t local_98;
    uint8_t local_88[48];

    a2->vt->vf22(a2, &local_98);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 123) != 1) {
        v1 = local_98;
    } else {
        v2 = (struct s_141ad1660_34 *)sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8));
        v3 = v2->f0x40_32;
        v4 = v2->f0x44_32;
        v5 = v2->f0x48_32;
        a2->vt->vf17(a2, local_88);
        v6 = *(uint128_t *)local_88;
        v7 = *(uint128_t *)&local_88[32];
        v8 = *(uint128_t *)&local_88[16];
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))))), local_98);
    }
    v11 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0, 32) & 0x3f800000)) + *(float_u *)(a1->f0x20_64 + 188);
    *(uint8_t *)local_88 = 0;
    v14 = sub_141ad17d0(*(uint64_u *)(a2->f0x3b30_64 + 8), local_88);
    if ((uint8_t)v14 != 0 && *(uint8_t *)local_88 == 0) {
        v15 = a1->f0xb8_f32 >= v13;
    } else {
        v15 = 0;
    }
    return v15;
}

int8_t sub_141ad17d0(struct s_144efb860_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v6;
    struct class_1463ce850 *v4;
    struct class_1463ce850 *v5;

    v1 = *(uint64_u *)(sub_144f62370(a1) + 112);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14a9b1b48;
            if (((uint32_t (*)(FD_ANYARGS))v4->vt->vf32)(v4, v3)   == 1) {
                v5 = *(ptr_u *)&g_14a9b1b48;
                v6 = v5->vt->vf34(v5, v1);
                *(uint8_t *)a2 = v6;
                return 1;
            }
        }
    }
    return 0;
}
