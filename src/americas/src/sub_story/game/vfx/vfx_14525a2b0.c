#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/vfx/vfx_140418170.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/vfx/vfx_140418350.h"
#include "americas/src/sub_story/game/vfx/vfx_1404183c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418430.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_140a304f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b0e0.h"
#include "americas/src/sub_story/game/camera/camera_143390ee0.h"
#include "americas/src/sub_story/game/camera/camera_143390f70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_14525a2b0(struct s_14525a300_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_28[16];

    v1 = sub_14525a2f0(a3);
    if (v1 != 0) {
        sub_14525a300(a1);
        *(ptr_u *)local_28 = a2;
        *(uint64_u *)&local_28[8] = v1;
        sub_14525a3e0(local_28);
    }
    return;
}

uint64_t sub_14525a2f0(uint32_t a1)
{
    return sub_140418170(a1);
}

void sub_14525a300(struct s_14525a300_0 *a1)
{
    void *v1;
    struct s_14525a300_32 *v2;
    struct s_14525a300_33 *v3;
    struct s_14525a300_34 *v4;
    float v5, v6, v8;
    uint8_t v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14525a300_32 *)sub_14525a3b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14525a300_33 *)sub_14525a2f0(v2->f0x4_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14525a300_34 *)sub_14525a3a0(v3->f0x8_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_f32;
    v6 = *(float_u *)(v1 + 104);
    v7 = a1->f0x214_8;
    if (v7 != 0 || !(v5 > v6)) {
        if (v6 >= v5) {
            a1->f0x214_8 = 0;
            return;
        }
        if (v7 == 0) {
            return;
        }
        v8 = a1->f0x218_f32;
    } else {
        a1->f0x214_8 = 1;
        v8 = 0.0f;
    }
    a1->f0x218_f32 = v8 + *(float_u *)&g_14abbef4c;
    return;
}

uint64_t sub_14525a3a0(uint32_t a1)
{
    return sub_140418350(a1);
}

uint64_t sub_14525a3b0(struct s_140418250_1 *a1)
{
    uint32_t local_c;

    sub_140418250(&local_c, a1);
    return sub_1404181e0(local_c);
}

void sub_14525a3e0(struct s_14525a3e0_0 *a1)
{
    struct s_14525a570_0 *v1;
    struct s_14525a3e0_33 *v2;
    float v3;
    void *v4;
    uint128_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14525a570_0 *)a1->f0x0_64;
    v2 = (struct s_14525a3e0_33 *)sub_14525a4d0(*(uint32_u *)a1->f0x8_64);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = v2->f0xc_f32;
    }
    v4 = (void *)v1 + 112;
    local_58 = *(uint128_t *)v4;
    sub_144dc3790(&local_58, local_38);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v5);
    if (as_f32((uint32_t)v5) > v3 * v3) {
        local_68 = *(uint128_t *)v4;
        sub_144dc3790(&local_68, &local_48);
        local_78 = local_48;
        if ((uint8_t)sub_144e75770(&local_78, 0.2f, 30.0f) == 0) {
            return;
        }
    }
    sub_14525a570(a1->f0x0_64, a1->f0x8_64);
    sub_14525a7d0(a1->f0x0_64, a1->f0x8_64);
    sub_14525a4e0(a1); return;
}

uint64_t sub_14525a4d0(uint32_t a1)
{
    return sub_1404183c0(a1);
}

void sub_14525a4e0(struct s_14525a4e0_0 *a1)
{
    struct s_14525a4e0_32 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14525a4e0_32 *)a1->f0x0_64;
    if (sub_14525a4d0(*(uint32_u *)a1->f0x8_64) == 0) {
        return;
    }
    if ((v1->f0x34_8 & 1) == 0) {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        local_48 = local_28;
        if ((uint8_t)sub_144e75770(&local_48, 0.2f, 5.0f) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_145123660(v1->f0x9c_32) == 0) {
        sub_1404184a0(a1); return;
    }
    return;
}

void sub_14525a570(struct s_14525a570_0 *a1, struct s_14525a570_1 *a2)
{
    struct s_14525a570_32 *v1;
    struct s_14525a570_33 *v2;
    uint128_t v3, v10, v11, v12, v13, v17, v18;
    float v4, v14, v15;
    struct s_14525a570_34 *v5;
    int16_t v6;
    uint32_t v7, v9, v16, v21;
    struct s_144e409c0_0 *v8;
    uint8_t v19;
    struct s_14525a570_37 *v20;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[53];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_14525a570_32 *)sub_1450572a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14525a570_33 *)sub_14525a7c0(a2->f0x4_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x0_32 == 0) {
        return;
    }
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_98);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_98, 0,   &v3);
    v4 = v2->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return;
    }
    v5 = (struct s_14525a570_34 *)v1->f0xf0_64;
    if (!(v5->f0xe0_f32 > 0.0f)) {
        return;
    }
    if (!(v5->f0xdc_f32 > 0.0f)) {
        return;
    }
    v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 240);
    if (v6 == -1) {
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_144e409c0_0 *)sub_144db7a10(v7);
    if (v8 == NULL) {
        v9 = v7;
        v10 = 0;
    } else {
        sub_144e409c0(v8, local_88);
        v11 = *(uint128_t *)local_88;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
        if (as_f32((uint32_t)v10) > 1.0f) {
            return;
        }
        v9 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_140a304f0(v9) == 0) {
        v16 = 0x3f800000;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(a1,   &v17);
        v16 = (uint32_t)sub_144e8f130(v17, 200.0f, 0.0f);
    }
    v18 = sub_144e8f130(v10, v2->f0x8_32, v2->f0xc_32);
    v19 = a1->f0x30_8;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_88 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_88[4] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 67;
    *(uint32_u *)&local_88[24] = v2->f0x0_32;
    *(ptr_u *)&local_88[32] = a1;
    *(uint32_u *)&local_88[40] = v6;
    *(uint32_u *)&local_88[44] = v18;
    *(uint32_u *)&local_88[48] = v16;
    *(uint8_t *)&local_88[52] = 0;
    ((void (*)(FD_ANYARGS))sub_143390f70)(local_88, __noarg, __noarg);
    return;
}

uint64_t sub_14525a7c0(uint32_t a1)
{
    return sub_140418430(a1);
}

void sub_14525a7d0(struct s_14525a7d0_0 *a1, struct s_14525a7d0_1 *a2)
{
    struct s_14525a7d0_32 *v1;
    void *v2;
    uint128_t v3, v5, v8, v9, v10, v14, v15, v16, v17, v18;
    float v4, v7, v11, v12;
    struct s_144e40a00_0 *v6;
    v256_t v13, v21, v22;
    uint8_t v19;
    struct s_14525a7d0_33 *v20;
    uint32_t v23;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[112];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_14525a7d0_32 *)sub_14525a3a0(a2->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = (void *)a1 + 112;
    local_168 = *(uint128_t *)v2;
    sub_144dc3790(&local_168, local_128);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_128, 0,   &v3);
    v4 = v1->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return;
    }
    if ((uint8_t)sub_14528e7f0(a1->f0x9c_32) != 0) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(a1,   &v5);
    if (as_f32((uint32_t)v5) > v1->f0x10_f32) {
        return;
    }
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0.0f;
    } else {
        sub_144e40a00(v6, &local_138);
        v8 = local_138;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    }
    if (!(v7 > v1->f0xc_f32)) {
        v13 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_1b8 = v13;
        v14 = *(uint128_t *)v2;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        *(uint128_t *)&local_1b8[48] = v16;
        if (!(*(float_u *)&local_1b8[40] > v1->f0x8_f32)) {
            v17 = *(uint128_t *)&local_1b8[32];
            v18 = *(uint128_t *)local_1b8;
            local_158 = v16;
            local_148 = v18;
            local_178 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1410ccec0(local_d8, &local_158, &local_178, &local_148);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_118 = 0x3f800000;
            *(uint32_u *)&local_118[20] = 0x3f800000;
            *(uint32_u *)&local_118[40] = 0x3f800000;
            sub_14095b370(local_118, local_1b8, local_d8);
            v19 = a1->f0x30_8;
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
            v21 = *(v256_u *)local_118;
            v22 = *(v256_u *)&local_118[32];
            v23 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_98 = (((uint32_t)v19 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_98[4] = 0;
            *(uint64_u *)&local_98[8] = 0;
            *(uint64_u *)&local_98[16] = 64;
            *(uint32_u *)&local_98[24] = v1->f0x0_32;
            *(ptr_u *)&local_98[32] = a1;
            *(uint32_u *)&local_98[40] = 0xffffffff;
            *(v256_u *)&local_98[80] = v22;
            *(v256_u *)&local_98[48] = v21;
            ((void (*)(FD_ANYARGS))sub_143390ee0)(local_98, __noarg, __noarg);
        }
    }
    return;
}
