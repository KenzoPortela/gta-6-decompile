#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069840.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c9b0.h"
#include "americas/src/sub_story/game/task/ai_142b67300.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int32_t sub_142069840(struct s_142069840_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v5;
    struct s_142069840_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t v6, v7, v8, v9, v10;
    bool v11;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = (struct s_142069840_32 *)sub_145491cc0(a1->f0x3f0_32, a1->f0x3f4_8);
    if (v2 != NULL) {
        v3 = (void *)a1 + 672;
        if (v2->f0x130_16 == 0xffff) {
            sub_142b67300(v3, v2);
            return 0;
        }
        if (sub_144eae720((void *)v2 + 32) == 0 || v2->f0x130_16 == 0xffff) {
            sub_142b67300(v3, v2);
            return 0;
        }
        v4 = (rbp & 0xffffffffffffff00) | 1;
        if ((a1->f0x10_8 & 0x40) != 0) {
            return v4;
        }
        if ((uint8_t)sub_141a8ca40(a1->f0x714_32) != 0) {
            return v4;
        }
        v5 = v1 & 0xfffffffffffffff0;
        sub_14057b8e0(v2, &local_38);
        v6 = *(uint128_t *)(v5 + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), local_38);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 9.0f);
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)v11;
        if (v11) {
            return v4;
        }
        sub_142b67300(v3, v2);
        return v4;
    }
    return 0;
}
