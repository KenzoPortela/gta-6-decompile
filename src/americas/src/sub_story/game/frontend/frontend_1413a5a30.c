#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5a30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

void sub_1413a5a30(void *a1, void *a2, struct s_1413a5a30_2 *a3)
{
    v256_t v1, v2, v3;
    uint8_t v4;
    uint32_t v5, v19, v22;
    uint64_t v6, v7, v9, v10;
    struct s_1413a5a30_32 *v8;
    uint128_t v11, v12, v13, v16, v18;
    float v14, v15, v17;
    void *v20;
    struct s_1413a5a30_33 *v21;
    uint128_t local_d8;
    uint8_t local_c8[80];

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    v3 = *(v256_u *)(a2 + 48);
    *(v256_u *)&local_c8[48] = v3;
    *(v256_u *)&local_c8[32] = v2;
    *(v256_u *)local_c8 = v1;
    a3->f0x10_32 = 0xffffffff;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, trunc128_256(v2), trunc128_256(v3))   == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5;
            v8 = (struct s_1413a5a30_32 *)VCALL(a1, 1)(a1, v7);
            local_d8 = *(uint128_t *)local_c8;
            v9 = VCALL(v8, 2)(v8, local_c8, &local_d8);
            v10 = VCALL(a1, 2)(a1, a2, v7);
            v11 = v_fsub32x4(local_d8, *(uint128_u *)local_c8);
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32(rsqrtss((uint32_t)v13));
            v15 = f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13);
            v16 = insert128(v13, as_u32(v15), 0, 32);
            v17 = a3->f0x14_f32;
            a3->f0x14_f32 = f32_max_x86(v17, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(v15)));
            if ((uint8_t)v10 != 0) {
                v18 = local_d8;
                *(uint128_t *)&local_c8[16] = v_fadd32x4(v11, *(uint128_u *)&local_c8[16]);
                *(uint128_t *)local_c8 = v18;
                v6 = (uint8_t)v9 != 0 ? 1 : (uint32_t)(uint8_t)v6;
            }
            if ((uint8_t)v9 != 0) {
                v19 = a3->f0x10_32;
                if (((uint8_t)v10 | (v19 == -1)) == 0) {
                    if (((uint8_t)v6 & 1) == 0) {
                        v20 = (void *)VCALL(a1, 1)(a1, v19, v16, v17);
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20)   != 0) {
                            a3->f0x10_32 = v5;
                        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)   == 0) {
                            v21 = (struct s_1413a5a30_33 *)VCALL(a1, 1)(a1, a3->f0x10_32);
                            if (v21->f0x10_8 <= v8->f0x10_8) {
                                a3->f0x10_32 = v5;
                            }
                        }
                    }
                } else {
                    a3->f0x10_32 = v5;
                }
            }
            v22 = v5 + 1;
            if (v22 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1)) break;
            v5 = v22;
        }
        v4 = (uint8_t)v6 & 1;
    }
    *(uint128_t *)a3 = *(uint128_t *)local_c8;
    a3->f0x18_8 = v4;
    return;
}
