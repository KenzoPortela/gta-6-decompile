#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb0640.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"

int32_t sub_144eb0640(uint32_t a1, void *a2, struct s_144eb0640_2 *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v3, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v2, v10;
    int8_t v4, v7;
    uint64_t v5;
    struct s_144eb0640_32 *v6;
    struct s_144eb0640_33 *v8, *v9;
    uint8_t local_c0;
    uint8_t local_bc;

    v1 = *(uint128_t *)a4;
    sub_144d9d8a0(a3->f0x52_16, &local_bc);
    v2 = (uint32_t)1 << (local_bc & 0x1f);
    if (a1 == 0) {
        return v2;
    }
    v3 = v_fmul32x4(v1, v1);
    v4 = a5 ^ 1;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a2 + (v5 << 3));
        v7 = v6->f0x7c_8;
        if (v7 > 31) goto continue_b14;
        if ((((v7 & 4) == 0) & v4) != 0) goto continue_b14;
        v8 = (struct s_144eb0640_33 *)v6->f0x58_64;
        v9 = (struct s_144eb0640_33 *)v6->f0x60_64;
        if ((void *)v8 == a3) {
            v8 = v9;
        } else if ((void *)v9 != a3) goto continue_b14;
        if (v8 == NULL) goto continue_b14;
        if (__builtin_expect(!!(v8->f0x30_8 != 2 || (v6->f0x2c_8 & 1) != 0), 0)) {
            v10 = 1;
        } else {
            sub_144d9d8a0(v8->f0x52_16, &local_c0);
            v10 = (uint32_t)1 << (local_c0 & 0x1f);
        }
        if ((v10 & v2) == 0) {
            v11 = *(uint128_t *)((void *)v6 + 16);
            v12 = *(uint128_t *)((void *)v6 + 32);
            v13 = *(uint128_t *)((void *)v6 + 48);
            v14 = *(uint128_t *)((void *)v6 + 64);
            v15 = v_fmin_x86_32x4(v14, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v12, v_fmin_x86_32x4(v11, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
            v16 = v_fmax_x86_32x4(v14, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v12, v_fmax_x86_32x4(v11, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
            v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v16), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v15), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v2 = v2 | ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 0 : v10);
        }
    continue_b14:
        v5 = v5 + 1;
    } while (a1 != v5);
    return v2;
}
