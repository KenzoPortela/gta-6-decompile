#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141408600(struct s_141408600_0 *a1, struct s_141408600_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    float v7, v8;
    uint32_t v16, v17, v18, v19, v20;
    uint8_t local_58[32];
    uint128_t local_38;

    if (a2->f0x18c_32 != 1) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_1414087e0(a2->f0xf0_64, a2->f0xf8_16, v1, 14) != 0), 0)) {
        return;
    }
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, local_58);
    if (__builtin_expect(!!((uint8_t)sub_141408870(*(uint32_u *)(v1 + 156)) == 0), 1)) {
        if ((uint8_t)sub_141408820(a2->f0x1d8_64) == 0) {
            return;
        }
        v2 = *(uint128_t *)local_58;
        v3 = *(uint128_t *)&local_58[16];
        v4 = v_fsub32x4(v2, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        if (!(0.0f >= v7)) {
            v8 = a2->f0x2bc_f32;
            if (v7 > v8 * v8) {
                return;
            }
            v9 = v_fsub32x4(v3, v2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            v15 = v_shuffle64x2(v14, v14, 1, 2);
            if (f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > 0.3f) {
                return;
            }
            if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
                v16 = *(uint32_u *)(v1 + 160);
                if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16) != 0 && (a2->f0x214_8 & 4) == 0), 0)) {
                    if (v7 > 9.0f) {
                        return;
                    }
                    if (a1->f0x2a8_32 == 0) {
                        return;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141408840(v1) != 0), 0)) {
        v17 = a1->f0x2a8_32;
        if (((a1->f0x13c_32 != 0) & (v17 != 0)) != 0) {
            return;
        }
        v18 = v17;
    } else {
        v19 = a1->f0x2a8_32;
        if (v19 == -1) {
            return;
        }
        v18 = v19;
    }
    v20 = (uint32_t)sub_144fd53c0();
    if (v18 != v20) {
        a1->f0x2a8_32 = v20;
    }
    return;
}

int32_t sub_1414087e0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1406e5ea0(a1, a2, a3, 0);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint32_u *)(v1 + ((uint64_t)(a4 >> 5) << 2) + 24) >> (a4 & 0x1f)) & 1;
    }
    return v2;
}

uint64_t sub_141408820(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 13)(a1);
}

int8_t sub_141408840(struct s_140669080_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) == 4;
    return v1;
}

int32_t sub_141408870(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_141408870_32 *v2;
    struct s_141408870_33 *v3;
    struct s_1419aa4c0_0 *v4;

    if (__builtin_expect(!!((uint8_t)sub_144e72580(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141408870_32 *)sub_144f02e30(v1, 0);
    if (v2 != NULL) {
        v3 = (struct s_141408870_33 *)sub_144f3a220(v2->f0xe80_32);
        if (v3 != NULL) {
            v4 = (struct s_1419aa4c0_0 *)sub_144efb270(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_1419aa4c0(v4);
            }
        }
    }
    return 0;
}
