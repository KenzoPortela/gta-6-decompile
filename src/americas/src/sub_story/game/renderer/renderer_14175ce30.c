#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/scene/scene_142c12ff0.h"

int32_t sub_14175ce30(struct s_14175ce30_0 *a1)
{
    struct s_14175ce30_32 *v1;
    void *v2, *v10;
    uint32_t v3, v5, v12, v13;
    uint64_t v4, v6, v7, v8, v9;
    struct s_14175ce30_33 *v11;
    bool v14;
    uint128_t v15, v16, v17, v18;
    float v19;

    v1 = (struct s_14175ce30_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x20_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v4 >> 4) * 144 + ((uint32_t)v4 & 0xf)))) break;
            v5 = (uint32_t)v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)((uint32_t)v4 >> 4) * 144 + ((uint64_t)((uint32_t)v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = (struct s_14175ce30_33 *)sub_142c12ff0(*(uint32_u *)v10);
            if (v11 != NULL && (v12 = v11->f0x34_32, *(uint8_t *)(v10 + 4) != (((v12 & 0x280000) != 0x80000) & (uint8_t)v12))) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)v4 == v3) {
                v13 = v3;
                goto continue_b18;
            }
            v13 = (uint32_t)v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_b18;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b18:
            v4 = v13;
            v9 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
        } while (v9 != v8);
        v1 = (struct s_14175ce30_32 *)a1->f0x60_64;
    }
    if ((v1->f0x8_8 & 2) != 0) {
        v15 = *(uint128_t *)((void *)a1 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v16 = v_fsub32x4(*(uint128_t *)&g_149e25610, v15);
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        if (!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32))))) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
