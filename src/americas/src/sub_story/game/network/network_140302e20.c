#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140302e20.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_140302e20(struct s_1402c5990_1 *a1, struct s_140302e20_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_140302e20_33 *v5;
    struct s_140302e20_35 *v6;
    uint16_t v7, v8, v11, v12;
    struct s_140302e20_36 *v9;
    struct s_140302e20_38 *v10;
    uint128_t v13, v14, v15, v16;
    float v17;
    uint8_t local_28[6];

    a2->f0x10_32 = 0x3f800000;
    if (a1 == NULL) {
        return;
    }
    sub_1451986d0(a1, local_28);
    v1 = *(uint32_u *)local_28;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (uint32_t)(uint16_t)v1 << 4;
    v4 = v2 + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_8 == 6) {
        v7 = *(uint16_u *)&local_28[4];
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
                return;
            }
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (__builtin_expect(!!(*(uint16_u *)(v2 + v3 + 8) != (uint16_t)(v1 >> 16)), 1)) {
                return;
            }
        }
    }
    v9 = *(ptr_u *)(v2 + v3);
    if (v9 == NULL) {
        return;
    }
    v10 = *(ptr_u *)(v9->f0x8_64 + 32);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x10_8 == 6) {
        v11 = *(uint16_u *)&local_28[4];
        if (__builtin_expect(!!(v11 != 0xfffe), 1)) {
            v12 = (uint16_t)sub_1403dc2f0(v9, v11);
            if (v12 == 0xffff || v12 >= v10->f0x9a_16) {
                return;
            }
            v10 = *(ptr_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3));
            if (v10 == NULL) {
                return;
            }
        }
    }
    v13 = v_fsub32x4(*(uint128_t *)((void *)v10 + 32), *(uint128_u *)((void *)v10 + 48));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    a2->f0x10_f32 = f32_fma(-0.5f, f32_min_x86(f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32))), 0.3f), 2.3f), 2.15f);
    return;
}
