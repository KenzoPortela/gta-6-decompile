#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5d4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5d520.h"
#include "americas/src/sub_story/game/task/ai_141b5d5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11250.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11400.h"
#include "americas/src/sub_story/game/renderer/renderer_143a114a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a217d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a21870.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145866a60(void *a1)
{
    sub_145866b10(a1, 1);
    sub_145866aa0(a1);
    sub_141b5d5d0(a1);
    sub_141b5d4b0(a1);
    sub_141b5d520(a1); return;
}

void sub_145866aa0(void *a1)
{
    sub_145866ac0(a1);
    sub_145866ba0(a1); return;
}

void sub_145866ac0(void *a1)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    local_30 = (uint64_t)&local_28;
    *(ptr_u *)local_20 = &local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143a21870;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141b5dbb0(local_20);
    return;
}

void sub_145866b10(void *a1, uint8_t a2)
{
    uint8_t local_49;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_49 = a2;
    local_48 = (uint64_t)a1;
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = &local_49;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143a114a0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141b5d400(local_30);
    sub_145866b80(local_48, (__clobbered_rdx & 0xffffffffffffff00) | local_49);
    return;
}

void sub_145866b80(void *a1, uint64_t a2)
{
    sub_145866cd0(a1, a2);
    sub_145866c10(a1, (uint32_t)a2); return;
}

void sub_145866ba0(void *a1)
{
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    local_50 = (uint64_t)a1;
    local_38 = 0;
    local_48 = 0;
    VCALL(a1, 13)(a1, &local_38, &local_48);
    *(ptr_u *)local_28 = &local_58;
    *(ptr_u *)&local_28[8] = (void *)sub_143a217d0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_58 = (uint64_t)&local_50;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141b5d950(local_28);
    return;
}

void sub_145866c10(void *a1, uint32_t a2)
{
    struct s_145866c10_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    sub_1400fd6e0(&g_14ab509d0);
    v1 = *(ptr_u *)&g_14ab509f8;
    for (; v1 != NULL; v1 = v1->f0x170_64) {
        if (v1->f0x34_32 == 0) continue;
        v2 = *(uint128_t *)((void *)v1 + 32);
        local_38 = v2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1, &local_38, &local_48)   == 0) continue;
        v3 = v_fsub32x4(v2, local_48);
        v4 = v_fmul32x4(v2, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_143a11250(v1, a2);
        }
    }
    sub_140522430(&g_14ab509d0);
    return;
}

void sub_145866cd0(void *a1, uint8_t a2)
{
    struct s_145866cd0_32 *v1, *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 == NULL) {
        sub_140522430(&g_14ab4e8d0);
        return;
    }
    for (;;) {
        v2 = (struct s_145866cd0_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    *(ptr_u *)&local_c8[24] = (void *)&g_14ab4e8f8;
    *(uint128_t *)local_c8 = *(uint128_u *)((void *)v1 + 32);
    *(ptr_u *)&local_c8[16] = v1;
    for (;;) {
        v3 = v1->f0x270_32;
        v4 = (void *)sub_1450fb340(v3);
        if (v4 != NULL) {
            sub_1406f2e60(v3, v1->f0x2c0_32, local_a8);
            if ((v1->f0x2ea_8 & 2) == 0) {
                v5 = *(uint128_t *)&local_a8[48];
                local_d8 = v5;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1, &local_d8, local_a8)   != 0) {
                    v6 = VCALL(v4, 66)(v4);
                    v7 = v_fsub32x4(v5, *(uint128_u *)local_a8);
                    v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
                    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        sub_143a04b00(v1, a1, a2);
                    }
                }
            }
        }
        sub_143a11400(local_c8, local_a8);
        v1 = *(ptr_u *)&local_c8[16];
        if (v1 == NULL) break;
    }
    sub_140522430(&g_14ab4e8d0);
    return;
}
