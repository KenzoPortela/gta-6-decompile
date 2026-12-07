#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145576d60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_145576d60(struct s_145576d60_0 *a1, struct s_145576d60_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v5, v10;
    uint8_t v8, v9;
    struct s_145576d60_32 *v12;
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = *(uint64_u *)(a1->f0x0_64 + 560);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1462e6510__vf70), 0)) {
        ((fn_t)v5)(a1, local_e8);
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_e8);
    }
    v6 = *(uint128_t *)local_e8;
    v7 = *(uint128_t *)&local_e8[16];
    if (a2 != NULL) {
        v8 = a2->f0x138_8;
        if (v8 == 27 || v8 == 6) {
            *(uint128_t *)local_e8 = *(uint128_t *)((void *)a2 + 320);
            *(uint128_t *)&local_e8[16] = *(uint128_t *)((void *)a2 + 336);
            v9 = 1;
            goto L_b6;
        }
    }
    v10 = *(uint64_u *)(a1->f0x0_64 + 560);
    if (__builtin_expect(!!(v10 != (uint64_t)class_1462e6510__vf70), 0)) {
        ((fn_t)v10)(a1, local_c8);
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_c8);
    }
    v11 = *(uint128_t *)&local_c8[16];
    *(uint128_t *)local_e8 = *(uint128_t *)local_c8;
    *(uint128_t *)&local_e8[16] = v11;
    v9 = 0;
L_b6:
    v12 = (struct s_145576d60_32 *)a1->f0x20_64;
    v13 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (__builtin_expect(!!(v12 != NULL && (v12->f0x53_8 & 2) != 0), 0)) {
        v13 = v_fadd32x4(v13, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    }
    if (v9 != 0) {
        v14 = *(uint128_t *)local_e8;
        v15 = *(uint128_t *)&local_e8[16];
        v1 = 0x3f800000;
        v2 = 0x3f80000000000000;
        v3 = u128(0x3f800000, 0x0);
    } else {
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v6));
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v20 = v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v4))));
        v21 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v22 = (uint32_t)v20;
        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v19, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v19, 0, 4, 1, 5)))));
        v14 = v_fadd32x4(v13, v23) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fsub32x4(v13, v23);
    }
    *(uint128_t *)a3 = v14;
    *(uint128_t *)(a3 + 16) = v15;
    *(uint128_t *)(a3 + 32) = v1;
    *(uint128_t *)(a3 + 48) = v2;
    *(uint128_t *)(a3 + 64) = v3;
    return;
}
