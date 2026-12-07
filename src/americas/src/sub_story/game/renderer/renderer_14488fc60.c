#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14488fc60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

void sub_14488fc60(struct s_14488fc60_0 *a1, void *a2)
{
    uint64_t r8;
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14488fc60_32 *v6;
    uint8_t local_88[48];

    sub_140382200(a1->f0x48_64, local_88, r8);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint32_u *)&local_88[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_88[16];
    v5 = *(uint128_t *)&local_88[32];
    v6 = (struct s_14488fc60_32 *)a1->f0x8_64;
    v7 = v_fadd32x4(v1, v1);
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v3));
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v6->f0x50_32;
    v17 = v6->f0x54_32;
    v18 = v6->f0x58_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v4))));
    return;
}

void sub_14488fd90(struct s_14488fd90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x108_32;
    a1->f0x108_32 = v1 + 1;
    if (v1 != 0) {
        return;
    }
    if (*(uint32_u *)(a1->f0x8_64 + 64) != 0) {
        sub_14488fc60(a1, &local_28);
        v2 = *(uint64_u *)(a1->f0x8_64 + 56);
        local_38 = local_28;
        v3 = sub_1455293a0(v2, &local_38);
        a1->f0x118_64 = v3;
        if (v3 != 0) {
            sub_14488fe10(a1); return;
        }
        a1->f0x110_32 = 1;
    }
    return;
}

void sub_14488fe10(struct s_14488fe10_0 *a1)
{
    struct s_14488fe10_32 *v1;

    if ((int32_t)a1->f0x108_32 < 1) {
        return;
    }
    v1 = (struct s_14488fe10_32 *)a1->f0x118_64;
    if (v1 != NULL) {
        if ((int32_t)a1->f0x110_32 > 1) {
            sub_14488fe60(a1); return;
        }
        if (v1->f0xc1_8 != 4) {
            sub_14488fe60(a1); return;
        }
        a1->f0x110_32 = 2;
        sub_14488fe60(a1); return;
    }
    a1->f0x110_32 = 1;
    return;
}

void sub_14488fe60(struct s_14488fe60_0 *a1)
{
    struct s_14488fe60_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    uint8_t v6;
    uint64_t v7;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_14488fe60_32 *)a1->f0x118_64;
    v2 = *(uint32_u *)(a1->f0x8_64 + 64);
    v3 = v1->f0xfc_32;
    v4 = (void *)v1->f0x100_64;
    v5 = (uint32_t)sub_141425530(v3, v4, v2);
    if (v5 == -1) {
        v6 = 0;
    } else if (*(uint32_u *)(v4 + (uint64_t)v5 * 24 + 4) == 0) {
        v7 = sub_141425530(v3, v4, v2);
        v6 = 1;
        if ((uint32_t)v7 != -1) {
            if ((*(uint8_t *)(v4 + (uint64_t)(uint32_t)v7 * 24 + 8) & 4) != 0) {
                if ((uint8_t)sub_142666b60(v1->f0xc8_64, v2) == 0) {
                    a1->f0x110_32 = 3;
                    v6 = 0;
                } else {
                    a1->f0x110_32 = 4;
                    v6 = 0;
                }
            }
        }
    } else {
        a1->f0x110_32 = 6;
        v6 = 0;
    }
    if (a1->f0x110_32 == 2) {
        *(uint8_t *)local_58 = v6;
        *(ptr_u *)&local_58[8] = a1;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_14488ff60;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_140242550(local_48);
        a1->f0x110_32 = 3;
    }
    return;
}

int32_t sub_14488ff60(struct s_14488ff60_0 *a1)
{
    struct s_14488ff60_32 *v1;
    uint64_t v2;

    v1 = (struct s_14488ff60_32 *)a1->f0x8_64;
    if (a1->f0x0_8 == 1) {
        sub_1416703d0(v1->f0x118_64, *(uint32_u *)(v1->f0x8_64 + 64), 1);
    }
    sub_141670590(v1->f0x118_64, *(uint32_u *)(v1->f0x8_64 + 64), 1, 12);
    v2 = sub_142666b60(*(uint64_u *)(v1->f0x118_64 + 200), *(uint32_u *)(v1->f0x8_64 + 64));
    if ((uint8_t)v2 != 0) {
        v1->f0x110_32 = 4;
    }
    return v2;
}

void sub_14488ffd0(struct s_14488ffd0_0 *a1)
{
    a1->f0x108_32 = a1->f0x108_32 - 1;
    return;
}

void sub_14488ffe0(struct s_14488ffe0_0 *a1)
{
    a1->f0x10c_32 = a1->f0x10c_32 - 1;
    return;
}

int8_t sub_14488fff0(struct s_14488fff0_0 *a1)
{
    sub_14488fe10(a1);
    return (int32_t)a1->f0x110_32 > 3;
}
