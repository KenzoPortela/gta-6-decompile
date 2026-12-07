#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b8480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

uint64_t sub_1449b8480(int8_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 < 0) {
        v1 = 29;
    } else if ((uint8_t)(a3 - 7) < 2) {
        v1 = 26;
    } else {
        v1 = ((uint64_t)(uint8_t)sub_1449b87d0(a2) << 3) + 20;
    }
    return v1;
}

int32_t sub_1449b84c0(void *a1, struct s_1449b84c0_1 *a2, void *a3)
{
    uint32_t v1, v15;
    uint128_t v2, v6, v9, v11, v12, v13, v16, v17, v18;
    uint64_t v3, v4, v5;
    int32_t v7;
    float v8, v14;
    void *v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x244_32;
    if (v1 == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_58);
    v2 = local_58;
    v3 = (uint64_t)v1 * 368;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 3.4028235e38f;
    v9 = 0;
    do {
        v10 = (void *)a2 + v4;
        v11 = *(uint128_t *)(v10 + 624);
        v12 = v_fsub32x4(v11, v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v14 > 22500.0f) goto continue_b7;
        v5 = (uint32_t)v5 + 1;
        if ((*(uint16_u *)(v10 + 948) & 0xfffe) != 6) {
            if (v8 > v14) {
                v8 = v14;
                v9 = v11;
            }
        } else {
            v6 = v_fadd32x4(v12, v6);
            v7 = v7 + 1;
        }
    continue_b7:
        v4 = v4 + 368;
    } while (v3 != v4);
    v15 = (v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)v5 > 0);
    if ((int32_t)v5 >= 1) {
        if (v7 != 0) {
            v16 = (uint128_t)as_u32((float)v7);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = rcpps(v17);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v6, v2);
        }
        *(uint128_t *)a3 = v9;
    }
    return v15;
}

int8_t sub_1449b85e0(void *a1, struct s_1449b85e0_1 *a2, void *a3)
{
    uint128_t xmm9;
    struct s_1449b85e0_32 *v1, *v8;
    uint16_t v2;
    uint128_t v3, v13, v14, v15;
    void *v4, *v12;
    struct s_1449b85e0_33 *v5;
    uint32_t v6, v9, v10, v11, v17;
    float v7, v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    local_b8 = *(uint128_t *)a1;
    sub_144dc3790(&local_b8, &local_c8);
    v1 = (struct s_1449b85e0_32 *)sub_140f371e0(a2->f0x19e4_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = local_c8;
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = 0;
        v7 = 3.4028235e38f;
        do {
            v8 = (struct s_1449b85e0_32 *)sub_1454382e0(v4, v2, v6);
            if (v8 == NULL) goto continue_b11;
            v9 = v8->f0x70_32;
            if (v9 == 0x1ffff) goto continue_b11;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v5->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b11;
            v12 = (void *)v5->f0x0_64;
            if (v12 == NULL) goto continue_b11;
            v13 = *(uint128_t *)(v12 + v10 * v5->f0x8_32 + 112);
            local_d8 = v13;
            sub_144dc3790(&local_d8, &local_f8);
            v14 = v_fsub32x4(local_f8, v3);
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (!(v16 > 10000.0f) && v7 > v16) {
                local_e8 = v13;
                sub_144dc3790(&local_e8, &local_f8);
                v7 = v16;
                xmm9 = local_f8;
            }
        continue_b11:
            v17 = v6 + 1;
            v6 = v17;
        } while (v2 != v6);
        if (3.4028235e38f > v7) {
            *(uint128_t *)a3 = xmm9;
            return v1 != NULL;
        }
    }
    sub_140d141e0(v1, &local_f8);
    *(uint128_t *)a3 = local_f8;
    return v1 != NULL;
}

int8_t sub_1449b87d0(uint32_t a1)
{
    struct s_1449b87d0_32 *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (struct s_1449b87d0_32 *)sub_144db7a10(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v3);
        v2 = as_f32((uint32_t)v3) > 6000.0f;
    }
    return (v1 != NULL) & v2;
}
