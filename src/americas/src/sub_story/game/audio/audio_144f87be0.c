#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f88000.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e120.h"

void sub_144f87be0(void *a1, struct s_144f87c30_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 == (uint64_t)sub_144f87cd0) {
        sub_144f87cd0(a2); return;
    }
    if (v1 == (uint64_t)sub_144f87c30) {
        sub_144f87c30(a2); return;
    }
    if (v1 != (uint64_t)sub_144f87f10) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_144f87f10(a2); return;
}

void sub_144f87c30(struct s_144f87c30_0 *a1)
{
    struct s_144f38960_0 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8;
    uint8_t local_38[12];

    v1 = (struct s_144f38960_0 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_144f38960(v1, local_38);
    v2 = *(uint32_u *)&local_38[8];
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)local_38;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 64);
            if (__builtin_expect(!!(v7 != (uint64_t)class_1466236a0__vf8), 0)) {
                v8 = ((fn_t)v7)(v6, 0);
            } else {
                v8 = sub_144e65310(v6 + 32, 0);
            }
            if (((uint8_t)v8 & 2) != 0) {
                a1->f0x270_8 = a1->f0x270_8 | 8;
            }
            if (((uint8_t)v8 & 1) != 0) {
                a1->f0x270_8 = a1->f0x270_8 | 0x10;
            }
            if (((uint8_t)v8 & 8) != 0) {
                a1->f0x270_8 = a1->f0x270_8 | 0x20;
            }
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

uint64_t sub_144f87cd0(struct s_144f87cd0_0 *a1)
{
    struct s_144f87cd0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v9, v11;
    uint128_t v5, v6, v10;
    uint32_t v7;
    void *v8;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144f87cd0_32 *)a1->f0x90_64;
    v2 = a1->f0x384_8;
    v3 = sub_144de57e0(v1->f0x370_64, v1->f0x378_16, 4);
    v4 = 1;
    if ((uint8_t)v3 == 0) {
        v5 = *(uint128_t *)((void *)a1 + 576);
        v6 = *(uint128_t *)((void *)a1 + 592);
        local_98 = v6;
        local_88 = v5;
        v3 = sub_144f87e50(&local_88, &local_98, &g_149dd8650);
        if ((uint32_t)v3 == 0) {
            v7 = *(uint32_u *)&g_14856e4bc;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v3 = v7;
                v4 = 0;
                goto L_b11;
            }
            v8 = (void *)(*(uint64_u *)&g_14856e4c0 + 1472);
            v9 = (uint64_t)v7 * 1840 - 1840;
            for (;;) {
                local_b8 = v6;
                local_a8 = v5;
                v3 = sub_144f87e50(&local_a8, &local_b8, v8);
                v4 = v3;
                if ((uint32_t)v3 != 0) break;
                v3 = v9 - 1840;
                v8 = v8 + 1840;
                if (v9 == 0) break;
                v9 = v3;
            }
        }
    }
L_b11:
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_b9 = 0;
        v10 = *(uint128_t *)((void *)a1 + 576);
        local_78 = *(uint128_t *)((void *)a1 + 592);
        local_68 = v10;
        v11 = sub_144f88000(&g_14854fe90, &local_68, &local_78, &local_b9);
        v3 = (v11 & 0xffffffffffffff00) | (((local_b9 << 1) & 0x1e) | v4);
        v4 = v3;
    }
    a1->f0x271_8 = v4;
    return v3;
}

int8_t sub_144f87e50(struct s_144f87e50_0 *a1, struct s_144f87e50_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x0_32;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = a1->f0x4_32;
    v6 = a2->f0x4_32;
    v7 = *(uint128_t *)(a3 + 32);
    v8 = a1->f0x8_32;
    v9 = a2->f0x8_32;
    return (v_fcmp_ugt32x4(0, v_fmuladd32x4(v1, v_select32x4(v_fcmp_olt32x4(v1, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), v_fmuladd32x4(v4, v_select32x4(v_fcmp_olt32x4(v4, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_fmuladd32x4(v7, v_select32x4(v_fcmp_olt32x4(v7, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), *(uint128_u *)(a3 + 48))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_144f87f10(struct s_144f87f10_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x384_8;
    local_69 = 0;
    v2 = *(uint128_t *)((void *)a1 + 576);
    v3 = *(uint128_t *)((void *)a1 + 592);
    local_48 = v3;
    local_38 = v2;
    v4 = sub_144f88000(&g_1484dd420, &local_38, &local_48, &local_69);
    if ((uint8_t)v4 != 0 && v1 != 0) {
        local_68 = v3;
        local_58 = v2;
        v4 = sub_144f87fb0(&local_58, &local_68, 1);
    }
    return v4;
}

int8_t sub_144f87fb0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t local_58[80];

    *(uint128_t *)local_58 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)&local_58[16] = v1;
    *(uint64_u *)&local_58[32] = 0x3f800000;
    *(uint64_u *)&local_58[40] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(uint64_u *)&local_58[48] = 0x3f80000000000000;
    *(uint64_u *)&local_58[64] = 0;
    *(uint64_u *)&local_58[72] = 0x3f800000;
    return sub_14516e2d0(local_58, a3);
}
