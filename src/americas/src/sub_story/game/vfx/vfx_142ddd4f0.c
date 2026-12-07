#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddd4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6470.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2ec0.h"

void sub_142ddd4f0(struct s_142ddd4f0_0 *a1)
{
    uint128_t v1, v4, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v6, *v8, *v12;
    struct s_1407e7cc0_0 *v3;
    int32_t v5;
    uint32_t v7, v11;
    uint128_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;

    v1 = *(uint128_t *)((void *)a1 + 192);
    v2 = (void *)VCALL(a1, 71)(a1);
    v3 = *(ptr_u *)&g_14ab72e08;
    local_dc = 16;
    local_e0 = 16;
    v4 = a1->f0x100_32;
    local_98 = v1;
    v5 = (uint32_t)sub_1453e2820(v3, &local_98, v4, &local_e8, 1, &local_dc, &local_e0, 0);
    if (v5 < 1) {
        return;
    }
    v6 = (void *)local_e8;
    if (v2 == NULL) {
        v7 = v5;
        for (;;) {
            v8 = (void *)(*(uint64_u *)(v6 - 32) & 0xfffffffffffffff0);
            if (v8 == NULL) goto continue_b15;
            if ((uint8_t)sub_142ddd780(v8) == 0) goto continue_b15;
            local_d8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_d8, &local_f8);
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_f8, v1), *(uint128_u *)((void *)a1 + 208)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > a1->f0x104_f32)) {
                VCALL(a1, 33)(a1, v8, 0x5bae4672);
            }
        continue_b15:
            if (v7 == 1) {
                return;
            }
            v7 = v7 - 1;
        }
    }
    v11 = v5;
    do {
        v12 = (void *)(*(uint64_u *)(v6 - 32) & 0xfffffffffffffff0);
        if (v12 == NULL) goto continue_b8;
        if ((uint8_t)sub_142ddd780(v12) == 0) goto continue_b8;
        local_c8 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_c8, &local_f8);
        v13 = local_f8;
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, v1), *(uint128_u *)((void *)a1 + 208)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > a1->f0x104_f32) goto continue_b8;
        VCALL(v2, 70)(v2, local_b8);
        v16 = *(uint128_t *)(v2 + 112);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_b8, v24) & v_fcmp_ole32x4(v24, *(uint128_u *)&local_b8[16])) & 7) == 0) {
            VCALL(a1, 33)(a1, v12, 0x5bae4672);
        }
    continue_b8:
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}

int32_t sub_142ddd780(struct s_142ddd780_0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v7, v8;
    void *v6;
    uint8_t local_6c[36];
    uint8_t local_48[36];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14041bb10(v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1450ab0d0(v1);
        if (v3 == 0) {
            v2 = v1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v5 = *(uint64_u *)v4;
            if (v5 == 0) {
                *(uint128_u *)&local_6c[16] = 0;
                *(uint128_u *)&local_6c[4] = 0;
            }
            *(uint32_u *)local_6c = 0x30010;
            *(uint32_u *)&local_6c[24] = 0x100000;
            *(uint32_u *)&local_6c[32] = 8192;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = *(uint64_u *)v4;
            }
            if (v5 == 0) {
                *(uint32_u *)&local_48[32] = 0;
                *(v256_u *)local_48 = v256(0, 0, 0, 0);
            }
            v6 = (void *)(v3 + 400);
            v7 = sub_1456b2ec0(v6, local_6c, local_48);
            v2 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                return v2;
            }
        }
        v8 = sub_140668f90(sub_140669080(a1, 0, 0));
        v9 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v8 == 4) {
            v2 = v9;
        } else if ((uint8_t)sub_144ef6470(a1) != 0) {
            v2 = v9;
        } else {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(sub_1451ae730(a1, __noarg, __noarg, __noarg) != 0);
        }
    }
    return v2;
}
