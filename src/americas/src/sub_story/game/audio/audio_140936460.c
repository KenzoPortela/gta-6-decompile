#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140936460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

void sub_140936460(struct s_140936460_0 *a1, struct s_140936460_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v12, v15, v16, v17;
    uint8_t v13;
    struct s_140936460_32 *v14;
    struct s_140936460_33 *v18;
    float v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((a1->f0x1a2_8 & 0x20) != 0), 0)) {
        a1->f0x190_32 = 0xffffffff;
    } else {
        local_88 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_88, &local_48);
        v1 = local_48;
        sub_144f2b0e0(&local_58);
        v2 = v_fsub32x4(local_58, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        a1->f0x190_32 = f32_to_i64_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
        sub_144f2b0e0(&local_68);
        v5 = v_fsub32x4(v1, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        sub_1451fccf0(&local_78);
        v10 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000), local_78), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = ((uint32_t)f32_to_i64_trunc(f32_fma(-f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 25.0f, 25.0f)) + 1) * a1->f0x190_32;
        a1->f0x190_32 = v12;
        v13 = a2->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) {
            v16 = v12;
        } else {
            v17 = v12 * 10;
            a1->f0x190_32 = v17;
            v16 = v17;
        }
        v18 = (struct s_140936460_33 *)sub_14522c450(a2->f0x9c_32);
        if ((int32_t)a1->f0x1d4_32 < 0) {
            v19 = 1e-5f;
        } else {
            if (v18 == NULL) {
                return;
            }
            if ((uint8_t)sub_140936650(v18->f0x10_64) == 0) {
                return;
            }
            v19 = 10.0f;
        }
        a1->f0x190_32 = f32_to_i64_trunc(v19 * (float)(int64_t)(uint64_t)v16);
    }
    return;
}

int32_t sub_140936650(struct s_140936650_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_144f12410(a1->f0x788_64);
    }
    return 0;
}
