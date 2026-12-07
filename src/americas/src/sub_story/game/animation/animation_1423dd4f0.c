#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd4f0.h"

void sub_1423dd4f0(struct s_1423dd4f0_0 *a1, void *a2)
{
    uint128_t xmm6;
    uint128_t v1, v5, v6, v7;
    uint32_t v2;
    void *v3;
    int32_t v4;
    uint128_t local_58;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            local_58 = 0;
            v3 = (void *)a1->f0x0_64;
            VCALL(v3, 17)(v3, &local_58);
            xmm6 = v_fadd32x4(xmm6, local_58);
            a1 = (struct s_1423dd4f0_0 *)a1->f0x8_64;
            v4 = v2 + 1;
            v2 = v4;
        } while (a1 != NULL);
        v5 = (uint128_t)as_u32((float)v4);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(v6);
        v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), xmm6);
    }
    *(uint128_t *)a2 = v1;
    return;
}
