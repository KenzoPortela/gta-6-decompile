#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_14535ce30.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"

int32_t sub_140676150(struct s_140676150_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v18, *v20, *v23, *v24;
    struct s_140676150_32 *v2;
    uint64_t v5;
    int32_t v6;
    uint8_t v7;
    uint32_t v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint32_t local_d4;
    uint8_t local_d0[24];
    uint8_t local_a8[64];

    v1 = (void *)a1 + 624;
    v2 = (struct s_140676150_32 *)a1->f0xc0_64;
    v3 = (void *)a1 + 640;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)v3)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v2 + 400), *(uint128_u *)((void *)v2 + 416))) & 7) != 0) {
            return 0;
        }
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
    v6 = 0xff000000;
    do {
        v7 = *(uint8_t *)(v4 + ((v6 >> 24) + v5) + 24);
        v6 = v6 + 16777216;
    } while (v7 == 30);
    sub_140676450(*(uint64_u *)(v4 + ((uint64_t)v7 << 3) + 160), local_d0);
    if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_d0[8], 0x34c53e77, &local_d4) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v2 + 400), *(uint128_u *)((void *)v2 + 416))) & 7) != 0) {
            v8 = 0;
            sub_144e2aa90(local_d0);
            return v8;
        }
    } else {
        v9 = *(uint128_t *)v1;
        v10 = *(uint128_t *)v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v10)) & 7) == 0) {
            v11 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = v_fmul32x4(v_fadd32x4(v9, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v11;
            v14 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 1, 5, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6));
            sub_1453fe500(local_d0, local_d4, local_a8);
            v15 = (uint32_t)v12;
            v16 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(*(uint128_t *)local_a8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_a8[48]))), v14, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
            *(uint128_t *)a2 = v_fmin_x86_32x4(v_fsub32x4(v16, v17), *(uint128_u *)a2);
            v18 = a2 + 16;
            *(uint128_t *)v18 = v_fmax_x86_32x4(v_fadd32x4(v16, v17), *(uint128_u *)v18);
        }
    }
    v19 = *(uint128_t *)((void *)v2 + 400);
    v20 = (void *)v2 + 416;
    v21 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v19, *(uint128_u *)v20)) & 7) != 0) {
        v22 = *(uint128_t *)(a2 + 16);
    } else {
        v21 = v_fmin_x86_32x4(v19, v21);
        *(uint128_t *)a2 = v21;
        v23 = a2 + 16;
        v22 = v_fmax_x86_32x4(*(uint128_t *)v20, *(uint128_u *)v23);
        *(uint128_t *)v23 = v22;
    }
    v24 = *(ptr_u *)&local_d0[16];
    v25 = *(uint128_t *)(v24 + 48);
    v26 = *(uint128_t *)v24;
    v27 = *(uint128_t *)(v24 + 16);
    v28 = *(uint128_t *)(v24 + 32);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v_fmul32x4(v_fsub32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = (uint32_t)v30;
    v33 = v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v25))));
    v34 = (uint32_t)v31;
    v35 = v_fmuladd32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a2 = v_fsub32x4(v33, v35);
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v33, v35);
    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144e2aa90(local_d0);
    return v8;
}

void sub_140676450(struct s_140676450_0 *a1, struct s_14535ce30_0 *a2)
{
    struct s_140676450_32 *v1;

    v1 = (struct s_140676450_32 *)sub_144db7870(a1->f0x8_64);
    sub_14535ce30(a2, v1->f0x80_64, *(uint64_u *)a1->f0x18_64, (void *)a1 + 32); return;
}
