#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207c50.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6c90.h"
#include "americas/src/sub_story/game/scene/scene_14591f300.h"

void sub_140e7be90(struct s_140e7be90_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0x28_64 != 0) {
        if ((uint8_t)sub_140e7c130(a1->f0x20_64) == 0) {
            sub_140e7d460(a1); return;
        }
        sub_140e7bf00(a1);
        sub_140e7c1b0(a1, a2, a1->f0x28_64);
        sub_140e7bf40(a1);
        sub_140e7c5a0(a1, a2); return;
    }
    return;
}

void sub_140e7bf00(struct s_140e7bf00_0 *a1)
{
    sub_140004b40(a1);
    a1->f0x71_16 = 0;
    a1->f0x74_64 = 0xbf80000000000000;
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xf8) | 4;
    sub_144d9dab0(a1); return;
}

void sub_140e7bf40(struct s_140e7bf40_0 *a1)
{
    void *v1;
    struct s_140e7bf40_32 *v2;
    uint64_t v3;
    struct s_140e7bf40_33 *v4;
    struct s_140e7bf40_34 *v5;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_140e7bf40_32 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_140e7bfb0(a1, v3); return;
    }
    v4 = (struct s_140e7bf40_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v4 == NULL) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_140e7bfb0(a1, v3); return;
    }
    v5 = (struct s_140e7bf40_34 *)v4->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_140e7bfe0(v5, v4->f0x50_64) != 0 || v5->f0x20_16 != 1 || (int8_t)v5->f0x38_8 < 0), 0)) {
        v3 = 0;
        sub_140e7bfb0(a1, v3); return;
    }
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_140e7bfb0(a1, v3); return;
}

void sub_140e7bfb0(struct s_140e7bfb0_0 *a1, uint8_t a2)
{
    sub_140004b40(a1);
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xfe) | a2;
    sub_144d9dab0(a1); return;
}

int32_t sub_140e7bfe0(struct s_140e7bfe0_0 *a1, struct s_140e7bfe0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3, v5;
    uint16_t v6;

    v1 = sub_140e7c070(a1, (uint8_t)a2->f0x6_16);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_140e7c060(a1) == 0) {
        return v2;
    }
    v3 = a2->f0xd_8;
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    v5 = v4 - 11;
    if (v5 <= 12 && ((uint32_t)6401 >> ((uint32_t)v5 & 0x1f)) & 1) {
        return v2;
    }
    v6 = a1->f0x20_16;
    if (__builtin_expect(!!(v6 != 1), 1)) {
        if (__builtin_expect(!!((uint16_t)(v6 - 3) <= 1), 0)) {
            if ((uint8_t)(v4 - 3) < 4) {
                return v2;
            }
            if ((uint8_t)sub_143ae9af0(a1) != 0) {
                return v2;
            }
        }
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140e7c060(struct s_140e7c090_0 *a1)
{
    return sub_140e7c090(a1);
}

int8_t sub_140e7c070(struct s_140e7c070_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 8) != 0), 0)) {
        return 1;
    }
    return (a1->f0x38_8 & 0x40) >> 6;
}

int32_t sub_140e7c090(struct s_140e7c090_0 *a1)
{
    uint32_t v1, v4;
    uint128_t v2;
    struct s_140e7c090_32 *v3;
    struct s_140e7c090_33 *v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!((v1 >> 20) & 1), 1)) {
        return 0;
    }
    if ((v1 & 0x280000) == 0x80000) {
        return 0;
    }
    if ((v1 >> 21) & 1) {
        if (a1->f0x20_16 != 1) {
            return 0;
        }
        __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v2);
        if (0.0f > as_f32((uint32_t)v2)) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(0.005f > as_f32((uint32_t)v2))) {
            return 0;
        }
    }
    v3 = (struct s_140e7c090_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = (struct s_140e7c090_33 *)sub_144fbbe70(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 1;
        } else if ((uint8_t)sub_14036d3f0(v5->f0x64_32) != 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    return v4;
}

int8_t sub_140e7c130(uint64_t a1)
{
    struct s_140e7c130_32 *v1;
    struct s_140e7c130_34 *v2;
    struct s_140e7c130_35 *v3;
    struct s_140e7c130_33 *v4;

    v1 = (struct s_140e7c130_32 *)sub_140c81e50(a1);
    if (v1 == NULL) {
        return 1;
    }
    v1 = (struct s_140e7c130_32 *)sub_144fbbe70(v1->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140e7c130_34 *)sub_140c82270(*(uint64_u *)(v1->f0x40_64 + 24));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e7c130_35 *)sub_144fbbe70(v2->f0x9c_32);
        v1 = (struct s_140e7c130_32 *)sub_140e7c060(v1->f0x40_64);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
        if (v3 == NULL) {
            return 1;
        }
        v4 = (struct s_140e7c130_33 *)v3->f0x40_64;
    } else {
        v4 = (struct s_140e7c130_33 *)v1->f0x40_64;
    }
    v1 = (struct s_140e7c130_32 *)sub_140e7c060(v4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    return 1;
}

void sub_140e7c1b0(struct s_140e7c280_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_140e7c1b0_32 *v2;
    struct s_140e7c1b0_33 *v3;
    uint128_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = sub_140e7c4f0(a2, a3);
    sub_140e7c280(a1, (uint8_t)v1);
    v2 = (struct s_140e7c1b0_32 *)VCALL(a3, 1)(a3);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e7c1b0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 != NULL) {
        if (*(uint16_u *)(v3->f0x40_64 + 32) == 1) {
            v4 = *(uint32_u *)&g_149a630d8;
            local_68 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_68, local_58);
            sub_140e7c2b0(v3, local_48, local_58);
            if (__builtin_expect(!!((uint8_t)sub_140e7c2f0(v3, local_48, v4) != 0), 0)) {
                sub_140e7d440(a1); return;
            }
        }
    }
    return;
}

void sub_140e7c280(struct s_140e7c280_0 *a1, uint8_t a2)
{
    sub_140004b40(a1);
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xfd) | (a2 << 1);
    sub_144d9dab0(a1); return;
}

void sub_140e7c2b0(struct s_144fbdf60_0 *a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_140e7c330(a1, &local_28, &local_38);
    *(uint128_t *)a2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

int8_t sub_140e7c2f0(struct s_140e7c3c0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = sub_140e7c450(a1, &local_28);
    return sub_140e7c3c0(a1, (uint8_t)v1, a3);
}

void sub_140e7c330(struct s_144fbdf60_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_58[64];

    sub_144fbdf60(a1, local_58);
    v1 = *(uint128_t *)&local_58[16];
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_58[48]);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2), v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return;
}

int8_t sub_140e7c3c0(struct s_140e7c3c0_0 *a1, uint8_t a2, float a3)
{
    uint128_t v1, v2, v5;
    float v3, v4;

    if ((uint8_t)sub_144fbdf10(*(uint8_t *)(a1->f0x50_64 + 2)) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_144fbd980)(a1,   &v1);
    if (a2 == 0) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a1->f0x7a_16, 0, 16),   &v2);
        v3 = as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v4 = as_f32((uint32_t)v1) - a3;
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a1->f0x7c_16, 0, 16),   &v5);
        v3 = as_f32((uint32_t)v1) + a3;
        v4 = as_f32((uint32_t)v5);
    }
    if (v3 > v4) {
        return 1;
    }
    return 0;
}

int8_t sub_140e7c450(struct s_140e7c450_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint8_t local_68[32];

    if ((a1->f0x96_8 & 0x40) != 0) {
        sub_144fbdf60(a1, local_68);
        v1 = *(uint128_u *)&local_68[16] ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_144fbdf60(a1, local_68);
        v1 = *(uint128_t *)&local_68[16];
    }
    if ((uint8_t)sub_144fbdf20(a1->f0x40_64, a1->f0x50_64) != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = v_fmul32x4(v1, (uint128_t)*(uint64_u *)a2);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f;
}

int8_t sub_140e7c4f0(void *a1, void *a2)
{
    struct s_140e7c4f0_32 *v1;
    struct s_140e7c4f0_33 *v2;
    struct s_140e7c4f0_34 *v3;
    uint32_t v4;
    struct s_141207c50_1 *v5;
    struct s_140e7d540_0 *v6;
    uint64_t v7;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_140e7c4f0_32 *)VCALL(a2, 1)(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e7c4f0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e7c4f0_34 *)v2->f0x40_64;
    v4 = v3->f0x34_32;
    if ((((v4 & 0x280000) == 0x80000) | (((uint8_t)v4 & 1) == 0)) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(!((v4 >> 25) & 1)), 0)) {
        v5 = (struct s_141207c50_1 *)sub_140c82270(v3->f0x18_64);
        v6 = (struct s_140e7d540_0 *)sub_141207c50(v1->f0x9c_32, v5);
        if (v6 != NULL) {
            local_38 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_38, local_28);
            v7 = sub_140e7d540(v6, local_28);
            return v7;
        }
    }
    return 0;
}

void sub_140e7c5a0(struct s_140e7c5a0_0 *a1, void *a2)
{
    void *v1;
    struct s_140e7c5a0_32 *v2;
    struct s_140e7c5a0_33 *v3;
    uint64_t v4, v7, v9, v11, v13, v15, v17, v19, v23, v27;
    uint32_t v5, v8, v12, v16, v20, v24;
    uint8_t v6, v10, v14, v18, v21, v22, v25, v26, v28;
    uint8_t local_41;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e7c5a0_32 *)VCALL(v1, 1)(v1);
    if (v2 != NULL) {
        if ((v2->f0x34_8 & 1) == 0) {
            return;
        }
        v3 = (struct s_140e7c5a0_33 *)sub_144fbbe70(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_140e7bfe0(v3->f0x40_64, v3->f0x50_64) != 0) {
                return;
            }
        }
    }
    local_41 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(0, a2, a1, &local_41,   &v4);
    v5 = local_41;
    local_41 = 0;
    v6 = (uint8_t)v4 == 0 ? 0 : v5;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(1, a2, a1, &local_41,   &v7);
    v8 = (uint8_t)v7 == 0 ? (uint32_t)(uint8_t)v4 : (uint32_t)((uint8_t)v4 | 2);
    v9 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & local_41);
    local_41 = 0;
    v10 = (uint8_t)(v9 << 1) | v6;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(2, a2, a1, &local_41,   &v11);
    v12 = (uint8_t)v11 == 0 ? v8 : (uint32_t)(uint8_t)(v8 + 4);
    v13 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & local_41);
    local_41 = 0;
    v14 = v13 << 2;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(3, a2, a1, &local_41,   &v15);
    v16 = (uint8_t)v15 == 0 ? v12 : (uint32_t)((uint8_t)v12 | 8);
    v17 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & local_41);
    local_41 = 0;
    v18 = (uint8_t)(v17 << 3) | v14 | v10;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(4, a2, a1, &local_41,   &v19);
    v20 = (uint8_t)v19 == 0 ? v16 : (uint32_t)((uint8_t)v16 | 0x10);
    v21 = (uint8_t)v19 & local_41;
    local_41 = 0;
    v22 = v21 << 4;
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(5, a2, a1, &local_41,   &v23);
    v24 = (uint8_t)v23 == 0 ? v20 : (uint32_t)((uint8_t)v20 | 0x20);
    v25 = (uint8_t)v23 & local_41;
    local_41 = 0;
    v26 = v22 | (v25 << 5);
    ((__regs_t (*)(FD_ANYARGS))sub_140e7c7d0)(6, a2, a1, &local_41,   &v27);
    v28 = v26 | (((uint8_t)v27 & local_41) << 6) | v18;
    sub_140e7c770(a1, (uint8_t)((uint8_t)v27 == 0 ? v24 : (uint32_t)((uint8_t)v24 | 0x40)));
    sub_140e7c7a0(a1, v28); return;
}

void sub_140e7c770(struct s_140e7c770_0 *a1, uint8_t a2)
{
    sub_140004b40(a1);
    a1->f0x71_8 = a2;
    sub_144d9dab0(a1); return;
}

uint64_t sub_140e7c7a0(struct s_140e7c7a0_0 *a1, uint8_t a2)
{
    sub_140004b40(a1);
    a1->f0x72_8 = a2;
    return sub_144d9dab0(a1);
}

__regs_t sub_140e7c7d0(uint64_t a1, uint64_t a2, struct s_140e7c7d0_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v18, v20, v21;
    struct s_140e7c7d0_32 *v3;
    uint8_t v4, v13, v16, v17, v19;
    struct s_140e7ca00_0 *v11;
    uint32_t v12, v14;
    struct s_140e7c7d0_33 *v15;
    uint64_t local_50;
    uint8_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_10 = r14;
    local_8 = r15;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = (void *)a3->f0x28_64;
    local_50 = a2;
    if (v1 == NULL) {
        return __regs(  0,   xmm0);
    }
    v2 = (uint32_t)a1;
    v3 = (struct s_140e7c7d0_32 *)VCALL(v1, 1)(v1,   &xmm0);
    if (v3 == NULL) {
        v4 = a3->f0x7c_8;
        v5 = (uint8_t)a1;
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v7 = *(int32_u *)(g_146758d6c + (v5 << 2));
        *(uint8_t *)a4 = 1;
        v8 = v7 + (uint64_t)g_146758d6c;
        v9 = (r12 & 0xffffffffffffff00) | ((v4 & 4) >> 2);
        v10 = ((uint64_t)(uint32_t)((r12 & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | ((v4 & 2) >> 1);
        switch (v5) {
        case 0:
            return __tailcall(sub_140e7ccb0(v1, (uint8_t)v6, __noarg));
        case 1:
            v11 = NULL;
            return __tailcall(sub_140e7cb50(*(uint32_u *)(local_50 + 156), v11));
        case 2:
            v11 = NULL;
            return __tailcall(sub_140e7cfc0(v3, v11, (uint8_t)v10, (uint8_t)v9));
        case 3:
            v11 = NULL;
            return __tailcall(sub_140e7cc00(v11, (uint8_t)v10));
        case 4:
            v11 = NULL;
            return __tailcall(sub_140e7d1b0(local_50, v11, (uint8_t)v10));
        case 5:
            v11 = NULL;
            return __tailcall(sub_140e7ca00(v11, (uint8_t)v10));
        case 6:
            v11 = NULL;
            return __tailcall(sub_140e7caf0(v11, (uint8_t)v10));
        default:
            __indirect_jump(__undef64(),   v6,   v8,   g_146758d6c,   v3,   v2,   v10,   v1,   v9,   0,   a4);
        }
    }
    v12 = v3->f0x9c_32;
    v11 = (struct s_140e7ca00_0 *)sub_144fbbe70(v12);
    v13 = a3->f0x7c_8;
    v14 = (r13 & 0xffffffffffffff00) | v13;
    if (__builtin_expect(!!((uint8_t)a1 != 0), 0)) {
        v15 = (struct s_140e7c7d0_33 *)sub_144fa4e80(v12);
        if (v15 != NULL) {
            sub_14003d990(v15->f0x10_32, v15->f0x108_32, &local_44);
            if ((local_44 & 1) != 0) {
                return __regs(  0,   xmm0);
            }
        }
    }
    v16 = v13 & 4;
    v17 = v16 >> 2;
    v18 = (r13 & 0xffffffffffffff00) | v17;
    v19 = (v13 & 2) >> 1;
    v10 = ((uint64_t)v14 & 0xffffffffffffff00) | v19;
    v9 = ((uint64_t)(uint32_t)((r13 & 0xffffffffffffff00) | v16) & 0xffffffffffffff00) | v17;
    v6 = sub_140e7ca20((uint8_t)a1, v11, v19, v17);
    v20 = (uint8_t)a1;
    *(uint8_t *)a4 = v6;
    v21 = *(int32_u *)(g_146758d6c + (v20 << 2)) + (uint64_t)g_146758d6c;
    switch (v20) {
    case 0:
        return __tailcall(sub_140e7ccb0(v1, (uint8_t)v6, __noarg));
    case 1:
        return __tailcall(sub_140e7cb50(*(uint32_u *)(local_50 + 156), v11));
    case 2:
        return __tailcall(sub_140e7cfc0(v3, v11, (uint8_t)v10, (uint8_t)v9));
    case 3:
        return __tailcall(sub_140e7cc00(v11, (uint8_t)v10));
    case 4:
        return __tailcall(sub_140e7d1b0(local_50, v11, (uint8_t)v10));
    case 5:
        return __tailcall(sub_140e7ca00(v11, (uint8_t)v10));
    case 6:
        return __tailcall(sub_140e7caf0(v11, (uint8_t)v10));
    default:
        __indirect_jump(__undef64(),   v6,   v21,   g_146758d6c,   v3,   v2,   v10,   v1,   v9,   v18,   v11,   a4);
    }
}

uint64_t sub_140e7c9b0(struct s_140e7c9b0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140e7c9b0_32 *v2;

    v1 = a1->f0x50_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

int8_t sub_140e7ca00(struct s_140e7ca00_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint8_t *)(a1->f0x50_64 + 13) == 2) & a2;
}

int32_t sub_140e7ca20(uint8_t a1, struct s_140e7ca20_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t local_78;
    uint8_t local_68[72];

    if (__builtin_expect(!!(a1 == 4), 0)) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            sub_145071840(local_68);
            local_78 = 0;
            sub_1410ea530(local_68, sub_145310cd0(a2->f0x8_64), 0x63ebae59, &local_78);
            v2 = sub_140e7d340(v1, local_68);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        if (a1 == 2) {
            return sub_140e7cad0(a2);
        }
        if (__builtin_expect(!!(a1 == 0), 0)) {
            return sub_140e7d0c0(a2, a3, a4);
        }
    }
    return 0;
}

int8_t sub_140e7cad0(struct s_140e7cad0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (*(uint8_t *)(a1->f0x40_64 + 59) & 8) >> 3;
}

int8_t sub_140e7caf0(struct s_140e7caf0_0 *a1, uint8_t a2)
{
    struct s_140e7caf0_33 *v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1 == NULL || ((*(uint8_t *)(a1->f0x50_64 + 13) != 1) | a2) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_140e7caf0_33 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v2);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v2)), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v2)) {
        return v1->f0x38_8 >> 7;
    }
    return 0;
}

int8_t sub_140e7cb50(uint32_t a1, struct s_140e7cb50_1 *a2)
{
    struct s_140e7cb50_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140e7cb50_32 *)a2->f0x40_64;
    if ((int8_t)v1->f0x3a_8 < 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v2);
    if (0.0f > as_f32((uint32_t)v2)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!(0.005f > as_f32((uint32_t)v2)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a2->f0x66_8 & 1) == 0 || *(uint8_t *)(a2->f0x50_64 + 13) != 1), 1)) {
        return 0;
    }
    v3 = v1->f0x34_32;
    v4 = (v3 & 0x280000) != 0x80000;
    if (__builtin_expect(!!((v3 >> 21) & 1), 1)) {
        return 0;
    }
    if (((uint8_t)v3 & v4) != 0) {
        return 0;
    }
    v5 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v5 == 0 || (*(int8_t *)(v5 + 140) >= 0 && *(int8_t *)(v5 + 280) >= 0)), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_140e7cc00(struct s_140e7cc00_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_140e7cc00_32 *v1;
    struct s_140e7cc00_34 *v2, *v4;
    float v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140e7cc00_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(*(uint8_t *)(a1->f0x50_64 + 13) - 19) <= 253) {
        return 0;
    }
    v2 = (struct s_140e7cc00_34 *)a1->f0x40_64;
    if ((uint8_t)sub_140e7cd70(insert128(xmm0, v2->f0xe4_16, 0, 16), insert128(xmm0, v2->f0xf0_16, 0, 16), a1->f0x80_8) != 0) {
        if ((uint8_t)sub_1430aa310(v1->f0x38_64) != 0) {
            return 0;
        }
    }
    v3 = as_f32((uint32_t)sub_140372510(a1));
    if (-1.0f >= v3 || v3 > 1.0f) {
        return 0;
    }
    if (a2 != 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140e7cc00_34 *)a1->f0x40_64;
        if ((v4->f0x34_32 & 0x201000) != 4096) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140e7ccb0(void *a1, uint8_t a2, uint64_t a3)
{
    struct s_140e7ccb0_32 *v1;
    uint128_t v2;
    struct s_140e7ccb0_33 *v3;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a1, 18)(a1, &local_38, 1);
    v1 = (struct s_140e7ccb0_32 *)VCALL(a1, 19)(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        v1 = (struct s_140e7ccb0_32 *)VCALL(a1, 1)(a1,   &v2);
        if (v1 != NULL) {
            v1 = (struct s_140e7ccb0_32 *)sub_144fbbe70(v1->f0x9c_32);
            if (v1 != NULL) {
                v3 = (struct s_140e7ccb0_33 *)v1->f0x40_64;
                if (__builtin_expect(!!((uint8_t)sub_140e7cd70(insert128(v2, v3->f0xe4_16, 0, 16), insert128(v2, v3->f0xf0_16, 0, 16), v1->f0x80_8) != 0), 0)) {
                    return 0;
                }
                v4 = v3->f0x38_32;
                if (__builtin_expect(!!(((uint8_t)v4 & 1) != 0 || (v4 & 0x1080) == 128), 0)) {
                    return 0;
                }
                if (v3->f0x20_16 != 1) {
                    return 0;
                }
                v1 = NULL;
            }
        }
    }
    if (a2 != 0) {
        local_28 = local_38;
        v1 = (struct s_140e7ccb0_32 *)sub_145289370(&local_28, 9);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140e7cd70(float a1, float a2, uint8_t a3)
{
    uint128_t v1, v2;
    float v3;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v2);
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
    return ((uint64_t)(uint16_t)as_u32(a2) & 0xffffffffffffff00) | ((a3 == 1) & !(0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)));
}

void *sub_140e7cdc0(struct s_140e7cdc0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v5;
    uint128_t v2, v8, v9;
    struct s_140e7cdc0_32 *v3;
    void *v6, *v10;
    struct s_140e7cef0_0 *v7;
    uint128_t local_98;
    uint8_t local_88[80];

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = (struct s_140e7cef0_0 *)sub_144fbbe70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    sub_140e7cef0(v7, local_88);
                    v8 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v9 = (uint32_t)v8;
                    v2 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_88[64], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_88[48], v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_88[32])));
                    *(uint128_t *)a2 = v2;
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v10 = (void *)VCALL(a1, 30)(a1);
        if (v10 != NULL) {
            VCALL(v10, 18)(v10, &local_98, 1);
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v2, local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    }
    return a2;
}

void sub_140e7cef0(struct s_140e7cef0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_88[32];
    uint8_t local_68[60];

    sub_144fbdf60(a1, local_68);
    sub_140686e30(a1->f0x8_64, local_88);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint128_t *)&local_68[32];
    v3 = *(uint128_t *)&local_68[16];
    v4 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = *(uint32_u *)&local_68[48];
    v7 = *(uint32_u *)&local_68[52];
    v8 = *(uint32_u *)&local_68[56];
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v4, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v4, 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0)))));
    v10 = v_fsub32x4(*(uint128_t *)&local_88[16], v9);
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)local_88, v9);
    *(uint128_t *)(a2 + 16) = v10;
    *(uint128_t *)(a2 + 32) = v1;
    *(uint128_t *)(a2 + 48) = v3;
    *(uint128_t *)(a2 + 64) = v2;
    return;
}

int32_t sub_140e7cfc0(void *a1, struct s_140e7cfc0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_140e7cfc0_33 *v2;
    uint128_t v3, v5;
    struct s_140e7cfc0_34 *v4;
    bool v6;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = *(uint8_t *)(a2->f0x50_64 + 13);
    if (__builtin_expect(!!(v1 != 1 && v1 != 9), 1)) {
        return 0;
    }
    if (a3 != 0) {
        return 0;
    }
    v2 = (struct s_140e7cfc0_33 *)a2->f0x40_64;
    if ((v2->f0x34_32 & 0x201000) != 4096) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v3);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v3)), 1)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v3))) {
        return 0;
    }
    v4 = (struct s_140e7cfc0_34 *)sub_145365270(v2->f0x18_64);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v4->f0xea_16,   &v5);
        if (0.0f > as_f32((uint32_t)v5)) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v6 = ((0.005f > as_f32((uint32_t)v5)) & a4) == 0;
    } else {
        v6 = a4 == 0;
    }
    if (!v6) {
        return sub_1410ea5c0(a1, 0x7854087a, __noarg);
    }
    return 0;
}

int32_t sub_140e7d0c0(struct s_140e7d0c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v6;
    struct s_140e7d0c0_32 *v2;
    uint128_t v3, v5;
    struct s_140e7d0c0_33 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_140e7d0c0_32 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v3);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v3)), 0)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v3))) {
        return v1;
    }
    v4 = (struct s_140e7d0c0_33 *)sub_145365270(v2->f0x18_64);
    if (v4 != NULL) {
        __unknown("unlifted vcvtph2ps",   v4->f0xea_16,   &v5);
        if (0.0f > as_f32((uint32_t)v5)) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (__builtin_expect(!!(!(0.005f > as_f32((uint32_t)v5))), 1)) {
            return v1;
        }
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return v1;
    }
    v6 = v2->f0x38_32;
    if (__builtin_expect(!!((v6 >> 24) & 1), 1)) {
        return v1;
    }
    if (a2 == 0) {
        if (!((v6 >> 11) & 1)) {
            if ((int8_t)v6 < 0 || ((uint8_t)v6 & 1) != 0 || (v2->f0x34_32 & 0x200400) != 1024) {
                return v1;
            }
        }
    } else if (((uint8_t)v6 & 4) == 0) {
        return v1;
    }
    return 0;
}

int32_t sub_140e7d1b0(struct s_140e7d1b0_0 *a1, struct s_140e7d1b0_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_140e7d1b0_33 *v2;
    uint128_t v3;
    uint32_t v4;
    struct s_140e7d1b0_34 *v5;
    struct s_140e7d1b0_35 *v6;
    void *v7;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e7d2d0(a2) == 0) {
        return 0;
    }
    v1 = *(uint8_t *)(a2->f0x50_64 + 13);
    if (__builtin_expect(!!(v1 != 1), 1)) {
        if (__builtin_expect(!!(v1 > 12), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(!(((uint32_t)4600 >> ((uint32_t)v1 & 0x1f)) & 1)), 1)) {
            return 0;
        }
    }
    if (a3 != 0) {
        return 0;
    }
    v2 = (struct s_140e7d1b0_33 *)a2->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v3);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v3)), 0)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v3))) {
        return 0;
    }
    v4 = v2->f0x34_32;
    if ((v4 & 0x201000) == 4096) {
        return 0;
    }
    if (__builtin_expect(!!((v4 & 0x200100) != 256), 1)) {
        return 0;
    }
    if ((v4 & 0x200400) == 1024) {
        return 0;
    }
    if ((v2->f0x3a_8 & 4) == 0) {
        return 1;
    }
    v5 = (struct s_140e7d1b0_34 *)sub_1450e1520(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_140e7d1b0_35 *)v5->f0x88_64;
        if (v6 != NULL) {
            v7 = (void *)v6->f0x20_64;
            if (v7 != NULL) {
                return sub_1450e1330(v7, 247);
            }
        }
    }
    return 0;
}

uint64_t sub_140e7d2d0(struct s_140e7d2d0_0 *a1)
{
    struct s_140e7d2d0_33 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140e7d2d0_33 *)a1->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_140e7c070(v1, (uint8_t)*(uint16_u *)(a1->f0x50_64 + 6)) != 0), 0)) {
        return 0;
    }
    v2 = v1->f0x34_32;
    if ((v2 & 0x101) != 1) {
        if ((v2 & 0x280000) != 0x80000 && (v2 & 0x300000) == 0) {
            v3 = (void *)sub_144fbe030(a1->f0x7e_8);
            return VCALL(v3, 14)(v3);
        }
    }
    return 0;
}

int8_t sub_140e7d340(void *a1, struct s_144fa06b0_0 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v5, v6;
    uint8_t v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149e43f00;
    sub_144fa06a0(a2, &local_48);
    local_78 = local_48;
    v2 = sub_1454c6c90(&local_78, 0, v1, 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_88 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_88, &local_a8);
        sub_144fa06a0(a2, &local_58);
        v3 = v_fsub32x4(local_a8, local_58);
        local_98 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_98, &local_a8);
        sub_144fa06a0(a2, &local_68);
        v4 = 1;
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a8, local_68), v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 0.0f), 1)) {
            return v4;
        }
    }
    return 0;
}

void sub_140e7d440(struct s_140e7d440_0 *a1)
{
    sub_140004b40(a1);
    a1->f0x7c_8 = a1->f0x7c_8 & 0xfb;
    sub_144d9dab0(a1); return;
}

uint64_t sub_140e7d460(struct s_140e7d460_0 *a1)
{
    sub_140004b40(a1);
    a1->f0x70_16 = 0;
    a1->f0x74_64 = 0xbf80000000000000;
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xf8) | 4;
    a1->f0x72_8 = 0;
    return sub_144d9dab0(a1);
}

uint64_t sub_140e7d4a0(struct s_140e7d4a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140e7d4a0_32 *v2;
    void *v5;
    struct s_140e7d4a0_33 *v6;
    struct s_140e7d4a0_35 *v7;
    uint64_t v8;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_140e7d4a0_33 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_140e7d4a0_35 *)sub_140c82270(*(uint64_u *)(v6->f0x40_64 + 24));
            if (v7 != NULL) {
                v8 = sub_14106b3a0(v7->f0x9c_32);
                return v8 == 0 ? v8 : v8 + 16;
            }
        }
    }
    return 0;
}

int8_t sub_140e7d540(struct s_140e7d540_0 *a1, void *a2)
{
    struct s_140e7d540_32 *v1;
    struct s_145310bd0_0 *v2;
    uint128_t v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint64_t local_28;

    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140e7d5e0(a1->f0xd8_32, local_48) != 0), 0)) {
        v1 = (struct s_140e7d540_32 *)VCALL(a1, 71)(a1);
        if (v1 != NULL) {
            v2 = (struct s_145310bd0_0 *)sub_144fbbe70(v1->f0x9c_32);
            if (v2 != NULL) {
                local_38 = *(uint128_t *)a2;
                sub_14591f300(v2, &local_28, &local_38);
                v3 = v_fmul32x4((uint128_t)local_28, (uint128_t)*(uint64_u *)local_48);
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f;
            }
        }
    }
    return 0;
}

int8_t sub_140e7d5e0(float a1, void *a2)
{
    bool v1;
    float v2, v3, v5, v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = !(0.0f > a1);
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a1 * -0.017453292f;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v4 = fmodf(v3 + v2, 6.2831855f);
        v5 = as_f32((uint32_t)v4) - v3;
        v6 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32)));
        v7 = (uint128_t)as_u32(v6 * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
        v22 = v_fadd32x4(v20, v21);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
    }
    return v1;
}
