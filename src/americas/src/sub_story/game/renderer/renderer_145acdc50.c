#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"

int32_t sub_145acdc50(struct s_145acdeb0_0 *a1, struct s_145acdc50_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_e8[48];
    uint8_t local_b8[31];
    uint8_t local_98[48];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 8) = 0;
    *(uint64_u *)&a2->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 24) = 0;
    *(uint64_u *)&a2->f0x20_32 = 0;
    *(uint64_u *)((void *)a2 + 40) = 0x3f800000;
    *(uint128_t *)&a2->f0x30_32 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0x1ffff;
    sub_145524260(local_b8, 0);
    *(uint32_u *)&local_b8[24] = 0;
    *(uint16_u *)&local_b8[28] = 255;
    *(uint8_t *)&local_b8[30] = 0;
    if ((uint8_t)sub_145ace430(a1, local_e8) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_145acdeb0(a1, a2) == 0) {
        v1 = 0;
    } else {
        sub_144fde390(local_e8, local_98, 0);
        v2 = *(uint128_t *)local_98;
        v3 = *(uint32_u *)&local_98[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_98[32];
        v6 = *(uint128_t *)&local_98[16];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = a2->f0x18_32;
        v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v14 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = a2->f0x28_32;
        v17 = a2->f0x8_32;
        v18 = a2->f0x38_32;
        v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v21 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v22 = a2->f0x4_32;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = a2->f0x0_32;
        v25 = a2->f0x10_32;
        v26 = a2->f0x14_32;
        v27 = a2->f0x20_32;
        v28 = a2->f0x24_32;
        v29 = a2->f0x30_32;
        v30 = a2->f0x34_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)));
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19)));
        *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
        *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v6))));
        v1 = 1;
    }
    return v1;
}

int8_t sub_145acdeb0(struct s_145acdeb0_0 *a1, void *a2)
{
    void *v1, *v4;
    struct class_14655f2f0 *v2;
    struct s_1401503e0_0 *v3;
    uint64_t v5;
    v256_t v6, v7, v12, v13;
    uint128_t v8, v9, v10, v11;
    uint8_t local_68[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    v1 = a2 + 32;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    if ((uint8_t)sub_145750860(a1, 0) != 0) {
        v2 = (struct class_14655f2f0 *)sub_144b82960(a1, __noarg);
        if (v2 != NULL) goto L_b11;
    }
    v3 = (struct s_1401503e0_0 *)a1->f0x1b0_64;
    v4 = (void *)sub_1401503e0(v3);
    if (v4 != NULL) {
        v5 = VCALL(v4, 6)(v4, local_68, a1);
        if ((uint8_t)v5 != 0) {
            v6 = *(v256_u *)local_68;
            v7 = *(v256_u *)&local_68[32];
            v8 = trunc128_256(v7);
            v9 = extract128_256(v7, 128);
            v10 = trunc128_256(v6);
            v11 = extract128_256(v6, 128);
            goto L_b4;
        }
        v2 = (struct class_14655f2f0 *)VCALL(v4, 11)(v4, a1, 1);
        if (v2 != NULL) goto L_b11;
        v3 = (struct s_1401503e0_0 *)a1->f0x1b0_64;
    }
    v2 = (struct class_14655f2f0 *)sub_144b82970(v3, a1->f0x4a0_64);
    if (v2 == NULL) {
        return 0;
    }
L_b11:
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    ((uint64_t (*)(FD_ANYARGS))sub_141b93fe0)(v2, local_68,   &v5);
    v12 = *(v256_u *)local_68;
    v13 = *(v256_u *)&local_68[32];
    v8 = trunc128_256(v13);
    v9 = extract128_256(v13, 128);
    v10 = trunc128_256(v12);
    v11 = extract128_256(v12, 128);
L_b4:
    *(v256_u *)v1 = concat256_128(v9, v8);
    *(v256_u *)a2 = concat256_128(v11, v10);
    return 1;
}
