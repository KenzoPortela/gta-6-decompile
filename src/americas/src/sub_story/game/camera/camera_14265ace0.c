#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/audio/audio_141d02080.h"
#include "americas/src/sub_story/game/vfx/vfx_1421031b0.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/camera/camera_1426501b0.h"
#include "americas/src/sub_story/game/camera/camera_142650800.h"
#include "americas/src/sub_story/game/camera/camera_14275ff90.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761750.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_143ddc200.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ec30.h"
#include "americas/src/sub_story/game/weapons/weapons_14421eca0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ed10.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ee60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_145a782a0.h"

uint64_t sub_14265ace0(uint32_t a1)
{
    struct s_14265ace0_32 *v1;
    int16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1476d4980;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = v3 + 112;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}

void sub_14265ad10(void)
{
    sub_14265ad30();
    sub_145a782f0(); return;
}

void sub_14265ad30(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4a40 - 3;
    if (v1 > 2) {
        v2 = __clobbered_rdx;
        v3 = 16;
    } else {
        v2 = (uint64_t)g_1466ce530;
        v3 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v1 << 3));
    }
    sub_14264f760((void *)&g_1476d4a40 + v3, (v2 & 0xffffffffffffff00) | 1); return;
}

void sub_14265ad80(struct s_1432326b0_1 *a1, struct s_1432326b0_2 *a2, uint32_t a3)
{
    uint8_t local_24[4];

    if ((uint8_t)sub_1451ed070() == 0 && (*(uint8_t *)&g_1476d4d68 & 1) == 0) {
        *(uint32_u *)&g_1476d4a40 = 3;
        sub_14265ade0(local_24, a3);
        sub_14265aea0(a1, a2, local_24);
    }
    return;
}

void sub_14265ade0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    if ((uint8_t)sub_14265b220(a2, 1) != 0) {
        v1 = 1;
    } else {
        v2 = (uint32_t)(uint8_t)sub_14265b220(a2, 8) << 5;
        v1 = (uint8_t)sub_14265b220(a2, 0x400000) == 0 ? v2 : v2 + 64;
    }
    v3 = (uint8_t)sub_14265b220(a2, 2) == 0 ? v1 : v1 | 2;
    v4 = (uint8_t)sub_14265b220(a2, 0x4000) == 0 ? v3 : v3 | 4;
    v5 = (uint8_t)sub_14265b220(a2, 8192) == 0 ? v4 : v4 | 8;
    *(uint32_u *)a1 = (uint8_t)sub_14265b220(a2, 0x20000) == 0 ? v5 : v5 | 0x10;
    return;
}

void sub_14265aea0(struct s_1432326b0_1 *a1, struct s_1432326b0_2 *a2, void *a3)
{
    struct s_14265aea0_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v14, v15;
    struct s_1432326b0_0 *v5;
    struct s_140e34740_0 *v7;
    struct s_14265aea0_33 *v8;
    struct s_14284ed80_0 *v12;
    struct s_14265aea0_34 *v13;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_38);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_48);
    sub_14265b0a0(&g_1476d4b90, local_48, local_38);
    v1 = *(ptr_u *)&g_14abb6918;
    *(uint32_u *)&g_1476d4bd0 = *(uint32_u *)a3;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_1476d4be0 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_1476d4be4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v4 = *(uint32_u *)&g_1476d4bdc;
    *(uint32_u *)&g_1476d4bd8 = v4;
    *(uint8_t *)&g_1476d4bfc = 1;
    if (v4 == 11) {
        v5 = (struct s_1432326b0_0 *)sub_143ddc200();
        *(uint32_u *)&g_1476d4bd8 = (uint32_t)sub_1432326b0(v5, a1, a2, (uint8_t)*(uint32_u *)a3);
        *(uint8_t *)&g_1476d4bfc = 0;
    }
    sub_14265b0d0();
    v6 = *(uint32_u *)&g_1476d4be4;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_140e34740_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    sub_14284ea50(v7);
    v11 = *(uint32_u *)&g_1476d4be4;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = *(ptr_u *)&g_14abb6918;
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_14284ed80_0 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    if ((uint8_t)sub_14284ed80(v12) == 0) {
        sub_142650310(&g_1476d4b90, 2);
    } else {
        sub_142650310(&g_1476d4b90, 0);
        sub_142650600(&g_1476d4b90, *(uint32_u *)&g_1476d4be8, *(uint32_u *)&g_1476d4bec);
    }
    *(uint32_u *)&g_1476d4bdc = 11;
    sub_14264f150(3, 0); return;
}

void sub_14265b0a0(struct s_14265b0a0_0 *a1, void *a2, void *a3)
{
    a1->f0x38_16 = 1;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    a1->f0x30_32 = *(uint32_u *)&g_14a943768;
    a1->f0x34_32 = 0x3f800000;
    return;
}

uint64_t sub_14265b0d0(void)
{
    struct s_141134ca0_0 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v11;
    void *v5, *v10;
    uint8_t local_d8[156];

    v1 = (struct s_141134ca0_0 *)sub_141134ca0(local_d8);
    v2 = *(uint32_u *)&g_1476d4be0;
    *(uint32_u *)&local_d8[152] = 5;
    if (v2 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v3 = v2 & 0x1ffff;
        v4 = *(uint32_u *)(*(uint64_u *)((void *)v1 + 40) + ((uint64_t)v3 << 2));
        if ((~v4 & *(uint32_u *)((void *)v1 + 48)) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v5 = *(ptr_u *)v1;
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5 + v3 * *(uint32_u *)((void *)v1 + 8) + 156);
                    v1 = (struct s_141134ca0_0 *)sub_144da10f0(v6);
                    if (v1 != NULL) {
                        v1 = (struct s_141134ca0_0 *)sub_144f3ea40(*(uint64_u *)((void *)v1 + 1616), 114);
                        if (v1 != NULL) {
                            v1 = (struct s_141134ca0_0 *)sub_140646a90(v1);
                            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                                v1 = (struct s_141134ca0_0 *)sub_141187220(local_d8, v6);
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = *(uint32_u *)&g_1476d4be4;
    if (v7 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v8 = v7 & 0x1ffff;
    v9 = *(uint32_u *)(*(uint64_u *)((void *)v1 + 40) + ((uint64_t)v8 << 2));
    if ((~v9 & *(uint32_u *)((void *)v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v10 = *(ptr_u *)v1;
    if (v10 == NULL) {
        return (uint64_t)v1;
    }
    v11 = *(uint32_u *)(v10 + v8 * *(uint32_u *)((void *)v1 + 8) + 156);
    v1 = (struct s_141134ca0_0 *)sub_144da10f0(v11);
    if (v1 != NULL) {
        v1 = (struct s_141134ca0_0 *)sub_144f3ea40(*(uint64_u *)((void *)v1 + 1616), 114);
        if (v1 != NULL) {
            v1 = (struct s_141134ca0_0 *)sub_140646a90(v1);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_141134ca0_0 *)sub_141187220(local_d8, v11);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_14265b220(uint32_t a1, uint32_t a2)
{
    return (a2 & a1) != 0;
}

void sub_14265b230(void *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if ((uint8_t)sub_1451ed070() == 0 && (*(uint8_t *)&g_1476d4d68 & 1) == 0) {
        *(uint32_u *)&g_1476d4a40 = 1;
        v1 = a6;
        v2 = a5;
        local_78 = *(uint128_t *)a1;
        v3 = *(uint128_t *)a2;
        local_b8 = v3;
        sub_14265b350(local_68, &local_78, &local_b8, v1);
        if ((int8_t)v1 <= -1) {
            sub_144f2b0e0(&local_88);
            *(uint128_t *)a1 = local_88;
        }
        local_98 = *(uint128_t *)a2;
        local_a8 = *(uint128_t *)a1;
        sub_14265b550(&local_a8, &local_98, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 3.1415927f), a3, insert128(a3, as_u32(as_f32((uint32_t)a3) + 6.2831855f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -6.2831855f), 0, 32)), a4, v2, local_68);
    }
    return;
}

void sub_14265b350(struct s_14265b350_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v17, v19;
    struct s_14265b350_32 *v2;
    uint8_t v3, v24;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v25;
    float v18;
    uint64_t v20;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = *(ptr_u *)&g_1476d4d90;
    v3 = (uint8_t)sub_14265b220(a4, 1);
    v4 = (uint8_t)sub_14265b220(a4, 0x10000) == 0 ? (uint32_t)v3 : (uint32_t)((uint64_t)v3 + 2);
    v5 = (uint8_t)sub_14265b220(a4, 16) == 0 ? v4 : v4 + 4;
    v6 = (uint8_t)sub_14265b220(a4, 2) == 0 ? v5 : v5 + 8;
    v7 = (uint8_t)sub_14265b220(a4, 256) == 0 ? v6 : v6 | 0x10;
    v8 = (uint8_t)sub_14265b220(a4, 4) == 0 ? v7 : v7 | 0x20;
    v9 = (uint8_t)sub_14265b220(a4, 512) == 0 ? v8 : v8 | 0x40;
    v10 = (uint8_t)sub_14265b220(a4, 8) == 0 ? v9 : v9 | 0x80;
    v11 = (uint8_t)sub_14265b220(a4, 0x1000000) == 0 ? v10 : v10 | 0x100;
    v12 = (uint8_t)sub_14265b220(a4, 32) == 0 ? v11 : v11 | 0x200;
    v13 = (uint8_t)sub_14265b220(a4, 128) == 0 ? v12 : v12 | 0x800;
    v14 = (uint8_t)sub_14265b220(a4, 0x4000) == 0 ? v13 : v13 | 0x1000;
    v15 = (uint8_t)sub_14265b220(a4, 8192) == 0 ? v14 : v14 | 0x2000;
    if ((v15 >> 11) & 1) {
        ((void (*)(FD_ANYARGS))sub_144f2b0e0)(&local_58, 0);
    } else {
        local_58 = *(uint128_t *)a2;
    }
    if ((v15 >> 9) & 1) {
        v16 = v15;
    } else {
        v17 = v_fsub32x4(v1, local_58);
        v18 = v2->f0x8_f32;
        v19 = v_fmul32x4(v17, v17);
        v16 = v18 * v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) ? v15 | 4 : v15;
    }
    v20 = v2->f0x18_64;
    v21 = v2->f0x0_32;
    v22 = v2->f0x10_32;
    v23 = v2->f0xc_32;
    v24 = v2->f0x14_8;
    v25 = v2->f0x4_32;
    a1->f0x0_32 = v16;
    a1->f0x4_32 = v25;
    a1->f0x8_32 = v23;
    a1->f0xc_32 = v22;
    a1->f0x10_64 = v20;
    a1->f0x18_32 = v21;
    a1->f0x1c_8 = v24;
    return;
}

void sub_14265b550(void *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14265b550_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v7;
    float v5, v6;
    struct s_1432320e0_0 *v8;
    uint64_t v9;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14265b550_32 *)a6;
    v2 = a5;
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    sub_14265b0a0(&g_1476d4a50, &local_58, &local_48);
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(uint32_u *)&g_1476d4ab8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5);
    *(v256_u *)&g_1476d4a90 = *(v256_u *)v1;
    ((void (*)(FD_ANYARGS))sub_14265b710)(80);
    sub_140b2c820(0xb2895e1b, 4);
    if ((v1->f0x1_8 & 0x10) == 0) {
        sub_1426516f0(*(uint32_u *)&g_1476d4b78);
    }
    v7 = *(uint128_t *)a2;
    *(uint8_t *)&g_1476d4b44 = v2;
    *(uint128_t *)&g_1476d4b30 = v7;
    *(v256_u *)&g_1476d4b4c = *(v256_u *)v1;
    *(uint32_u *)&g_1476d4b40 = 7000;
    *(uint8_t *)&g_1476d4b20 = 0;
    *(uint8_t *)&g_1476d4b88 = 0;
    *(uint64_u *)&g_1476d4b70 = 0;
    v8 = (struct s_1432320e0_0 *)sub_143ddc200();
    local_68 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)a1;
    sub_1432320e0(v8, &local_78, &local_68, a3, a4, v1);
    if ((v1->f0x1_8 & 4) != 0) {
        local_7c = 1;
        v9 = (uint64_t)&local_7c;
    } else {
        local_7c = 0;
        v9 = (uint64_t)&local_7c;
    }
    sub_142650d40(&g_1476d4a50, v9);
    *(uint8_t *)&g_147f563b0 = 1;
    sub_1426329e0(1);
    *(uint32_u *)&g_1476d4a84 = 0x43c80000;
    sub_14264f150(1, 0); return;
}

void sub_14265b710(void)
{
    uint64_t v1;

    v1 = sub_1402a18f0() + 8;
    sub_14421ec30(*(uint64_u *)v1);
    sub_14421eca0(*(uint64_u *)v1); return;
}

void sub_14265b740(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_4c[20];

    if ((uint8_t)sub_1451ed070() == 0 && (*(uint8_t *)&g_1476d4d68 & 1) == 0) {
        v1 = a5;
        v2 = a6;
        *(uint32_u *)&g_1476d4a40 = 4;
        sub_14265b7f0(local_4c, v2);
        local_68 = *(uint128_t *)a4;
        local_78 = *(uint128_t *)a3;
        sub_14265b900(a1, a2, &local_78, &local_68, v1, local_4c);
    }
    return;
}

void sub_14265b7f0(struct s_14265b7f0_0 *a1, uint32_t a2)
{
    struct s_14265b7f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v12;
    uint64_t v10;

    v1 = *(ptr_u *)&g_1476d4d90;
    v2 = (uint8_t)sub_14265b220(a2, 0x40000);
    v3 = (uint8_t)sub_14265b220(a2, 0x2000000) == 0 ? (uint32_t)v2 : (uint32_t)((uint64_t)v2 + 2);
    v4 = (uint8_t)sub_14265b220(a2, 0x80000) == 0 ? v3 : v3 + 4;
    v5 = (uint8_t)sub_14265b220(a2, 0x4000) == 0 ? v4 : v4 + 8;
    v6 = (uint8_t)sub_14265b220(a2, 8192) == 0 ? v5 : v5 | 0x10;
    v7 = (uint8_t)sub_14265b220(a2, 32) == 0 ? v6 : v6 | 0x20;
    v8 = (uint8_t)sub_14265b220(a2, 0x200000) == 0 ? v7 : v7 | 0x40;
    v9 = (uint8_t)sub_14265b220(a2, 0x800000) == 0 ? v8 : v8 | 0x80;
    v10 = sub_14265b220(a2, 0x4000000);
    v11 = v1->f0x2c_32;
    v12 = v1->f0x28_32;
    a1->f0x0_32 = (uint8_t)v10 == 0 ? v9 : v9 | 0x100;
    a1->f0x4_64 = v1->f0x20_64;
    a1->f0xc_32 = v12;
    a1->f0x10_32 = v11;
    return;
}

void sub_14265b900(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_14265b900_32 *v1;
    float v2;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14265b900_32 *)a6;
    v2 = as_f32(a5);
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    sub_14265b0a0(&g_1476d4c00, &local_58, &local_48);
    *(uint32_u *)&g_1476d4c50 = v1->f0x10_32;
    *(uint128_t *)&g_1476d4c40 = *(uint128_u *)v1;
    if (!(6.2831855f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        v3 = as_u32(v2);
    } else {
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    }
    *(uint32_u *)&g_1476d4ca8 = v3;
    sub_14265ba50(a1);
    if ((*(uint8_t *)&g_1476d4c40 & 0x20) == 0) {
        sub_14265ba90(a2);
    }
    *(uint32_u *)&g_1476d4cb0 = 4;
    *(uint128_t *)&g_1476d4c70 = *(uint128_t *)a4;
    *(uint128_u *)&g_1476d4c88 = *(uint128_u *)v1;
    *(uint32_u *)&g_1476d4c98 = v1->f0x10_32;
    *(uint32_u *)&g_1476d4c80 = 7000;
    *(uint8_t *)&g_1476d4c60 = 0;
    sub_14264fb70(&g_1476d4c00, 0);
    sub_14264f150(4, 0); return;
}

void sub_14265ba50(uint64_t a1)
{
    struct s_14265ba50_32 *v1;
    uint32_t local_14;

    v1 = (struct s_14265ba50_32 *)sub_1402a18f0();
    sub_14421ed10(v1->f0x8_64, v1->f0x5d_8, &local_14, a1, 4);
    *(uint32_u *)&g_1476d4cb4 = local_14;
    return;
}

void sub_14265ba90(uint64_t a1)
{
    struct s_14265ba90_32 *v1;
    uint32_t local_14;

    v1 = (struct s_14265ba90_32 *)sub_1402a18f0();
    sub_14421ee60(v1->f0x8_64, v1->f0x5d_8, &local_14, a1, 4);
    *(uint32_u *)&g_1476d4cb8 = local_14;
    return;
}

void sub_14265bad0(struct s_14265bc40_0 *a1, struct s_14265bc40_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_48[32];

    if ((uint8_t)sub_1451ed070() == 0) {
        *(uint32_u *)&g_1476d4a40 = 5;
        sub_14265bb30(local_48, a3, a4);
        sub_14265bc40(a1, a2, local_48);
    }
    return;
}

void sub_14265bb30(struct s_14265bb30_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14265bb30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10;
    uint64_t v8;

    v1 = *(ptr_u *)&g_1476d4d90;
    if ((uint8_t)sub_14265b220(a3, 1) != 0) {
        v2 = 1;
    } else {
        v3 = (uint32_t)(uint8_t)sub_14265b220(a3, 8) << 6;
        v2 = (uint8_t)sub_14265b220(a3, 0x400000) == 0 ? v3 : v3 + 128;
    }
    v4 = (uint8_t)sub_14265b220(a3, 2) == 0 ? v2 : v2 | 2;
    v5 = (uint8_t)sub_14265b220(a3, 0x4000) == 0 ? v4 : v4 | 4;
    v6 = (uint8_t)sub_14265b220(a3, 8192) == 0 ? v5 : v5 | 8;
    v7 = (uint8_t)sub_14265b220(a3, 0x20000) == 0 ? v6 : v6 | 0x10;
    v8 = sub_14265b220(a3, 0x100000);
    v9 = v1->f0x30_32;
    v10 = v1->f0x44_32;
    a1->f0x0_32 = (uint8_t)v8 == 0 ? v7 : v7 | 0x20;
    a1->f0x4_32 = v9;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)v1 + 52);
    a1->f0x18_32 = v10;
    a1->f0x1c_32 = a2;
    return;
}

void sub_14265bc40(struct s_14265bc40_0 *a1, struct s_14265bc40_1 *a2, void *a3)
{
    struct s_14265bc40_32 *v1;
    uint32_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (*(uint8_t *)&g_1476d4d08 == 0) {
        if (*(uint8_t *)&g_1476d4d68 == 1) {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_48);
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, local_58);
            sub_14265b0a0(&g_1476d4cd0, local_58, local_48);
            v1 = *(ptr_u *)&g_14abb6918;
            *(v256_u *)&g_1476d4d10 = *(v256_u *)a3;
            v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            *(uint32_u *)&g_1476d4d6c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            *(uint32_u *)&g_1476d4d70 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(uint8_t *)&g_1476d4d68 = 0;
            ((void (*)(FD_ANYARGS))sub_14265bd80)(a1->f0x20_64, __noarg, __noarg);
            sub_14265bdd0(a2->f0x20_64);
            sub_14264f330(&g_1476d4cd0, 0);
            sub_141c9daf0(0);
            sub_14264f150(5, 0); return;
        }
    }
    return;
}

void sub_14265bd80(struct s_14265bd80_0 *a1)
{
    uint64_t v1;
    struct s_14265bd80_32 *v2;
    uint32_t local_14;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = (struct s_14265bd80_32 *)sub_1402a18f0();
    sub_14421ed10(v2->f0x8_64, v2->f0x5d_8, &local_14, v1, 3);
    *(uint32_u *)&g_1476d4d74 = local_14;
    return;
}

void sub_14265bdd0(struct s_14265bdd0_0 *a1)
{
    uint64_t v1;
    struct s_14265bdd0_32 *v2;
    uint32_t local_14;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = (struct s_14265bdd0_32 *)sub_1402a18f0();
    sub_14421ee60(v2->f0x8_64, v2->f0x5d_8, &local_14, v1, 3);
    *(uint32_u *)&g_1476d4d78 = local_14;
    return;
}

void sub_14265be20(uint8_t a1)
{
    uint32_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_1451ed070() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4a40;
    if (v1 - 3 >= 3) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            __trap("bp");
        }
        local_14 = 0;
        sub_14265be70(&local_14);
        sub_14265be80(local_14, a1);
    }
    return;
}

void sub_14265be70(void *a1)
{
    *(uint32_u *)a1 = 16;
    return;
}

void sub_14265be80(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476d4a90;
    *(uint32_u *)&g_1476d4a90 = a2 == 0 ? ~a1 & v1 : v1 | a1;
    return;
}

void sub_14265bea0(uint32_t a1)
{
    *(uint32_u *)&g_1476d4c40 = *(uint32_u *)&g_1476d4c40 & ~a1;
    return;
}

void sub_14265beb0(void)
{
    sub_14265bef0(&g_1476d4a50);
    sub_14265bef0(&g_1476d4b90);
    sub_14265bef0(&g_1476d4c00);
    sub_14265bef0(&g_1476d4cd0); return;
}

uint64_t sub_14265bef0(struct s_14265bef0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x38_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    a1->f0x39_8 = v1;
    if (v1 != 1) {
        return v2;
    }
    return VCALL(a1, 2)(a1);
}

uint64_t sub_14265bf10(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint32_u *)*(uint64_u *)&g_1476d4d90;
    return ((uint64_t)((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) + 1;
}

int8_t sub_14265bf90(void)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aa552d0 != 1), 1)) {
        v1 = 0;
    } else {
        v1 = 1;
        if (__builtin_expect(!!(*(uint8_t *)&g_1476d4a88 == 0 && *(uint8_t *)&g_1476d4bc8 == 0 && *(uint8_t *)&g_1476d4c38 == 0), 0)) {
            v1 = *(uint8_t *)&g_1476d4d08;
        }
    }
    return v1;
}

void sub_14265bfd0(void)
{
    return;
}

__regs_t sub_14265c000(uint64_t a1)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint32_t v1;
    void *v2, *v5, *v8, *v12;
    uint64_t v3, v4, v6, v7, v9, v10, v11;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = *(uint32_u *)&g_1476d4e1c;
    if (v1 == 0) {
        return __regs(  rax,   xmm0);
    }
    v2 = *(ptr_u *)&g_1476d4e20;
    v3 = (uint64_t)v1 * 112;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (*(uint64_u *)v5 == a1) break;
        v4 = v4 + 112;
        if (v3 == v4) {
            rax = a1;
            return __regs(  rax,   xmm0);
        }
    }
    v6 = v1 - 1;
    v7 = v6 * 112 + (uint64_t)v2;
    if (v7 != (uint64_t)v5) {
        *(uint64_u *)v5 = *(uint64_u *)v7;
        v8 = v5 + 104;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, v6, v3,   &xmm0);
            v3 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        v10 = *(uint64_u *)(v7 + 96);
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, (v7 + 23) & 0xfffffffffffffff0,   &xmm0);
            v3 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        *(uint64_u *)(v5 + 88) = *(uint64_u *)(v7 + 88);
        *(uint64_u *)(v5 + 96) = v10;
        *(uint64_u *)v8 = *(uint64_u *)(v7 + 104);
        v6 = *(uint32_u *)&g_1476d4e1c - 1;
        v2 = *(ptr_u *)&g_1476d4e20;
    }
    *(uint32_u *)&g_1476d4e1c = v6;
    v11 = v6 * 112;
    v12 = v2 + v11;
    rax = *(uint64_u *)(v12 + 104);
    if (rax != 0) {
        __indirect_jump(rax,   rax,   ((uint64_t)v12 + 23) & 0xfffffffffffffff0,   v11,   v3,   r9,   r10,   r11);
    }
    return __regs(  rax,   xmm0);
}

int8_t sub_14265c0f0(void)
{
    return (*(uint32_u *)&g_1476d4b10 - 9 < 2) & *(uint8_t *)&g_1476d4a88;
}

int32_t sub_14265c110(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1476d4a88 != 1), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_1476d4a88 == 1 && *(uint32_u *)&g_1476d4b10 == 8) {
        if ((*(uint8_t *)&g_1476d4a90 & 0x20) != 0) {
            return (~*(uint8_t *)&g_1476d4ab4 & 0x5f) == 0;
        }
    }
    return 0;
}

int8_t sub_14265c150(void)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_1476d4a88 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476d4a90;
    if ((v1 & 0x40) == 0 || *(uint8_t *)&g_1476d4a88 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1476d4b10;
    if (v2 != 1 && v2 != 11) {
        if (((v2 != 8) | ((v1 & 4) == 0)) != 0) {
            return 0;
        }
    }
    return (~*(uint8_t *)&g_1476d4ab4 & 0x5f) == 0;
}

uint64_t sub_14265c1b0(void)
{
    uint64_t v1;

    v1 = sub_1403699e0();
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14265c1d0)();
}

void sub_14265c1d0(void)
{
    if (*(uint8_t *)&g_1476d4a88 == 1) {
        *(uint8_t *)&g_1476d4a90 = *(uint8_t *)&g_1476d4a90 | 0x40;
    }
    return;
}

void sub_14265c1f0(void)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        return;
    }
    sub_14265be80(32, 0); return;
}

void sub_14265c220(void)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        return;
    }
    sub_14265be80(64, 0); return;
}

void sub_14265c250(void)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        return;
    }
    sub_14265be80(128, 0); return;
}

void sub_14265c280(void)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        return;
    }
    sub_14265be80(256, 0); return;
}

int8_t sub_14265c2b0(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_1476d4a88 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476d4b10;
    return (v1 == 1) | (v1 > 12);
}

void sub_14265c2e0(void *a1)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)&g_1476d4a70;
    }
    return;
}

void sub_14265c310(struct s_14265c310_0 *a1, void *a2, uint128_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14265c310_33 *v3;
    uint128_t v5, v7;
    float v6;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1451ed070() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4a40;
    if (!(v1 == 4)) {
        if (v1 != 1) {
            return;
        }
        *(v256_u *)local_68 = *(v256_u *)&g_1476d4a90;
        v4 = *(uint32_u *)local_68;
        if ((v4 >> 9) & 1) {
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&g_1476d4a60);
            v6 = *(float_u *)(*(uint64_u *)&g_1476d4d90 + 8);
            v7 = v_fmul32x4(v5, v5);
            if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                *(uint32_u *)local_68 = v4 | 4;
            }
            local_38 = *(uint128_t *)a2;
            sub_14265c400(a1, &local_38, a3, local_68);
        }
    } else {
        if ((*(uint8_t *)&g_1476d4c40 & 0x20) == 0) {
            return;
        }
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v3 = (struct s_14265c310_33 *)a1->f0x20_64;
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = v3->f0x60_64;
            }
        }
        local_48 = *(uint128_t *)a2;
        sub_14265c560(v2, &local_48, a3);
    }
    return;
}

void sub_14265c400(void *a1, void *a2, uint128_t a3, void *a4)
{
    struct s_143231610_0 *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t v7;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_143231610_0 *)sub_143232590(sub_143ddc200());
    if ((*(uint8_t *)&g_1476d4a91 & 2) == 0) {
        return;
    }
    *(v256_u *)&g_1476d4a90 = *(v256_u *)a4;
    v2 = *(uint128_t *)&g_1476d4a70;
    *(uint128_t *)&g_1476d4a70 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, *(uint128_u *)&g_1476d4a60);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(uint32_u *)&g_1476d4ab8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5);
    *(uint8_t *)&g_1476d4b44 = 0;
    *(uint128_t *)&g_1476d4b30 = v2;
    *(v256_u *)&g_1476d4b4c = *(v256_u *)a4;
    *(uint32_u *)&g_1476d4b40 = 7000;
    *(uint8_t *)&g_1476d4b20 = 0;
    sub_14265be80(512, 0);
    sub_14265c610();
    if (v1 != NULL) {
        local_48 = *(uint128_t *)a2;
        sub_143231610(v1, &local_48, a3, a4);
    }
    v7 = *(uint32_u *)&g_1476d4a90;
    if (((uint8_t)v7 & 2) != 0) {
        sub_142650af0(v7, *(uint64_u *)&g_1476d4b70, &local_4c, *(uint32_u *)&g_1476d4b10);
        if ((uint8_t)sub_142651860(local_4c) != 0) {
            sub_1426513a0(&g_1476d4b20, &local_4c);
        }
    }
    return;
}

void sub_14265c560(uint64_t a1, void *a2, float a3)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d4cac <= 1) {
        if ((*(uint8_t *)&g_1476d4c40 & 0x20) != 0) {
            *(uint128_t *)&g_1476d4c20 = *(uint128_t *)a2;
            *(float_u *)&g_1476d4ca8 = a3;
            sub_14265bea0(32);
            sub_14265ba90(a1);
            *(uint128_t *)&g_1476d4c70 = *(uint128_t *)&g_1476d4c20;
            *(uint128_u *)&g_1476d4c88 = *(uint128_t *)&g_1476d4c40;
            *(uint32_u *)&g_1476d4c98 = *(uint32_u *)&g_1476d4c50;
            *(uint32_u *)&g_1476d4c80 = 7000;
            *(uint8_t *)&g_1476d4c60 = 0;
            v1 = sub_14264f970((uint8_t)*(uint32_u *)&g_1476d4c40, *(uint32_u *)&g_1476d4cac);
            sub_14264fe70(&g_1476d4c60, (uint32_t)v1); return;
        }
    }
    return;
}

void sub_14265c610(void)
{
    sub_14421eca0(*(uint64_u *)(sub_1402a18f0() + 8)); return;
}

void sub_14265c630(uint32_t a1)
{
    if ((uint8_t)sub_1403699e0() == 0) {
        return;
    }
    sub_14265c660(a1); return;
}

void sub_14265c660(uint32_t a1)
{
    struct s_143230ae0_0 *v1;

    *(uint64_u *)&g_1476d4b70 = sub_14265ace0(a1);
    v1 = (struct s_143230ae0_0 *)sub_143232590(sub_143ddc200());
    if (v1 == NULL) {
        return;
    }
    sub_143230ae0(v1, *(uint64_u *)&g_1476d4b70); return;
}

__regs_t sub_14265c6a0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_1403699e0();
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    return __tailcall(sub_14265c700(a1, a2, a3));
}

void sub_14265c700(void *a1, float a2, float a3)
{
    v256_t v1;

    *(uint8_t *)&g_1476d4b88 = 1;
    v1 = *(v256_u *)(a1 + 32);
    *(v256_u *)&g_1476d4ac0 = *(v256_u *)a1;
    *(v256_u *)&g_1476d4ae0 = v1;
    *(float_u *)&g_1476d4b00 = a3;
    *(float_u *)&g_1476d4b04 = a2;
    return;
}

void sub_14265c740(struct s_14265c740_0 *a1, uint8_t a2)
{
    uint128_t v1, v8, v15, v16, v17, v18, v19;
    uint16_t v2, v9, v20;
    uint64_t v3, v10, v13, v21, v24;
    void *v4, *v5, *v11, *v12, *v22, *v23;
    uint32_t v6, v7, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint128_t local_48;

    if (*(uint8_t *)&g_1476d4a88 != 1) {
        return;
    }
    if ((a2 & 1) != 0) {
        if (*(uint32_u *)&g_1476d4b10 < 9) {
            return;
        }
        v1 = v_shuffle32x4(*(uint128_t *)&g_1476d4a70, 0x3dcccccd, 0, 1, 2, 4);
        local_a8 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        local_98 = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[20] = 0x1000100000007;
        *(uint8_t *)&local_68[28] = 1;
        v2 = a1->f0x8_16;
        if (v2 != a1->f0xa_16) {
            v3 = v2;
        } else {
            sub_141089770(a1, (uint64_t)v2 + 16, v2);
            v3 = a1->f0x8_16;
        }
        a1->f0x8_16 = v3 + 1;
        v4 = (void *)a1->f0x0_64;
        v5 = v4 + ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 5);
        *(uint128_t *)v5 = local_a8;
        *(uint128_t *)(v5 + 16) = local_98;
        *(v256_u *)(v5 + 32) = *(v256_u *)local_88;
        ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v5 + 64, local_68, __noarg);
        *(uint128_t *)(v5 + 80) = *(uint128_t *)&local_68[16];
    } else {
        if ((a2 & 0x78) == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_1476d4b10;
        if (v6 > 9) {
            v7 = v6;
        } else {
            if (*(uint8_t *)&g_1476d4b89 != 1) {
                return;
            }
            v8 = v_shuffle32x4(*(uint128_t *)&g_1476d4a60, 0x3dcccccd, 0, 1, 2, 4);
            local_a8 = v_fadd32x4(v8, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
            local_98 = v_fadd32x4(v8, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
            *(uint32_u *)&local_68[16] = 0;
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[20] = 0x1007800000007;
            *(uint8_t *)&local_68[28] = 1;
            v9 = a1->f0x8_16;
            if (v9 != a1->f0xa_16) {
                v10 = v9;
            } else {
                sub_141089770(a1, (uint64_t)v9 + 16, v9);
                v10 = a1->f0x8_16;
            }
            v11 = (void *)a1->f0x0_64;
            a1->f0x8_16 = v10 + 1;
            v12 = v11 + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 5);
            *(uint128_t *)v12 = local_a8;
            *(uint128_t *)(v12 + 16) = local_98;
            *(v256_u *)(v12 + 32) = *(v256_u *)local_88;
            ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v12 + 64, local_68, __noarg);
            *(uint128_t *)(v12 + 80) = *(uint128_t *)&local_68[16];
            *(uint32_u *)&local_68[4] = 0;
            v13 = *(uint64_u *)&local_68[8];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v7 = *(uint32_u *)&g_1476d4b10;
        }
        if (v7 < 11) {
            return;
        }
        if ((uint8_t)sub_142651860(v7) != 0) {
            v14 = 0x43fa0000;
        } else {
            v14 = 0x42480000;
        }
        sub_144f8c5c0(&local_48);
        v15 = *(uint128_t *)&g_1476d4a70;
        v16 = v_fsub32x4(local_48, v15);
        v17 = v_fmul32x4(v16, v16);
        v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(rcpps(rsqrtps(v_shuffle32x4(v18, v18, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v19 = v_shuffle32x4(v15, 0x3dcccccd, 0, 1, 2, 4);
        local_a8 = v_fadd32x4(v19, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        local_98 = v_fadd32x4(v19, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[20] = 0x1007800000007;
        *(uint8_t *)&local_68[28] = 1;
        v20 = a1->f0x8_16;
        if (v20 != a1->f0xa_16) {
            v21 = v20;
        } else {
            sub_141089770(a1, (uint64_t)v20 + 16, v20);
            v21 = a1->f0x8_16;
        }
        v22 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v21 + 1;
        v23 = v22 + ((uint32_t)((uint64_t)(uint16_t)v21 * 3) << 5);
        *(uint128_t *)v23 = local_a8;
        *(uint128_t *)(v23 + 16) = local_98;
        *(v256_u *)(v23 + 32) = *(v256_u *)local_88;
        ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v23 + 64, local_68, __noarg);
        *(uint128_t *)(v23 + 80) = *(uint128_t *)&local_68[16];
    }
    *(uint32_u *)&local_68[4] = 0;
    v24 = *(uint64_u *)&local_68[8];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    return;
}

void sub_14265cae0(struct s_14265cae0_0 *a1, uint8_t a2)
{
    uint128_t v1, v7, v8, v9, v10, v11;
    uint16_t v2, v12;
    uint64_t v3, v4, v5, v6, v13, v16;
    void *v14, *v15;
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_48[29];
    uint128_t local_28;

    if (*(uint8_t *)&g_1476d4c38 != 1) {
        return;
    }
    if ((a2 & 1) != 0) {
        if (*(uint32_u *)&g_1476d4cac < 2) {
            return;
        }
        v1 = v_shuffle32x4(*(uint128_t *)&g_1476d4c20, 0x3dcccccd, 0, 1, 2, 4);
        local_88 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        *(uint128_t *)local_78 = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_48[16] = 0;
        *(uint64_u *)&local_48[20] = 0x1000100000007;
        *(uint128_t *)local_48 = 0;
        *(uint8_t *)&local_48[28] = 1;
        v2 = a1->f0x8_16;
        if (v2 != a1->f0xa_16) {
            v3 = v2;
            v4 = (uint64_t)local_48;
            v5 = (uint64_t)local_78;
        } else {
            v6 = v2;
            v4 = (uint64_t)local_48;
            v5 = (uint64_t)local_78;
            sub_141089770(a1, (uint32_t)(v6 + 16), v6);
            v3 = a1->f0x8_16;
        }
    } else {
        if ((a2 & 0x78) == 0 || *(uint32_u *)&g_1476d4cac < 5) {
            return;
        }
        sub_144f8c5c0(&local_28);
        v7 = *(uint128_t *)&g_1476d4c20;
        v8 = v_fsub32x4(v7, local_28);
        v9 = v_fmul32x4(v8, v8);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v11 = v_shuffle32x4(v7, 0x3dcccccd, 0, 1, 2, 4);
        local_88 = v_fadd32x4(v11, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        *(uint128_t *)local_78 = v_fadd32x4(v11, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[20] = 0x1007800000007;
        *(uint8_t *)&local_48[28] = 1;
        v12 = a1->f0x8_16;
        if (v12 != a1->f0xa_16) {
            v3 = v12;
            v4 = (uint64_t)local_48;
            v5 = (uint64_t)local_78;
        } else {
            v13 = v12;
            v4 = (uint64_t)local_48;
            v5 = (uint64_t)local_78;
            sub_141089770(a1, (uint32_t)(v13 + 16), v13);
            v3 = a1->f0x8_16;
        }
    }
    v14 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v3 + 1;
    v15 = v14 + ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 5);
    *(uint128_t *)v15 = local_88;
    *(uint128_t *)(v15 + 16) = *(uint128_t *)v5;
    *(v256_u *)(v15 + 32) = *(v256_u *)&local_78[16];
    ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v15 + 64, v4, __noarg);
    *(uint128_t *)(v15 + 80) = *(uint128_t *)(v5 + 64);
    *(uint32_u *)&local_48[4] = 0;
    v16 = *(uint64_u *)&local_48[8];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

void sub_14265ccd0(struct s_14265ccd0_0 *a1, uint8_t a2)
{
    uint128_t v1, v11, v12, v13, v14, v15;
    uint16_t v2, v16;
    uint64_t v3, v17, v20;
    void *v4, *v5, *v10, *v18, *v19;
    uint32_t v6, v8, v9;
    struct s_14265ccd0_32 *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)&g_1476d4d08 != 1) {
        return;
    }
    if ((a2 & 1) != 0) {
        v1 = v_shuffle32x4(*(uint128_t *)&g_1476d4cf0, 0x3dcccccd, 0, 1, 2, 4);
        local_98 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        local_88 = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[20] = 0x1000100000007;
        *(uint8_t *)&local_58[28] = 1;
        v2 = a1->f0x8_16;
        if (v2 != a1->f0xa_16) {
            v3 = v2;
        } else {
            sub_141089770(a1, (uint64_t)v2 + 16, v2);
            v3 = a1->f0x8_16;
        }
        a1->f0x8_16 = v3 + 1;
        v4 = (void *)a1->f0x0_64;
        v5 = v4 + ((uint32_t)((uint64_t)(uint16_t)v3 * 3) << 5);
        *(uint128_t *)v5 = local_98;
        *(uint128_t *)(v5 + 16) = local_88;
        *(v256_u *)(v5 + 32) = *(v256_u *)local_78;
        ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v5 + 64, local_58, __noarg);
        *(uint128_t *)(v5 + 80) = *(uint128_t *)&local_58[16];
    } else {
        if ((a2 & 0x78) == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_1476d4d70;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            return;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return;
        }
        local_38 = *(uint128_t *)(v10 + v8 * v7->f0x8_32 + 112);
        sub_144dc3790(&local_38, &local_28);
        v11 = *(uint128_t *)&g_1476d4cf0;
        v12 = v_fsub32x4(local_28, v11);
        v13 = v_fmul32x4(v12, v12);
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(rcpps(rsqrtps(v_shuffle32x4(v14, v14, 0, 0, 0, 0))), u128(0x4248000042480000, 0x4248000042480000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v15 = v_shuffle32x4(v11, 0x3dcccccd, 0, 1, 2, 4);
        local_98 = v_fadd32x4(v15, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        local_88 = v_fadd32x4(v15, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[20] = 0x1007800000007;
        *(uint8_t *)&local_58[28] = 1;
        v16 = a1->f0x8_16;
        if (v16 != a1->f0xa_16) {
            v17 = v16;
        } else {
            sub_141089770(a1, (uint64_t)v16 + 16, v16);
            v17 = a1->f0x8_16;
        }
        v18 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v17 + 1;
        v19 = v18 + ((uint32_t)((uint64_t)(uint16_t)v17 * 3) << 5);
        *(uint128_t *)v19 = local_98;
        *(uint128_t *)(v19 + 16) = local_88;
        *(v256_u *)(v19 + 32) = *(v256_u *)local_78;
        ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v19 + 64, local_58, __noarg);
        *(uint128_t *)(v19 + 80) = *(uint128_t *)&local_58[16];
    }
    *(uint32_u *)&local_58[4] = 0;
    v20 = *(uint64_u *)&local_58[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

int32_t sub_14265cf90(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1476d4c38 != 1), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_1476d4c38 == 1 && *(uint32_u *)&g_1476d4cac == 2) {
        if ((*(uint8_t *)&g_1476d4c40 & 1) != 0) {
            return (~*(uint8_t *)&g_1476d4c58 & 0x5f) == 0;
        }
    }
    return 0;
}

int32_t sub_14265cfd0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1476d4c38 != 1), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_1476d4c38 == 1 && *(uint32_u *)&g_1476d4cac == 4) {
        if ((*(uint8_t *)&g_1476d4c40 & 4) != 0) {
            return (~*(uint8_t *)&g_1476d4c58 & 0x5f) == 0;
        }
    }
    return 0;
}

uint64_t sub_14265d010(void)
{
    uint64_t v1;

    v1 = sub_1403699f0();
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14265bea0)(1);
}

uint64_t sub_14265d040(void)
{
    uint64_t v1;

    v1 = sub_1403699f0();
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14265bea0)(2);
}

uint64_t sub_14265d070(void)
{
    uint64_t v1;

    v1 = sub_1403699f0();
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14265bea0)(4);
}

int8_t sub_14265d0a0(void)
{
    return *(uint8_t *)&g_1476d4d68;
}

void sub_14265d0b0(void *a1)
{
    uint128_t local_18;

    if ((uint8_t)sub_1451ed070() == 0 && *(uint8_t *)&g_1476d4d68 == 0) {
        local_18 = *(uint128_t *)a1;
        sub_14265d0f0(&local_18);
    }
    return;
}

void sub_14265d0f0(void *a1)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_1476d4d08 == 0) {
        if (*(uint8_t *)&g_1476d4d68 == 0) {
            v1 = *(uint32_u *)&g_14a943768;
            *(uint8_t *)&g_1476d4d68 = 1;
            *(uint128_t *)&g_1476d4cf0 = *(uint128_t *)a1;
            *(uint32_u *)&g_1476d4d60 = v1;
            local_18 = 0;
            local_28 = *(uint128_t *)a1;
            sub_14275ff90(&local_28, &local_18, 3);
            local_38 = *(uint128_t *)&g_1476d4cf0;
            sub_14265d170(&local_38);
        }
    }
    return;
}

void sub_14265d170(void *a1)
{
    sub_14264f1e0(&g_1476d4d40);
    *(uint128_t *)&g_1476d4d50 = *(uint128_t *)a1;
    sub_14265d1a0(__noarg, __noarg); return;
}

uint64_t sub_14265d1a0(uint64_t a1, uint64_t a2)
{
    uint128_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint8_t *)&g_1476d4d40 = 1;
    local_28 = v_shuffle32x4(*(uint128_t *)&g_1476d4d50, 0x42700000, 0, 1, 2, 4);
    sub_141b8dc70(&local_28, (a2 & 0xffffffffffff0000) | 120, 0, 0, 0, 0);
    v1 = *(uint128_t *)&g_1476d4d50;
    local_38 = 0;
    local_48 = v1;
    sub_142761060(&local_48, &local_38, 60.0f, 0, 0, 2);
    return ((uint64_t (*)(FD_ANYARGS))sub_142761750)(120, 127);
}
