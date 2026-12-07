#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068a4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void sub_14068a4d0(void *a1, void *a2, struct s_14068a4e0_2 *a3)
{
    sub_14068a4e0(a1, a2, a3); return;
}

void sub_14068a4e0(void *a1, uint64_t a2, struct s_14068a4e0_2 *a3)
{
    uint32_t v1, v2;
    struct s_14068a4e0_33 *v3;
    void *v4, *v6, *v11;
    int32_t v5;
    int64_t v7, v10;
    struct s_14068a4e0_34 *v8;
    uint128_t v9, v13, v14, v15, v21;
    float v12, v16, v17, v18, v19, v20;
    uint32_t local_98;
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_94[4] = a2;
    a3->f0x0_32 = v1;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1);
    if (v2 != 0) {
        v3 = (struct s_14068a4e0_33 *)sub_144fdf400(*(uint32_u *)(*(uint64_u *)&local_94[4] + 156));
        if (v3 != NULL) {
            v4 = (void *)v3 + 768;
            sub_140004b40(v4);
            v5 = v3->f0x2fc_32;
            sub_144d9dab0(v4);
            if (v5 >= 1) {
                v6 = (void *)v3 + 440;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + ((uint32_t)*(uint16_u *)((void *)v3 + (v7 << 1) + 732) << 4) + 8);
                    if (v8 == NULL || v8 == a1 || (v8->f0x28_8 & 1) == 0) goto continue_b14;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8)   == v2) {
                        v9 = v8->f0x2c_32;
                        a3->f0x4_32 = v8->f0x30_32;
                        a3->f0x8_32 = v9;
                        return;
                    }
                continue_b14:
                    v7 = v7 + 1;
                    sub_140004b40(v4);
                    v10 = (int32_t)v3->f0x2fc_32;
                    sub_144d9dab0(v4);
                } while (v7 < v10);
            }
        }
    }
    v11 = *(ptr_u *)&local_94[4];
    *(uint32_u *)local_94 = 0;
    local_98 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 115))(a1, v11, local_94, &local_98)   == 0) {
        v9 = 0;
        a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v9) * 1000.0f) + a3->f0x0_32;
        a3->f0x8_32 = v9;
        return;
    }
    v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 116))(a1));
    if (-1.0f >= v12) {
        v9 = sub_14503ff50(*(uint32_u *)local_94, local_98);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 91))(a1, -1.0f)   != 0) {
            local_88 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_88, &local_68);
            VCALL(a1, 59)(a1, &local_78);
            v13 = v_fsub32x4(local_78, local_68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v18 = as_f32(local_98);
            v19 = *(float_u *)local_94;
            v20 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)), v12) * (v18 - v19) / v12 + v19;
            v21 = sub_14503ff50(v19, v18);
            v9 = insert128(v21, as_u32(f32_fma(v20, 0.75f, as_f32((uint32_t)v21) * 0.25f)), 0, 32);
            a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v9) * 1000.0f) + a3->f0x0_32;
            a3->f0x8_32 = v9;
            return;
        }
        v9 = sub_14503ff50(*(uint32_u *)local_94, local_98);
    }
    a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v9) * 1000.0f) + a3->f0x0_32;
    a3->f0x8_32 = v9;
    return;
}
