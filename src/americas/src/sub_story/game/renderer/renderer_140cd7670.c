#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd82b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144534d50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6000.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_140cd7670(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = sub_140cd76a0(a2);
    if (v1 != 0) {
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v1;
        sub_140cd76b0(local_18);
    }
    return;
}

uint64_t sub_140cd76a0(uint32_t a1)
{
    return sub_140cd76f0(a1);
}

void sub_140cd76b0(struct s_140cd76b0_0 *a1)
{
    struct s_140cd76b0_32 *v1;

    v1 = (struct s_140cd76b0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0x34_8 & 1) == 0), 0)) {
        return;
    }
    sub_140cd7760(v1, a1->f0x8_64);
    sub_140cd7b30(v1, a1->f0x8_64); return;
}

uint64_t sub_140cd76f0(uint32_t a1)
{
    int16_t v1;
    struct s_140cd76f0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d978;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d970;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140cd76f0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140cd7760(struct s_140cd7760_0 *a1, struct s_140cd7760_1 *a2)
{
    struct s_14506ccf0_0 *v1;
    uint128_t v2, v4, v7, v8, v9;
    struct s_140cd7760_32 *v3;
    float v5;
    int16_t v6;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[52];
    uint8_t local_88[64];

    if (__builtin_expect(!!((uint8_t)sub_1403dda50(a1->f0x9c_32) != 0), 0)) {
        return;
    }
    v1 = (struct s_14506ccf0_0 *)sub_1450572a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_88 = local_c8;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[8] = (void *)sub_141f703c0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v2 = sub_14506ccf0(v1, local_88);
    if (0.3f > as_f32((uint32_t)v2)) {
        return;
    }
    if (0.0f > a1->f0x68_f32) {
        return;
    }
    v3 = (struct s_140cd7760_32 *)sub_140cd7940(a2->f0x4_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_8 != 1) {
        return;
    }
    local_f8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_f8, local_d8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v4);
    v5 = v3->f0x50_f32;
    if (!(as_f32((uint32_t)v4) > v5 * v5)) {
        v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 880);
        if (v6 != -1) {
            sub_145025b00(local_88, a1, (uint32_t)v6, 0, 0, 1);
            v7 = *(uint128_t *)&local_88[48];
            local_e8 = v7;
            sub_145362640(&local_e8, &local_fc);
            if (!(as_f32(local_fc) > 0.0f)) {
                v8 = *(uint128_u *)((void *)a1 + 96) ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = sub_144e8f130(v2, 0.0f, 1.0f);
                *(ptr_u *)local_c8 = a1;
                *(ptr_u *)&local_c8[8] = v3;
                *(uint128_t *)&local_c8[16] = v7;
                *(uint128_t *)&local_c8[32] = v8;
                *(uint32_u *)&local_c8[48] = v9;
                sub_140cd79c0(local_c8);
            }
        }
    }
    return;
}

uint64_t sub_140cd7940(uint32_t a1)
{
    return sub_140cd7950(a1);
}

uint64_t sub_140cd7950(uint32_t a1)
{
    int16_t v1;
    struct s_140cd7950_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d9a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d9a0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140cd7950_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140cd79c0(struct s_140cd79c0_0 *a1)
{
    struct s_140cd79c0_32 *v1;
    uint128_t v2, v3, v6;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_149e494b1 == 0) {
        v1 = (struct s_140cd79c0_32 *)a1->f0x8_64;
        v2 = *(uint128_t *)((void *)a1 + 32);
        v3 = *(uint128_t *)((void *)a1 + 16);
        v4 = a1->f0x30_32;
        v5 = a1->f0x0_64;
        local_18 = v2;
        v6 = v1->f0x54_32;
        local_38 = v3;
        local_28 = v_fmuladd32x4(v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3);
        sub_140cd7a20(&local_38, &local_28, &local_18, v5, v1, v4);
    }
    return;
}

void sub_140cd7a20(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_140cd7a20_32 *v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = atomic_cas8((uint64_t)&g_149e48c84, 255, 0);
    if (v1 != 255) {
        return;
    }
    v2 = a6;
    v3 = a5;
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    *(uint8_t *)&g_149e48c84 = (uint8_t)sub_1407713a0(&local_58, &local_48, 4, 8, 0);
    *(uint128_t *)&g_149e48c40 = *(uint128_t *)a1;
    *(uint128_t *)&g_149e48c50 = *(uint128_t *)a2;
    *(uint128_t *)&g_149e48c60 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)&g_149e48c70 = v4;
    *(uint64_u *)&g_149e48c78 = v3;
    *(uint32_u *)&g_149e48c80 = v2;
    return;
}

void sub_140cd7b30(struct s_140cd7b30_0 *a1, void *a2)
{
    uint32_t v1, v11, v26, v48;
    struct s_140cd7b30_32 *v2;
    struct s_140cd7b30_33 *v3;
    struct s_140cd7b30_34 *v4;
    uint8_t v5, v45;
    struct s_140cd7b30_35 *v6;
    struct s_140cd7b30_36 *v7;
    int64_t v8;
    uint64_t v9, v13, v14, v16, v17, v18, v32, v33, v34, v47, v50;
    void *v10, *v12, *v25, *v27, *v28, *v35, *v38;
    struct s_145025b00_1 *v15;
    struct s_1454b6000_2 *v19;
    uint128_t v20, v21, v30, v31, v36, v37, v40, v41, v42, v43;
    float v22, v23, v24;
    struct s_1400746e0_0 *v29;
    v256_t v39;
    struct s_140cd7b30_37 *v44;
    struct s_140cd7b30_38 *v46;
    struct s_144534d50_0 *v49;
    uint64_t local_290;
    uint32_t local_288;
    uint8_t local_284[16];
    uint8_t local_274[12];
    uint8_t local_268[16];
    uint128_t local_258;
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[44];
    uint8_t local_158[76];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = a1->f0x9c_32;
    local_290 = (uint64_t)a1;
    v2 = (struct s_140cd7b30_32 *)sub_144da0df0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x28_8 & 4) != 0) {
        return;
    }
    v3 = (struct s_140cd7b30_33 *)sub_144db7a10(v1);
    if (v3 != NULL && (v3->f0x222_8 & 1) != 0) {
        return;
    }
    v4 = (struct s_140cd7b30_34 *)sub_14502b780(v1);
    v5 = v4->f0x254_8 & 4;
    *(ptr_u *)&local_274[4] = v4;
    if (v5 != 0) {
        return;
    }
    v6 = (struct s_140cd7b30_35 *)sub_144ebbf10(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140cd7b30_36 *)sub_140cd8100(*(uint32_u *)a2);
    if (v7 == NULL) {
        return;
    }
    if ((int32_t)v6->f0x2c4_32 < 1) {
        return;
    }
    *(uint64_u *)&local_284[4] = 0;
    v8 = 0;
    do {
        v9 = sub_14018f920(v6, (uint32_t)v8);
        if (v9 == 0) goto continue_b21;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL || (void *)v10 == &g_148759a80) goto continue_b21;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) goto continue_b21;
        v12 = (void *)v6->f0x2c8_64;
        if (v12 == NULL) goto continue_b21;
        v13 = v8 * 1344 + (uint64_t)v12;
        v14 = sub_140cd8110(v6->f0x2c4_32, v12, (uint32_t)v8);
        v15 = (struct s_145025b00_1 *)local_290;
        sub_145025b00(local_248, v15, (uint32_t)v14, 0, 0, 1);
        sub_140cd81a0(*(uint32_u *)(v13 + 48), *(uint32_u *)(v13 + 56), &local_258, v15);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_248)) & 7) == 0) goto continue_b21;
        if (v7->f0x8_16 == 0) goto continue_b21;
        v16 = 0;
        v17 = 0;
        do {
            v18 = v7->f0x0_64 + v16;
            if (v11 != *(uint32_u *)(v18 + 4)) goto continue_b20;
            v19 = (struct s_1454b6000_2 *)local_290;
            *(uint32_u *)local_284 = 0;
            local_288 = 0;
            sub_1454b6000(local_284, &local_288, v19, *(uint32_u *)(v18 + 20), *(uint32_u *)(v18 + 24), *(uint32_u *)(v18 + 28), *(uint32_u *)(v18 + 32), (uint32_t)v17);
            v20 = sub_140cd8130(v6, (uint32_t)v8);
            if (*(float_u *)local_284 > as_f32((uint32_t)v20) || as_f32((uint32_t)v20) >= as_f32(local_288)) goto continue_b20;
            local_1e8 = *(uint128_t *)(local_290 + 112);
            sub_144dc3790(&local_1e8, local_268);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_268, 0,   &v21);
            v22 = *(float_u *)(v18 + 12);
            v23 = v22 * v22;
            if (as_f32((uint32_t)v21) > v23) goto continue_b20;
            if (__builtin_expect(!!(*(int32_u *)&local_284[4] > 198), 1)) {
                return;
            }
            v24 = *(float_u *)(v13 + 12);
            if (*(float_u *)(v18 + 44) > v24) goto continue_b20;
            v25 = (void *)(v18 + 8);
            v26 = *(uint32_u *)v25;
            *(uint32_u *)&local_284[12] = v26;
            if (v26 != 0) {
                v27 = (void *)local_290;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 81))(v27, v23)   != 0) {
                    v28 = (void *)local_290;
                    v29 = (struct s_1400746e0_0 *)VCALL(v28, 21)(v28);
                    sub_14006e840(v29, local_188, *(uint32_u *)&local_284[12]);
                    if (*(uint8_t *)local_188 != 0 && *(uint32_u *)&local_188[4] != -1) {
                        sub_140057c80(local_248, local_290, *(uint32_u *)v25, 0, 0);
                    }
                }
            }
            local_198 = *(uint128_t *)&local_248[48];
            sub_145362640(&local_198, local_274);
            if (*(float_u *)local_274 > 0.0f) goto continue_b20;
            ((void (*)(FD_ANYARGS))sub_143d56fd0)(v6->f0x2d4_32, v6->f0x2d8_64, (uint32_t)v8,   &v30);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v30) > 0.0f)), 0)) {
                if ((uint8_t)sub_1450568b0(v6, (uint32_t)v8) != 0) goto continue_b20;
                v31 = *(uint128_t *)(local_290 + 80);
                local_1d8 = *(uint128_t *)&local_248[48];
                local_1c8 = v31;
                local_1f8 = local_258 ^ u128(0x8000000080000000, 0x8000000080000000);
                v32 = (uint64_t)&local_1d8;
                v33 = (uint64_t)&local_1f8;
                v34 = (uint64_t)&local_1c8;
            } else {
                v35 = (void *)local_290;
                v36 = *(uint128_t *)&local_248[48];
                local_1a8 = *(uint128_t *)(v35 + 80);
                v37 = *(uint128_t *)(v35 + 96);
                local_1b8 = v36;
                local_208 = v37;
                v32 = (uint64_t)&local_1b8;
                v33 = (uint64_t)&local_208;
                v34 = (uint64_t)&local_1a8;
            }
            sub_1454f4db0(local_108, v32, v33, v34);
            v38 = (void *)local_290;
            v39 = *(v256_u *)(v38 + 64);
            *(v256_u *)&local_c8[16] = *(v256_u *)(v38 + 80);
            *(v256_u *)local_c8 = v39;
            v40 = *(uint128_t *)(v38 + 112);
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
            sub_14095b370(local_158, local_c8, local_108);
            v42 = sub_144e8f130(v24, *(uint32_u *)(v18 + 52), *(uint32_u *)(v18 + 56));
            v43 = sub_144e8f130(v20, *(uint32_u *)(v18 + 36), *(uint32_u *)(v18 + 40));
            v44 = (struct s_140cd7b30_37 *)local_290;
            v45 = v44->f0x30_8;
            v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3));
            v47 = (int32_t)(*(uint64_u *)&local_284[4] + 190);
            v48 = (uint32_t)(((uint64_t)v44 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_188 = (((uint32_t)v45 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_188[4] = 0;
            *(uint64_u *)&local_188[8] = 0;
            *(uint32_u *)&local_188[24] = *(uint32_u *)v18;
            *(uint64_u *)&local_188[16] = v47;
            *(ptr_u *)&local_188[32] = v44;
            *(uint32_u *)&local_158[64] = v42;
            *(uint32_u *)&local_188[40] = 0xffffffff;
            *(uint32_u *)&local_158[68] = v43;
            *(uint32_u *)&local_158[72] = *(uint32_u *)(v18 + 16);
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143393d90)(local_188, 0)   != 0) {
                v49 = (struct s_144534d50_0 *)local_290;
                v50 = *(uint64_u *)&local_274[4] + 592;
                *(uint8_t *)v50 = *(uint8_t *)v50 | 0x10;
                sub_144534d50(v49, *(uint32_u *)v18, v43);
            }
            *(uint64_u *)&local_284[4] = (uint32_t)*(uint64_u *)&local_284[4] + 1;
        continue_b20:
            v17 = v17 + 1;
            v16 = v16 + 60;
        } while (v17 < v7->f0x8_16);
    continue_b21:
        v8 = v8 + 1;
    } while (v8 < (int32_t)v6->f0x2c4_32);
    return;
}

uint64_t sub_140cd8100(uint32_t a1)
{
    return sub_140cd8240(a1);
}

int32_t sub_140cd8110(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(a2 + (uint64_t)a3 * 1344 + 56);
    }
    return v1;
}

float sub_140cd8130(struct s_140cd8130_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140cd82b0_0 *v2;

    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        v1 = 0;
    } else {
        v2 = (struct s_140cd82b0_0 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x666afe64);
        if (v2 != NULL) {
            return sub_140cd82b0(v2, *(uint32_u *)(a1->f0x2c8_64 + (uint64_t)a2 * 1344 + 56));
        }
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}

void sub_140cd81a0(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint8_t local_68[48];

    v1 = a1 & 7;
    if (v1 > 5) {
        v2 = 0;
    } else if (lshr32(9, v1) & 1) {
        v2 = 0x3f800000;
    } else if (lshr32(36, v1) & 1) {
        v2 = u128(0x3f800000, 0x0);
    } else {
        v2 = 0x3f80000000000000;
    }
    VCALL(a4, 29)(a4, a2, local_68);
    v3 = (uint32_t)v2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_68)));
    return;
}

uint64_t sub_140cd8240(uint32_t a1)
{
    int16_t v1;
    struct s_140cd8240_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d990;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d988;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140cd8240_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
