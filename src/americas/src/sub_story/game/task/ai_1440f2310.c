#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440f2310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

void sub_1440f2310(struct s_1440f2310_0 *a1, void *a2, void *a3)
{
    struct s_1440f2310_32 *v1;
    struct s_1440f2310_33 *v2;
    struct s_1440f2310_34 *v3;
    struct s_1440f2310_35 *v4;
    uint8_t v5;
    void *v6, *v7;
    uint128_t v8, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21;
    uint32_t v9;
    bool v13, v18;

    v1 = (struct s_1440f2310_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1440f24a0(a1) == 0) {
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x20_8 == 4 || a1->f0x40_8 == 4) {
            v2 = (struct s_1440f2310_33 *)sub_1450bd950(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_1440f2310_34 *)sub_145491cc0(v2->f0x330_32, v2->f0x334_8);
                if (v3 != NULL) {
                    v4 = (struct s_1440f2310_35 *)sub_14523d920(v3->f0x130_16);
                    if (v4 != NULL) {
                        v5 = v4->f0x1f8_8;
                        if (__builtin_expect(!!(v5 == 1), 1)) {
                            if (a1->f0x40_8 == 4) {
                                v6 = (void *)a1 + 48;
                                *(uint128_t *)a3 = *(uint128_t *)v6;
                                return;
                            }
                        } else if (v5 == 0 && a1->f0x20_8 == 4) {
                            v6 = (void *)a1 + 16;
                            *(uint128_t *)a3 = *(uint128_t *)v6;
                            return;
                        }
                    }
                }
            }
        }
    }
    v7 = (void *)a1 + 16;
    if (a1->f0x20_8 != 4) {
        v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v9 = 0xffffffff;
    } else {
        v10 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v13 = (v_fcmp_uge32x4(v8, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        if (v13) {
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v9 = -(int32_t)v13;
    }
    if (a1->f0x40_8 == 4) {
        v14 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)a2);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (v_fcmp_uge32x4(v17, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (__builtin_expect(!!(!v18), 0)) {
            v17 = v8;
        }
        v8 = v17;
        v9 = v18 ? 1 : v9;
    }
    if (a1->f0x60_8 == 4) {
        v19 = v_fsub32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)a2);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = 2;
            v6 = v7 + ((uint64_t)v9 << 5);
            *(uint128_t *)a3 = *(uint128_t *)v6;
            return;
        }
    }
    if ((int32_t)v9 > -1) {
        v6 = v7 + ((uint64_t)v9 << 5);
        *(uint128_t *)a3 = *(uint128_t *)v6;
        return;
    }
    return;
}

int8_t sub_1440f24a0(void *a1)
{
    return (*(uint8_t *)(a1 + 96) == 4) | ((*(uint8_t *)(a1 + 64) == 4) | (*(uint8_t *)(a1 + 32) == 4));
}
