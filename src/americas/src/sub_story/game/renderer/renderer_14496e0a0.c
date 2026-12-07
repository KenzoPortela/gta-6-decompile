#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14496e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_14496e0a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
    } else {
        v1 = *(uint128_t *)(a1 + 48);
        v2 = *(uint128_t *)a1;
        v3 = *(uint128_t *)(a1 + 16);
        v4 = *(uint128_t *)(a1 + 32);
    }
    v5 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 4);
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v15 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v16 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v17 = (uint32_t)v2;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fadd32x4(v7, v16);
    v20 = v_fsub32x4(v16, v7);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v24 = (uint32_t)v21;
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v18, v15) & v_fcmp_olt32x4(v14, v15), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v14), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
    return;
}

void *sub_14496e270(struct s_14496e270_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14496e270_32 *v2;
    void *v5;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_40 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14496e270_32 *)local_40;
        }
    }
    sub_14496e0a0(*(uint64_u *)(v2->f0x10_64 + 32), local_38);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)(v5 + 16) = *(uint128_t *)&local_38[16];
    return v5;
}
