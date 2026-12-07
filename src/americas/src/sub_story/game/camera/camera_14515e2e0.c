#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14515e2e0(struct s_14515e2e0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint128_t v1, v5, v8, v9, v10, v11;
    uint64_t v2, v3, v7;
    void *v4;
    uint32_t v6;
    bool v12;

    if ((uint32_t)a4 == 0) {
        a4 = a1->f0x15f0_32;
    }
    if ((int32_t)a4 > (int32_t)a3) {
        v1 = *(uint128_t *)a2;
        v2 = (int32_t)a3;
        v3 = v2 * 160;
        v4 = (void *)a1 + v3 + 32;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = (v3 & 0xffffffffffff0000) | 0xffff;
        v7 = (int32_t)a4 - v2;
        for (;;) {
            v8 = v_fsub32x4(v1, *(uint128_u *)v4);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = (v_fcmp_uge32x4(v11, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v6 = v12 ? (uint32_t)a3 : v6;
            if (v12) {
                v5 = v11;
            }
            if (v7 == 1) {
                return v6;
            }
            a3 = (uint32_t)a3 + 1;
            v4 = v4 + 160;
            v7 = v7 - 1;
        }
    }
    return (rax & 0xffffffffffff0000) | 0xffff;
}
