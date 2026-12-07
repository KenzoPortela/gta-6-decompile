#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144faa640.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_144faa640(void *a1, struct s_144faa640_1 *a2, uint8_t a3)
{
    uint64_t r14;
    struct s_144faa640_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    int16_t v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144faa640_32 *)sub_1450ed6c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)(a1 + 32) = 0;
        *(uint64_u *)(a1 + 40) = 0x3f800000;
        *(uint128_t *)(a1 + 48) = 0;
        v3 = *(uint64_u *)(a2->f0x0_64 + 168);
        if (__builtin_expect(!!(v3 != (uint64_t)class_1462e6510__vf21), 0)) {
            v4 = ((fn_t)v3)(a2);
        } else {
            v4 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
        }
        if (v4 != 0) {
            v5 = v1->f0x14a_16;
            if (v5 >= 0) {
                local_38 = 0;
                if ((uint8_t)sub_1401037d0(a2, 0, (uint32_t)v5, a1, v1->f0x14c_8, 0xbf800000, &local_38, a3) == 0) {
                    return 0;
                }
                r14 = 0;
            }
        }
        v6 = *(uint128_t *)((void *)v1 + 64);
        local_58 = *(uint128_t *)((void *)v1 + 48);
        local_48 = v6;
        sub_144faa760(a1, &local_48, &local_58);
        v2 = (r14 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_144faa760(void *a1, struct s_144faa760_1 *a2, struct s_144faa760_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v9, *v14, *v21;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = a1 + 32;
    v10 = *(uint128_t *)v9;
    v11 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v12 = *(uint128_t *)a1;
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v14 = a1 + 16;
    v15 = *(uint128_t *)v14;
    v16 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = (uint32_t)v16;
    v18 = (uint32_t)v13;
    v19 = a3->f0x8_32;
    v20 = a3->f0x0_32;
    v21 = a1 + 48;
    v22 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12)));
    v23 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
    v24 = a3->f0x4_32;
    v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    *(uint128_t *)v21 = v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v21)));
    v26 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v26));
    v28 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v25));
    v29 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v28);
    *(uint128_t *)v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v23);
    *(uint128_t *)v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v27);
    return;
}
