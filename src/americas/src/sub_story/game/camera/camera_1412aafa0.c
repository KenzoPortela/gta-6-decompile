#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761340.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6b80.h"

void sub_1412aafa0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149dd7d50;
    if (v1 == 0) {
        sub_1412ab030();
    } else if (v1 == 1) {
        sub_1412ab010();
    }
    sub_1412aafd0(); return;
}

void sub_1412aafd0(void)
{
    if ((*(uint8_t *)&g_149dd7d44 & 8) == 0) {
        return;
    }
    if (*(uint32_u *)&g_149dd7de0 >= 2) {
        sub_142761170(1);
        if (*(uint8_t *)&g_149dd7d4c == 1) {
            sub_142761170(0);
        }
    }
    *(uint32_u *)&g_149dd7de0 = *(uint32_u *)&g_149dd7de0 + 1;
    return;
}

void sub_1412ab010(void)
{
    struct s_1412ab010_32 *v1;

    v1 = *(ptr_u *)&g_149dd7d80;
    if (v1 == NULL || v1->f0xc1_8 != 4) {
        return;
    }
    sub_142761340(); return;
}

void sub_1412ab030(void)
{
    uint128_t v1, v4;
    uint64_t v2, v3;
    struct s_1412ab030_32 *v5;
    void *v6;
    struct s_1412ab030_33 *v7;
    uint16_t v8;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[96];

    v1 = *(uint128_t *)&g_149dd7d60;
    local_90 = 0;
    local_94 = 0xffffffff;
    local_88 = v1;
    v2 = sub_1412ab190(&local_88, &local_90, &local_94);
    *(uint32_u *)&g_149dd7d88 = local_94;
    v3 = local_90;
    if (v3 != 0) {
        *(uint64_u *)&g_149dd7d80 = v3;
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_149dd7d80 != 0), 0)) {
        sub_1412ab440();
    } else {
        sub_1412ab470();
    }
    v4 = v_shuffle32x4(*(uint128_t *)&g_149dd7d60, 0x41700000, 0, 1, 2, 4);
    *(uint128_t *)local_78 = v_fadd32x4(v4, u128(0xc1700000c1700000, 0xc1700000c1700000));
    *(uint128_t *)&local_78[16] = v_fadd32x4(v4, u128(0x4170000041700000, 0x4170000041700000));
    *(uint128_t *)&local_78[32] = v4;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x100000000;
    sub_145509b50(local_78, &g_149dd7de8);
    v5 = *(ptr_u *)&g_149dd7de8;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)&g_149dd7d80;
    for (;;) {
        v7 = (struct s_1412ab030_33 *)v5->f0x0_64;
        if (v7 != NULL && v6 != v7 && (~v7->f0xa4_32 & 0x3fffff) != 0) {
            v8 = v7->f0xb0_16;
            if (v8 <= 8191) {
                v7->f0xb0_16 = v8 | 0x400;
                sub_145483220(v7, 6, 4, 1);
                v6 = *(ptr_u *)&g_149dd7d80;
            }
        }
        v5 = (struct s_1412ab030_32 *)v5->f0x8_64;
        if (v5 == NULL) break;
    }
    return;
}

int32_t sub_1412ab190(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_1412ab190_32 *v2, *v3;
    uint8_t v4;
    struct s_1412ab190_33 *v5, *v10;
    uint16_t v6;
    uint32_t v7;
    uint64_t v8, v9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[96];

    v1 = v_shuffle32x4(*(uint128_t *)a1, 0x3dcccccd, 0, 1, 2, 4);
    local_b8 = 0;
    *(uint128_t *)local_98 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)&local_98[16] = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint128_t *)&local_98[32] = v1;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x100000000;
    sub_145509b50(local_98, &local_b8);
    v2 = (struct s_1412ab190_32 *)local_b8;
    if (v2 != NULL) {
        v3 = v2;
        v4 = 1;
        do {
            v5 = (struct s_1412ab190_33 *)v3->f0x0_64;
            if (v5 == NULL) goto continue_b6;
            if ((~v5->f0xa4_32 & 0x3fffff) == 0) goto continue_b6;
            v6 = v5->f0xb0_16;
            if (v6 <= 8191) {
                v5->f0xb0_16 = v6 | 0x400;
                sub_1412ab330(v5->f0xa0_32, v5->f0xc4_8);
                sub_1412ab380(v5->f0xa4_32, v5->f0xc4_8);
                v4 = v4 & (uint8_t)sub_1412ab3d0(v5->f0xa4_32);
            }
        continue_b6:
            v3 = (struct s_1412ab190_32 *)v3->f0x8_64;
        } while (v3 != NULL);
        if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
            v7 = 0;
            sub_140093f70(&local_b8);
            return v7;
        }
        local_b0 = 0;
        *(uint32_u *)a3 = 0xffffffff;
        local_a8 = *(uint128_t *)a1;
        v8 = sub_144decf20(&local_a8, &local_b0, a3, 0);
        v9 = local_b0;
        if (((v9 != 0) & (uint8_t)v8) == 1) {
            *(uint64_u *)a2 = v9;
        }
        for (;;) {
            v10 = (struct s_1412ab190_33 *)v2->f0x0_64;
            if (v10 != NULL && *(uint64_u *)a2 != (uint64_t)v10) {
                v10->f0xb1_8 = v10->f0xb1_8 & 0xfb;
            }
            v2 = (struct s_1412ab190_32 *)v2->f0x8_64;
            if (v2 == NULL) {
                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_140093f70(&local_b8);
                return v7;
            }
        }
    }
    *(uint64_u *)a2 = 0;
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_140093f70(&local_b8);
    return v7;
}

void sub_1412ab330(uint32_t a1, uint8_t a2)
{
    uint32_t local_c;

    if ((((~a1 & 0x3fffff) == 0) | ((a2 & 2) >> 1)) == 0) {
        sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_c, a1);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 7, 0);
    }
    return;
}

void sub_1412ab380(uint32_t a1, uint8_t a2)
{
    uint32_t local_c;

    if ((((~a1 & 0x3fffff) == 0) | ((a2 & 2) >> 1)) == 0) {
        sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_c, a1);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 7, 64);
    }
    return;
}

int32_t sub_1412ab3d0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_10;
    uint8_t local_c[4];

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_10, a1);
        v2 = local_10 & 0xfffffff;
        sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
        v1 = sub_144da2360(local_c);
    }
    return v1;
}

void sub_1412ab440(void)
{
    struct s_1412ab440_32 *v1;

    *(uint32_u *)&g_149dd7d50 = 1;
    v1 = *(ptr_u *)&g_149dd7d80;
    v1->f0xb0_16 = v1->f0xb0_16 | 0x1000;
    sub_145483220(v1, 6, 4, 1); return;
}

void sub_1412ab470(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v9;
    uint128_t v5, v6;
    v256_t v7, v8;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    *(uint32_u *)&g_149dd7d50 = 2;
    ((void (*)(FD_ANYARGS))sub_141b0d9d0)(0,   &v1);
    if (*(uint8_t *)&g_149dd7dd0 == 0) {
        v2 = (v1 & 0xffffffffffff0000) | 120;
    } else {
        v2 = *(uint16_u *)&g_149dd7dd2;
    }
    v3 = *(uint32_u *)&g_149dd7d44;
    v4 = (v3 & 1) | v2;
    if (__builtin_expect(!!(*(uint8_t *)&g_149dd7d8c == 1), 0)) {
        v5 = *(uint32_u *)&g_149dd7d48;
        local_18 = *(uint128_t *)&g_149dd7d70;
        v6 = *(uint128_t *)&g_149dd7d60;
        local_28 = v6;
        sub_145bb6b80(&local_28, &local_18, v5, v4, (uint8_t)((v3 & 2) >> 1));
        if (*(uint8_t *)&g_149dd7d8d == 1) {
            v7 = *(v256_u *)&g_149dd7d90;
            v8 = *(v256_u *)&g_149dd7db0;
            *(uint8_t *)&g_147c260e1 = 1;
            *(v256_u *)&g_147c26230 = v7;
            *(v256_u *)&g_147c26250 = v8;
        }
    } else {
        local_38 = v_shuffle32x4(*(uint128_t *)&g_149dd7d60, (uint128_t)*(uint32_u *)&g_149dd7d48, 0, 1, 2, 4);
        sub_141b8dc70(&local_38, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, (uint8_t)((v3 & 2) >> 1), 1);
    }
    if (((uint8_t)v3 & 2) != 0) {
        v9 = 33;
    } else {
        if (*(uint8_t *)&g_149dd7dd0 != 1) {
            return;
        }
        v9 = *(uint32_u *)&g_149dd7dd4;
    }
    *(uint32_u *)&g_147c26220 = v9;
    return;
}
