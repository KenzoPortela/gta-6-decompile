#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa450.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

uint128_t sub_141ffa450(struct s_141ffa450_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8;
    float v6, v7;
    struct s_141ffa450_32 *v9;
    void *v10;
    uint32_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x0_32 - 1;
    if (v1 > 3) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint128_t *)((void *)a1 + 48);
        v3 = v_fmuladd32x4(v_fadd32x4(v2, *(uint128_u *)((void *)a1 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v2));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        break;
    case 1:
        v8 = a1->f0x50_32;
        break;
    case 2:
        v9 = (struct s_141ffa450_32 *)((void * (*)(FD_ANYARGS))sub_144f1f810)(a1->f0x58_32, 92);
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = v9->f0x88_32;
        }
        break;
    case 3:
        v10 = (void *)a1->f0x10_64;
        if (v10 == NULL) {
            v8 = 0;
        } else {
            VCALL(v10, 13)(v10, local_28, &local_38);
            v8 = local_38;
        }
        break;
    default:
        __unreachable();
    }
    return v8;
}
