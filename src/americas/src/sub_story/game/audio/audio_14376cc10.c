#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14376cc10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_14376cc10(struct s_14376cc10_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v4;

    if (a1 != NULL) {
        if (a2 <= 30) {
            if (a1->f0x8_16 > a2) {
                v1 = a1->f0x0_64 + (uint64_t)a2 * 112;
                v2 = *(uint128_t *)(v1 + 16);
                *(uint128_t *)a4 = v2;
                v3 = *(uint128_t *)(v1 + 32);
                v4 = a4 + 16;
                *(uint128_t *)v4 = v3;
                v5 = *(uint128_t *)a3;
                v6 = *(uint128_t *)(a3 + 16);
                v7 = *(uint128_t *)(a3 + 32);
                v8 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v9 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v10 = (uint32_t)v8;
                v11 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
                v12 = (uint32_t)v9;
                v13 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
                *(uint128_t *)a4 = v_fsub32x4(v11, v13);
                *(uint128_t *)v4 = v_fadd32x4(v13, v11);
            }
        }
    }
    return;
}
