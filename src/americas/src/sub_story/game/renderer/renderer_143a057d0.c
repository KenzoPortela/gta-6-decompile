#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a057d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

uint64_t sub_143a057d0(struct s_143a057d0_0 *a1)
{
    struct s_143a057d0_32 *v1, *v28;
    struct s_143a057d0_33 *v2;
    uint128_t v3, v5, v7, v8, v10, v11, v12, v13, v14, v16, v29;
    uint16_t v4;
    struct s_143a057d0_34 *v6, *v17, *v18;
    struct s_143a057d0_35 *v9;
    uint32_t v15, v19, v22, v23, v24, v25;
    uint64_t v20;
    struct s_143a057d0_37 *v21;
    void *v26, *v27;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_143a057d0_32 *)a1->f0x28_64;
    v2 = (struct s_143a057d0_33 *)a1->f0x20_64;
    __unknown("unlifted vcvtph2ps",   v1->f0x32_16,   &v3);
    v4 = v1->f0x28_16;
    if ((!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) & !f32_unordered(as_f32((uint32_t)v3), 0.0f)) == 0) {
        if ((v1->f0x0_32 & 0x80001) == 0) {
            __unknown("unlifted vcvtph2ps",   v1->f0x2e_16,   &v5);
            if (!(as_f32((uint32_t)v5) > 0.0f)) goto L_b3;
        }
        v6 = (struct s_143a057d0_34 *)a1->f0x0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        local_68 = 0;
        v8 = *(uint128_t *)((void *)v6 + 128);
        v9 = (struct s_143a057d0_35 *)a1->f0x10_64;
        v10 = v9->f0x44_32;
        v11 = v9->f0x48_32;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v9->f0x40_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 112), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 80), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v8))));
        local_58 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        local_48 = u128(0x3f800000, 0x0);
        local_78 = v14;
        v15 = v6->f0x10_32;
        VCALL(v6, 64)(v6, ((uint64_t)a1->f0x8_32 << 32) | (v15 + (v15 == 0)) | 0xffff000000000000, &local_58, &local_48, &local_78, &local_68, 0xffffffff00000000, 0, (uint32_t)(uint16_t)v7 | 0x10000);
        goto L_b6;
    }
L_b3:
    __unknown("unlifted vcvtph2ps",   v4,   &v16);
    if (as_f32((uint32_t)v16) >= 0.0f) {
        v17 = (struct s_143a057d0_34 *)a1->f0x0_64;
        local_68 = 0;
        local_78 = 0;
        sub_140f458b0(v17, a1->f0x18_16, 0xffffffff00000000, 0, &local_78, 0, 0, &local_68, 0);
    }
L_b6:
    v18 = (struct s_143a057d0_34 *)a1->f0x0_64;
    if (*(float_u *)(v18->f0x1a8_64 + 188) > 0.0f) {
        if ((uint8_t)sub_144ed86d0(v18) != 0 && (v18->f0x38_64 == 0 || (v18->f0x1a_8 & 0x40) != 0)) {
            sub_1415325d0(v18, 0xffffffff00000000);
            v18 = (struct s_143a057d0_34 *)a1->f0x0_64;
        }
    }
    if (v18->f0x156_8 == 2) {
        sub_1453f8770(v18, &g_14ab440c8);
    }
    v19 = a1->f0x1c_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v21 != NULL) {
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v23 = (v22 >> 17) & 0x3ff;
            if (v23 == v19 >> 22) {
                v24 = v21->f0x30_32;
                v25 = v22 & v24;
                if (v25 == v24) {
                    v26 = (void *)v21->f0x0_64;
                    if (v26 != NULL) {
                        v27 = v26 + (uint32_t)v20 * v21->f0x8_32;
                        VCALL(v27, 15)(v27, local_38, v25, v23);
                        sub_1443e1280(local_38);
                    }
                }
            }
        }
    }
    v28 = (struct s_143a057d0_32 *)sub_144e3f970(*(uint64_u *)(a1->f0x0_64 + 368), a1->f0x18_16);
    if ((uint8_t)(uint64_t)v28 == 0) {
        __unknown("unlifted vcvtph2ps",   v4,   &v29);
        if (as_f32((uint32_t)v29) >= 0.0f) {
            v28 = (struct s_143a057d0_32 *)(uint64_t)v4;
        } else {
            v28 = (struct s_143a057d0_32 *)a1->f0x28_64;
            if ((v28->f0x0_8 & 1) == 0) {
                return (uint64_t)v28;
            }
        }
        v2->f0x2e6_8 = v2->f0x2e6_8 + 1;
    }
    return (uint64_t)v28;
}
