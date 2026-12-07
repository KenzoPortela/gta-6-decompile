#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

int8_t sub_14212c260(struct s_14212c260_0 *a1, uint32_t a2, struct s_14212c260_2 *a3, float a4)
{
    void *v1, *v2, *v3;
    struct s_14212c260_32 *v4, *v12;
    uint128_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v7;
    uint8_t local_e8[12];
    uint8_t local_d8[48];
    uint8_t local_98[64];

    if (__builtin_expect(!!((~a2 & 0x810) == 0), 0)) {
        v1 = *(ptr_u *)(a1->f0x38_64 + 152);
        v2 = (void *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2)   != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_14526cbc0(a3->f0x3b50_64) == 0) {
        return 0;
    }
    v3 = (void *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(a3->f0x3b50_64 + 0x3b30) + 8));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   != 0) {
        return 0;
    }
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(*(uint64_u *)(a3->f0x3b50_64 + 0x3b30) + 8)) + 123) != 1) {
        return 0;
    }
    v4 = (struct s_14212c260_32 *)a3->f0x3b50_64;
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(v4->f0x3b30_64 + 8)) + 123) == 1) {
        v5 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(v4->f0x3b30_64 + 8)) + 48);
        if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v4->f0x8_64) == 0), 0)) {
            v6 = 0;
        } else {
            v7 = VCALL(v4, 30)(v4, 0);
            VCALL(v4, 33)(v4, (uint32_t)v7, local_d8);
            v6 = *(uint128_t *)&local_d8[16];
        }
        VCALL(v4, 17)(v4, local_d8);
        v8 = *(uint128_t *)&local_d8[16];
        v9 = v_fmul32x4(v6, v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v4, 17)(v4, local_98, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = (uint32_t)v9;
        v11 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)local_98, *(uint128_u *)&local_98[48])));
        if (!(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) > 10.0f)) {
            return 0;
        }
    }
    v12 = (struct s_14212c260_32 *)a3->f0x3b50_64;
    VCALL(v12, 22)(v12, local_e8);
    v13 = *(uint32_u *)local_e8;
    v14 = *(uint32_u *)&local_e8[4];
    v15 = *(uint32_u *)&local_e8[8];
    VCALL(v12, 17)(v12, local_d8);
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_d8[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_d8)));
    return a4 > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
}
