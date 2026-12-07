#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"
#include "americas/src/sub_story/game/network/network_14142e680.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/task/ai_145326620.h"
#include "americas/src/sub_story/game/physics/physics_145326aa0.h"

int32_t sub_1405e53a0(struct s_1405e53a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1->f0x1ee0_16 != 0) {
        a1->f0x1ee0_16 = 0;
    }
    if (a1->f0x1f10_16 != 0) {
        a1->f0x1f10_16 = 0;
    }
    v1 = a1->f0x6165_8;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 352;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            *(uint64_u *)(v4 + 8920) = 0;
            *(uint8_t *)(v4 + 8933) = 0;
            v3 = v3 + 352;
        } while (v2 != v3);
    }
    sub_145326620(a1);
    return sub_1405e5420(a1);
}

int32_t sub_1405e5420(struct s_1405e5420_0 *a1)
{
    uint32_t v1;
    struct s_1405e5420_32 *v2;
    uint8_t v3, v4, v19;
    uint128_t v5, v14, v15, v16, v17, v20, v21, v22;
    uint64_t v6, v8, v10, v11, v18, v25, v26;
    void *v7, *v9, *v27;
    float v12, v13;
    struct s_1405e5420_33 *v23;
    uint16_t v24;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x6148_32;
    if (v1 < a1->f0x2150_32) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 8016);
    } else {
        v2 = NULL;
    }
    sub_1405e56d0(a1, &local_d8);
    v3 = a1->f0x6165_8;
    v4 = v3;
    if (v3 > 36) {
        v5 = local_d8;
        v6 = 36;
        v7 = (void *)a1 + 8592;
        v8 = 0;
        for (;;) {
            if (v2 != NULL && v2->f0xe8_32 == 3 && v6 == v2->f0xd8_32) {
                *(uint8_t *)(v7 + v6 * 352 + 341) = 1;
            } else {
                v9 = v7 + v6 * 352;
                v10 = *(uint64_u *)(v9 + 312);
                if (v10 != 0) {
                    v11 = sub_1450e7610(v10);
                    v12 = a1->f0x1dec_f32;
                    v13 = v12 * v12;
                    v14 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)(v11 + 16), *(uint128_u *)v11), v_fneg32x4(v5));
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (!(v13 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                        v17 = *(uint128_t *)((void *)a1 + 7808);
                        local_b8 = v17;
                        v18 = sub_143b94020(v9, &local_b8);
                        if (v18 == 0) {
                            v19 = 0;
                        } else {
                            local_c8 = *(uint128_t *)(v18 + 112);
                            sub_144dc3790(&local_c8, &local_a8);
                            v20 = v_fsub32x4(local_a8, v17);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v19 = v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                        }
                    } else {
                        v19 = 1;
                    }
                    *(uint8_t *)(v9 + 341) = v19;
                }
            }
            v23 = (struct s_1405e5420_33 *)sub_14142e680(a1, (uint32_t)v6);
            v24 = v23->f0x8_16;
            if (v24 != 0) {
                v25 = (uint64_t)v24 * 240;
                local_e8 = (uint64_t)v7;
                local_e0 = (uint64_t)v2;
                v26 = 0;
                do {
                    v27 = (void *)(v23->f0x0_64 + v26);
                    sub_1453268b0(a1, v27);
                    v8 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)sub_145326aa0(a1, v27, *(uint32_u *)(v27 + 220), 0));
                    v26 = v26 + 240;
                } while (v25 != v26);
                v4 = a1->f0x6165_8;
                v2 = (struct s_1405e5420_32 *)local_e0;
                v7 = (void *)local_e8;
            }
            v6 = v6 + 1;
            if (v6 >= v4) {
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
        }
    }
    v8 = 0;
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}
