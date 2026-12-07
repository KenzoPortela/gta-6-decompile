#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144486e30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"

int8_t sub_144486e30(struct s_144486e30_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    uint64_t v12;
    struct s_144486e30_32 *v13;
    uint16_t v14;
    void *v16, *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_68[40];

    sub_1402c1230(local_68);
    *(uint128_t *)local_68 = *(uint128_t *)a1;
    *(uint32_u *)&local_68[16] = a1->f0x10_32;
    *(uint64_u *)&local_68[20] = 0;
    v1 = a1->f0x18_32;
    v2 = a1->f0x14_32;
    if ((v2 & 1) == 0) {
        v3 = 0;
    } else {
        *(uint32_u *)&local_68[20] = 1;
        v3 = 1;
    }
    if ((v1 & 1) == 0) {
        v4 = 0;
    } else {
        *(uint32_u *)&local_68[24] = 1;
        v4 = 1;
    }
    if ((v2 & 2) != 0) {
        v5 = v3 | 2;
        *(uint32_u *)&local_68[20] = v5;
        v3 = v5;
    }
    if ((v1 & 2) != 0) {
        v6 = v4 | 2;
        *(uint32_u *)&local_68[24] = v6;
        v4 = v6;
    }
    if ((v2 & 4) != 0) {
        v7 = v3 | 4;
        *(uint32_u *)&local_68[20] = v7;
        v3 = v7;
    }
    if ((v1 & 4) != 0) {
        v8 = v4 | 4;
        *(uint32_u *)&local_68[24] = v8;
        v4 = v8;
    }
    if ((v2 & 8) != 0) {
        v9 = v3 | 8;
        *(uint32_u *)&local_68[20] = v9;
        v3 = v9;
    }
    if ((v1 & 8) != 0) {
        v10 = v4 | 8;
        *(uint32_u *)&local_68[24] = v10;
        v4 = v10;
    }
    if ((v2 & 0x10) != 0) {
        *(uint32_u *)&local_68[20] = v3 | 0x10;
    }
    if ((v1 & 0x10) != 0) {
        *(uint32_u *)&local_68[24] = v4 | 0x10;
    }
    *(uint32_u *)&local_68[28] = a1->f0x1c_32;
    if ((uint8_t)sub_1411d4d00(local_68) == 0) {
        return 0;
    }
    v11 = *(uint32_u *)&local_68[32];
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x48_16;
    if (((v14 != 0) | (v13->f0x8_16 != 0)) != 1) {
        return 0;
    }
    v15 = v11 >> 16;
    if (v15 >= v14) {
        return 0;
    }
    v16 = (void *)v13->f0x40_64;
    if (v16 != NULL) {
        a1->f0x20_32 = v11;
        v17 = v16 + (uint64_t)v15 * 44;
        *(uint128_t *)((void *)a1 + 64) = *(uint128_u *)(v17 + 24);
        a1->f0x50_32 = *(uint32_u *)&local_68[36];
        v18 = *(uint128_u *)v17;
        v19 = v_fsub32x4(*(uint128_u *)(v17 + 12), v18);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(*(uint128_t *)a1, v18)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rcpps(v24);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v19, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
        return 1;
    }
    return 0;
}
