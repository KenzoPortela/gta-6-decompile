#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a8a090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5e90.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"

int32_t sub_143a8a090(struct s_143a8a090_0 *a1)
{
    struct s_141dd5e90_0 *v1;
    struct s_143a8a090_32 *v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v15;
    uint8_t v6, v12;
    uint32_t v7, v13;
    void *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v31, *v32, *v33;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = (struct s_141dd5e90_0 *)VCALL(a1, 53)(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14924f9a0;
        if (v2->f0x30_32 == 2048) {
            return 3;
        }
        v3 = 0x4fe96;
        v4 = 192;
        for (;;) {
            v5 = v2->f0x20_64 + v3;
            v6 = atomic_cas8(v5, 0, 1);
            if ((uint8_t)-v6 == 0) {
                v7 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
                break;
            }
            v8 = v4 + 1;
            if (v4 == 2047) {
                v4 = (v8 & 0xffffffffffff0000) | 0xfffe;
                break;
            }
            v3 = v3 + 1696;
            v4 = v8;
        }
        if (v2->f0x30_32 == 2048) {
            return 3;
        }
        v9 = 0x4fe96;
        v10 = 192;
        for (;;) {
            v11 = v2->f0x20_64 + v9;
            v12 = atomic_cas8(v11, 0, 1);
            if ((uint8_t)-v12 == 0) break;
            if (v10 == 2047) {
                return 3;
            }
            v9 = v9 + 1696;
            v10 = v10 + 1;
        }
        v13 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        if ((uint16_t)v4 == 0xfffe) {
            return 3;
        }
        v14 = (void *)v2->f0x20_64;
        v15 = (uint16_t)v10;
        local_f0 = v15;
        v16 = v14 + (uint64_t)(uint16_t)v4 * 1696;
        v17 = v14 + v15 * 1696;
        sub_1406815b0(v16);
        sub_1406815b0(v17);
        v18 = v16 + 32;
        v19 = v17 + 32;
        v20 = v16 + 1664;
        *(uint64_u *)v20 = *(uint64_u *)v20 | 0x140000000;
        v21 = v17 + 1664;
        *(uint64_u *)v21 = *(uint64_u *)v21 | 0x140000000;
        VCALL(a1, 70)(a1, local_a8, v9, 1);
        v22 = *(uint128_t *)((void *)a1 + 112);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fsub32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)local_a8);
        v25 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22));
        v26 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        v27 = v_shuffle32x4(v24, insert128(v26, as_u32(as_f32((uint32_t)v26) * 0.5f), 0, 32), 0, 4, 2, 3);
        v28 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.25f);
        v29 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80));
        v30 = atan2f(a1->f0x44_32, a1->f0x54_32);
        v31 = v16 + 672;
        local_b8 = v_fsub32x4(v25, v29);
        local_d8 = v27;
        sub_1407ea160(v31, &local_b8, &local_d8, v30);
        v32 = v17 + 672;
        local_c8 = v_fadd32x4(v25, v29);
        local_e8 = v27;
        sub_1407ea160(v32, &local_c8, &local_e8, v30);
        *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
        *(uint32_u *)(v16 + 1316) = 0x4096cbe4;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
        *(uint32_u *)(v17 + 1316) = 0x3fc90fdb;
        sub_1452f1170(v18, v31);
        sub_1452f1170(v19, v32);
        sub_1452f1180(v16);
        sub_1452f1180(v17);
        sub_141dd5e90(v1, (uint16_t)v4);
        sub_141dd5e90(v1, local_f0);
        v33 = (void *)(*(uint64_u *)&g_14924f9a0 + 32);
        sub_140681530(v33, v16);
        sub_140681530(v33, v17);
        return 1;
    }
    return 0;
}
