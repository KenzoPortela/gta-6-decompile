#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/camera/camera_143839a70.h"

void sub_1404731b0(struct s_1404731b0_0 *a1, struct s_1404731b0_1 *a2, uint128_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3, v11, v12;
    struct s_1404731b0_32 *v5;
    uint128_t v6, v7, v8, v9, v13, v14;
    bool v10;

    v1 = a5;
    v2 = a2->f0x59_8;
    if (a2->f0x58_8 != 1) {
        if (v2 != 0) {
            v3 = 32;
            v4 = 1;
            goto L_b6;
        }
    } else if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        goto L_b6;
    }
    v5 = (struct s_1404731b0_32 *)a1->f0x0_64;
    v6 = v5->f0x48_64;
    v7 = v5->f0x60_64;
    v8 = v_fadd32x4(v_shuffle64x2(v6, v6, 0, 0), *(uint128_u *)((void *)v5 + 64));
    v9 = v_fadd32x4(v_shuffle64x2(v7, v7, 0, 0), *(uint128_u *)((void *)v5 + 88));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v3 = (uint32_t)v10 << 5;
    v4 = v10;
L_b6:
    v11 = v3 + a1->f0x0_64;
    a1->f0x8_64 = v11;
    if (a4 != 0) {
        v12 = a4 + ((uint64_t)v4 << 3);
        a1->f0x10_64 = v12 + 36;
        a1->f0x18_64 = v12 + 40;
    }
    v13 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v11, (uint128_t)*(uint32_u *)(v11 + 8), 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v14 = tanf(v13);
    a1->f0xd0_64 = v_fmin_x86_32x4(u128(0x4120000041200000, 0x4120000041200000), v_shuffle32x4(v14, as_u128(tanf(v_shuffle32x4(v13, v13, 1, 1, 3, 3))), 0, 4, 2, 3));
    sub_143839a70(a1, a2, a3, v1); return;
}
