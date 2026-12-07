#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"

void sub_1451e4980(struct s_1451e4980_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13;
    uint8_t v7, v15, v16;
    uint32_t v14, v20, v21, v22;
    struct s_1451e4980_32 *v17;
    uint16_t v18, v19;
    uint8_t local_78[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        v2 = *(uint128_t *)(a3 + 32);
        v3 = *(uint128_t *)(a3 + 48);
        v4 = (uint64_t)a1 + 6;
        *(uint128_t *)local_78 = *(uint128_t *)((uint64_t)a1 & 0xfffffffffffffff0);
        *(uint128_t *)&local_78[16] = *(uint128_t *)(((uint64_t)a1 + 5) & 0xfffffffffffffff0);
        v5 = v_shuffle16x8(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(local_78 + ((uint32_t)(uint64_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
        *(uint128_t *)local_78 = *(uint128_t *)(v4 & 0xfffffffffffffff0);
        v6 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v5, 16)), v3);
        *(uint128_t *)&local_78[16] = *(uint128_t *)(((uint64_t)a1 + 11) & 0xfffffffffffffff0);
        v7 = a1->f0xe_8;
        v8 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(local_78 + ((uint32_t)v4 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v3);
        v9 = v_fadd32x4(v_fsub32x4(v8, v6), *(uint128_u *)(a3 + 16));
        v10 = *(uint128_t *)(a3 + 112);
        v11 = v_fsub32x4(*(uint128_t *)(a3 + 64), v_fadd32x4(v6, v8));
        v12 = *(uint128_t *)(a3 + 96);
        v13 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v9, v12), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v14 = movemask32x4(v_eq32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 6), 0));
        v15 = v14 ^ 0xf;
        if (v14 != 15) {
            v16 = v7;
            goto continue_b3;
        }
        if (v7 == 0) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)*(uint64_u *)a3;
            v18 = v17->f0xa_16;
            if (v18 < v17->f0x8_16) {
                v19 = v18;
                v20 = 0;
                do {
                    if (v19 < v17->f0x8_16) {
                        *(uint16_u *)(v17->f0x0_64 + ((uint64_t)v19 << 1)) = a1->f0xc_16 + v20;
                        v21 = (uint32_t)v17->f0xa_16 + 1;
                        v17->f0xa_16 = v21;
                        v19 = v21;
                    }
                    v22 = v20 + 1;
                    v20 = v22;
                } while (v7 != v20);
            }
            v16 = 1;
        }
    continue_b3:
        a1 = (void *)a1 + ((v15 == 0 ? 1 : (v16 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
    } while ((uint64_t)a1 < v1);
    return;
}
