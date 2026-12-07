#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_140c471f0(struct s_140c471f0_0 *a1, void *a2, struct s_140c471f0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v6, v18;
    uint8_t v2, v4;
    struct s_140c471f0_32 *v3;
    struct s_140c471f0_33 *v5;
    void *v7, *v21, *v24;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_140c471f0_34 *v19;
    v256_t v20;
    uint64_t v22, v25;
    struct s_140c485f0_0 *v23;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint8_t local_128[21];
    uint8_t local_110[141];
    uint128_t local_78;

    v1 = a5;
    v2 = a6;
    *(ptr_u *)local_178 = (void *)&g_14641a640;
    *(uint64_u *)&local_178[16] = 0xbf80000000000000;
    *(uint64_u *)&local_178[24] = 0xbf800000;
    *(uint64_u *)&local_178[36] = 0x1ffff00000000;
    *(uint8_t *)&local_178[32] = 0;
    *(uint128_u *)&local_178[44] = 0;
    *(uint32_u *)&local_178[60] = 1;
    *(uint128_t *)local_138 = 0;
    sub_145071840(local_128);
    *(uint32_u *)&local_110[40] = 0;
    *(uint128_t *)&local_110[56] = 0;
    *(uint64_u *)&local_110[72] = 0x10001ffff;
    *(uint32_u *)&local_110[80] = 0;
    *(uint8_t *)&local_110[84] = 0;
    *(v256_u *)&local_110[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_110[120] = 0;
    *(uint64_u *)&local_110[124] = 0x1ffffffffffff;
    *(uint8_t *)&local_110[140] = 0;
    *(uint64_u *)&local_110[132] = 0;
    v3 = (struct s_140c471f0_32 *)a3->f0x20_64;
    if (v3 == NULL) {
        *(uint128_t *)&local_110[104] = *(uint128_t *)((void *)a3 + 64);
        *(uint32_u *)&local_110[120] = a3->f0x54_32;
        *(uint32_u *)&local_110[128] = 0x1ffff;
    } else {
        v4 = v3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_110[128] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        v7 = (void *)a3 + 48;
        v8 = *(uint128_t *)v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)&local_110[88] = *(uint128_t *)v7;
            v10 = (uint32_t)v8;
            v11 = *(uint128_t *)((void *)v3 + 112);
            v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v11)));
            v13 = v_shuffle32x4(v12, v11, 0, 1, 2, 7);
            v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v13));
            v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_110[104] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        } else {
            local_78 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_78, &local_110[104]);
        }
        v18 = a3->f0x50_32;
        if (v18 != -1) {
            *(uint32_u *)&local_110[124] = v18;
        }
    }
    *(uint32_u *)&local_110[132] = a4;
    *(uint32_u *)&local_110[136] = v1;
    *(uint8_t *)&local_110[140] = v2;
    if (a3->f0x18_8 == 1) {
        *(v256_u *)&local_110[56] = *(v256_u *)a3;
    }
    v19 = (struct s_140c471f0_34 *)a3->f0x28_64;
    if (v19 != NULL) {
        v20 = *(v256_u *)v19;
        *(v256_u *)&local_178[32] = *(v256_u *)((void *)v19 + 16);
        *(v256_u *)&local_178[16] = v20;
        sub_14350c9f0(local_138, (void *)v19 + 48);
        *(uint128_t *)local_128 = *(uint128_t *)((void *)v19 + 64);
        *(uint64_u *)&local_128[13] = v19->f0x4d_64;
        sub_1453c60b0(local_110, (void *)v19 + 88);
        *(uint64_u *)&local_110[24] = v19->f0x70_64;
        *(uint32_u *)&local_110[40] = v19->f0x80_32;
    }
    v21 = (void *)a1->f0x18_64;
    v22 = VCALL(v21, 1)(v21, local_178, a2);
    v23 = (struct s_140c485f0_0 *)a1->f0x7350_64;
    if ((((uint32_t)v22 == -1) | (v23 == NULL)) == 0) {
        v24 = (void *)a1->f0x18_64;
        sub_140c485f0(v23, VCALL(v24, 2)(v24, (uint32_t)v22));
    }
    *(ptr_u *)local_178 = (void *)&g_14641a640;
    *(uint32_u *)&local_138[4] = 0;
    v25 = *(uint64_u *)&local_138[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return;
}
