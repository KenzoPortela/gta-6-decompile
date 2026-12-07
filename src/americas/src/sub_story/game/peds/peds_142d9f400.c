#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9f400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d257c0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/control/control_14139c780.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb560.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int8_t sub_142d9f400(struct s_142d9f400_0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_142d9f400_32 *v2;
    uint128_t v3, v6;
    float v4, v5;

    if (a1->f0x69_8 == 1) {
        if ((uint8_t)sub_140313300(0x8657835f) == 0) {
            sub_140b2cb00(0x8657835f, 24, 0, 1.0f, 0);
        }
        sub_142d9f500();
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (struct s_142d9f400_32 *)v1->vt->vf9(v1,   &v3);
    v4 = (float)(int64_t)(uint64_t)v2->f0x2f0_32 * 0.1f;
    v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x64_32) * 0.0057142857f;
    v6 = insert128(v3, as_u32(v4 * as_f32((uint32_t)-(int32_t)(0.0f < v5) & as_u32(f32_min_x86(1.0f, v5)))), 0, 32);
    sub_142d9f5d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x69_8, v6);
    sub_142d9f720(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x69_8, v6);
    sub_142d9fb00(a1->f0x8_64, a1->f0x69_8, v6);
    sub_142d9fce0(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x69_8, v6);
    sub_142da0040(a1);
    return a1->f0x69_8;
}

void sub_142d9f500(void)
{
    void *v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_149aae570;
    local_38 = u128(0x3f8000003b808081, 0x3f31b1b23f7eff00);
    sub_1425d40f0(v1, 2, &local_38, 10.0f, 0x3f800000);
    local_48 = u128(0x3f8000003f800000, 0x0);
    sub_1425d40f0(v1, 3, &local_48, 10.0f, 0x3f800000);
    local_58 = u128(0x3f80000000000000, 0x3da8a8a93f800000);
    sub_1425d40f0(v1, 4, &local_58, 10.0f, 0x3f800000);
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d40f0(v1, 5, &local_68, 10.0f, 0x3f800000);
    return;
}

void sub_142d9f5d0(struct s_142d9f5d0_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_142d9f5d0_32 *v1;
    uint32_t v2, v6, v9, v10;
    void *v3, *v11;
    uint64_t v4, v5, v7;
    struct s_142d9f5d0_33 *v8;

    v1 = (struct s_142d9f5d0_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b10;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b10;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b10;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_1432a8570(v11 + (uint32_t)v7 * v8->f0x8_32);
            }
        continue_b10:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    sub_142da03e0(a1, a2, a3);
    sub_142da06d0(a1, a2, a3);
    sub_142da0870(a1, a2, a3);
    sub_142da09b0(a1, a2, a3);
    sub_142da0af0(a1, a2, a3); return;
}

void sub_142d9f720(uint64_t a1, uint32_t a2, uint128_t a3)
{
    struct s_142d9f720_32 *v1;
    struct s_142d9f720_33 *v2;
    uint128_t v3, v5, v7, v9, v23, v31;
    uint64_t v4, v6, v8, v10, v21, v24, v25, v26, v27, v32, v33, v34;
    uint32_t v11, v13, v16, v18, v20, v22, v35;
    void *v12, *v14, *v15;
    struct s_142d9f720_34 *v17;
    struct s_142d9f720_35 *v19;
    float v28, v29, v30;
    uint64_t local_1b8;
    uint8_t local_1a8[24];
    uint8_t local_188[24];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (struct s_142d9f720_32 *)sub_1406efeb0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_142da0100(local_108, 1, a3);
    sub_142da0100(local_128, 2, a3);
    sub_142da0100(local_148, 4, a3);
    sub_142da0100(local_168, 8, a3);
    v2 = *(ptr_u *)&g_14abb6918;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == 0) {
        return;
    }
    v3 = *(uint128_t *)local_168;
    v4 = *(uint128_t *)&local_168[16];
    v5 = *(uint128_t *)local_108;
    v6 = *(uint128_t *)&local_108[16];
    v7 = *(uint128_t *)local_128;
    v8 = *(uint128_t *)&local_128[16];
    v9 = *(uint128_t *)local_148;
    v10 = *(uint128_t *)&local_148[16];
    v11 = 0;
    do {
        v12 = (void *)v2->f0x0_64;
        v13 = v11 & 0x1ffff;
        if (((v12 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b20;
        v14 = v12 + v13 * v2->f0x8_32;
        v15 = v14 + 156;
        v16 = *(uint32_u *)v15;
        if ((uint8_t)sub_144da28f0(v16) != 0) goto continue_b20;
        if (sub_1452e6fb0(v14, 0, 1) == 0) {
            v17 = (struct s_142d9f720_34 *)sub_145226dc0(v16);
            if (v17 != NULL) {
                v18 = v17->f0x664_32;
                if (v18 != 0x1ffff) {
                    v19 = *(ptr_u *)&g_14abb6918;
                    v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                    if ((~v20 & v19->f0x30_32) == 0) {
                        if ((v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) goto continue_b20;
                    }
                }
            }
            v21 = sub_142da01a0(v14);
            v22 = *(uint32_u *)v15;
            if ((uint8_t)sub_144e23920(v22) == 0) {
                if ((uint8_t)v21 == 0) {
                    *(uint128_t *)local_188 = 0;
                    *(uint64_u *)&local_188[16] = 0;
                    if ((uint8_t)sub_140e8d610(v14) != 0) {
                        v23 = v5;
                        v24 = v6;
                    } else {
                        v23 = v7;
                        v24 = v8;
                    }
                    *(uint128_t *)local_1a8 = v23;
                    *(uint64_u *)&local_1a8[16] = v24;
                } else {
                    *(uint128_t *)local_1a8 = v9;
                    *(uint128_t *)local_188 = 0;
                    *(uint64_u *)&local_188[16] = 0;
                    *(uint64_u *)&local_1a8[16] = v10;
                }
                local_1b8 = (uint64_t)local_188;
                v25 = (uint64_t)local_1a8;
                v26 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_1432a81e0(v14, (uint8_t)a2, v25, v26, local_1b8);
                goto continue_b20;
            }
            v27 = sub_1404cb600(v22);
            v28 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v27);
            v29 = v28 * 0.002f;
            v30 = v28 * 0.00075f;
            if ((uint8_t)v21 != 0) {
                v31 = v9;
                v32 = v10;
            } else {
                v31 = v7;
                v32 = v8;
            }
            *(uint128_t *)local_188 = v31;
            *(uint64_u *)&local_188[16] = v32;
            sub_1428eb560(local_188, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(0.375f, v30)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(uint128_t *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[16] = 0;
            local_1b8 = (uint64_t)local_1a8;
            v33 = (uint64_t)local_188;
            v34 = 0;
        } else {
            *(uint128_t *)local_1a8 = v3;
            *(uint128_t *)local_188 = 0;
            *(uint64_u *)&local_188[16] = 0;
            *(uint64_u *)&local_1a8[16] = v4;
            local_1b8 = (uint64_t)local_188;
            v33 = (uint64_t)local_1a8;
            v34 = 0;
        }
        sub_1432a81e0(v14, (uint8_t)a2, v33, v34, local_1b8);
    continue_b20:
        v35 = v11 + 1;
        v11 = v35;
    } while (v11 < v2->f0xc_32);
    return;
}

void sub_142d9fb00(uint64_t a1, uint64_t a2, uint128_t a3)
{
    struct s_142d9fb00_32 *v1;
    struct s_1432a81e0_0 *v2;
    uint64_t v3, v5, v7, v8, v9, v10, v12, v14;
    uint128_t v4, v6, v11, v13;
    struct s_14399c030_0 *v15;
    uint64_t local_108;
    uint8_t local_f8[24];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[25];
    uint8_t local_78[32];

    v1 = (struct s_142d9fb00_32 *)sub_1406efeb0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_142da0100(local_d8, 1, a3);
    sub_142da0100(local_f8, 8, a3);
    v2 = (struct s_1432a81e0_0 *)sub_1452e6fb0(v1, 0, 1);
    if (v2 == NULL) {
        v3 = sub_140ba41f0(sub_145073c10());
        v4 = *(uint128_t *)local_f8;
        v5 = *(uint64_u *)&local_f8[16];
        v6 = *(uint128_t *)local_d8;
        local_108 = (uint64_t)local_98;
        *(uint128_t *)local_98 = v4;
        *(uint64_u *)&local_98[16] = v5;
        v7 = *(uint64_u *)&local_d8[16];
        *(uint128_t *)local_b8 = v6;
        *(uint64_u *)&local_b8[16] = v7;
        v8 = (uint32_t)a2;
        v9 = (uint64_t)local_b8;
        v10 = (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1));
    } else {
        v11 = *(uint128_t *)local_d8;
        v12 = *(uint64_u *)&local_d8[16];
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_b8 = v11;
        *(uint64_u *)&local_b8[16] = v12;
        sub_1432a81e0(v2, (uint8_t)a2, local_b8, 0, local_98);
        v13 = *(uint128_t *)local_f8;
        v14 = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        local_108 = (uint64_t)local_98;
        *(uint128_t *)local_b8 = v13;
        *(uint64_u *)&local_b8[16] = v14;
        v8 = (uint32_t)a2;
        v9 = (uint64_t)local_b8;
        v10 = 0;
    }
    sub_1432a81e0(v1, v8, v9, v10, local_108);
    v15 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
    if (v15 != NULL) {
        *(ptr_u *)local_98 = local_d8;
        *(ptr_u *)&local_98[8] = local_f8;
        *(ptr_u *)&local_98[16] = v2;
        *(ptr_u *)local_78 = local_98;
        *(ptr_u *)&local_78[8] = (void *)sub_142da02d0;
        *(uint8_t *)&local_98[24] = a2;
        *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_14399c030(v15, local_78);
    }
    return;
}

void sub_142d9fce0(uint64_t a1, uint32_t a2, uint128_t a3)
{
    struct s_142d9fce0_32 *v1;
    struct s_142d9fce0_33 *v2;
    uint128_t v3, v5, v7, v9, v20;
    uint64_t v4, v6, v8, v10, v17, v18, v21;
    uint32_t v11, v13, v15, v22;
    void *v12, *v14;
    struct s_142d9fce0_34 *v16;
    struct s_140e8d610_0 *v19;
    uint8_t local_198[24];
    uint8_t local_178[24];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (struct s_142d9fce0_32 *)sub_1406efeb0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_142da0100(local_f8, 1, a3);
    sub_142da0100(local_118, 2, a3);
    sub_142da0100(local_138, 4, a3);
    sub_142da0100(local_158, 8, a3);
    v2 = *(ptr_u *)&g_14abbe8c8;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == 0) {
        return;
    }
    v3 = *(uint128_t *)local_158;
    v4 = *(uint128_t *)&local_158[16];
    v5 = *(uint128_t *)local_f8;
    v6 = *(uint128_t *)&local_f8[16];
    v7 = *(uint128_t *)local_138;
    v8 = *(uint128_t *)&local_138[16];
    v9 = *(uint128_t *)local_118;
    v10 = *(uint128_t *)&local_118[16];
    v11 = 0;
    do {
        v12 = (void *)v2->f0x0_64;
        v13 = v11 & 0x1ffff;
        if (((v12 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b24;
        v14 = v12 + v13 * v2->f0x8_32;
        v15 = *(uint32_u *)(v14 + 156);
        if ((uint8_t)sub_144dc1de0(v15) == 0) {
            if ((uint8_t)sub_1410f1f00(v14) == 0) {
                v16 = (struct s_142d9fce0_34 *)sub_144eb3780(v15);
                if (v16 == NULL) goto continue_b24;
                v17 = v16->f0x8_64;
                if ((uint32_t)sub_140bd2f00(v17, v16->f0xf40_32) == 0) goto continue_b24;
                v18 = sub_1412932f0(v17, v16->f0xf4c_32, 0);
                if ((uint8_t)sub_140d66510(v16, v1, (uint32_t)v18) == 0) {
                    if ((uint8_t)sub_1406035a0(v16, v1, (uint32_t)v18, 0) == 0) goto continue_b24;
                }
                *(uint128_t *)local_178 = v3;
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_178[16] = v4;
                *(uint64_u *)&local_198[16] = 0;
            } else {
                *(uint128_t *)local_178 = v5;
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_178[16] = v6;
                *(uint64_u *)&local_198[16] = 0;
            }
        } else {
            if ((uint8_t)sub_1404c9cf0(v15) != 0) goto continue_b24;
            v19 = (struct s_140e8d610_0 *)sub_144eb3750(v15);
            if (v19 == NULL) {
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[16] = 0;
                v19 = NULL;
            } else {
                if ((uint8_t)sub_142da01a0(v19) != 0) {
                    *(uint128_t *)local_178 = v7;
                    *(uint128_t *)local_198 = 0;
                    *(uint64_u *)&local_178[16] = v8;
                    *(uint64_u *)&local_198[16] = 0;
                    goto L_b23;
                }
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[16] = 0;
            }
            if ((uint8_t)sub_140e8d610(v19) != 0) {
                v20 = v5;
                v21 = v6;
            } else {
                v20 = v9;
                v21 = v10;
            }
            *(uint128_t *)local_178 = v20;
            *(uint64_u *)&local_178[16] = v21;
        }
    L_b23:
        sub_1432a81e0(v14, (uint8_t)a2, local_178, 0, local_198);
    continue_b24:
        v22 = v11 + 1;
        v11 = v22;
    } while (v11 < v2->f0xc_32);
    return;
}

void sub_142da0040(struct s_142da0040_0 *a1)
{
    uint32_t v1, v4, v6, v9, v10, v12;
    void *v2, *v3, *v5, *v11;
    uint64_t v7;
    struct s_142da0040_32 *v8;

    a1->f0x44_32 = 0;
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    v4 = v1;
    v5 = v2;
    do {
        v6 = *(uint32_u *)v2;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
                    v2 = v2 + 4;
                    goto continue_b9;
                }
            }
        }
        v11 = v2 + 4;
        memmove(v2, v11, v3 - (uint64_t)v11);
        v12 = a1->f0x34_32 - 1;
        a1->f0x34_32 = v12;
        v4 = v12;
        v5 = (void *)a1->f0x38_64;
    continue_b9:
        v3 = v5 + ((uint64_t)v4 << 2);
    } while (v2 != v3);
    return;
}

void sub_142da0100(void *a1, uint8_t a2, float a3)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;
    uint64_t v3;
    int32_t v4;

    v1 = *(ptr_u *)&g_14aad3ce0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    v3 = v2->vt->vf9(v2);
    v4 = (uint32_t)a2 - 1;
    if (v4 > 7) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (*(uint8_t *)(v3 + 756) == 0) {
            return;
        }
        break;
    case 1:
        if (*(uint8_t *)(v3 + 757) != 1) {
            return;
        }
        a1 = a1 + 4;
        break;
    case 2: case 4: case 5: case 6:
        return;
    case 3:
        if (*(uint8_t *)(v3 + 758) != 1) {
            return;
        }
        a1 = a1 + 8;
        break;
    case 7:
        if (*(uint8_t *)(v3 + 759) != 1) {
            return;
        }
        a1 = a1 + 12;
        break;
    default:
        __unreachable();
    }
    *(float_u *)a1 = a3;
    return;
}

int32_t sub_142da01a0(struct s_142da01a0_0 *a1)
{
    uint64_t rbx;
    struct s_142da01a0_32 *v1;
    struct s_144ef62d0_0 *v2;
    uint32_t v3;
    struct s_1454387e0_0 *v4;
    struct s_142da01a0_33 *v5;
    struct s_142da01a0_34 *v6;
    uint64_t v7, v10;
    struct s_142da01a0_35 *v8;
    struct s_145311de0_0 *v9;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        rbx = 0;
    } else {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v2, 0) != 0), 1)) {
                v3 = v1->f0x9c_32;
                v4 = (struct s_1454387e0_0 *)sub_144f68b80(v3);
                if (v4 == NULL) {
                    rbx = v3;
                } else {
                    if ((uint8_t)sub_1454387e0(v4) != 0) {
                        rbx = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        return (uint64_t)(uint32_t)rbx;
                    }
                    rbx = v1->f0x9c_32;
                }
                v5 = (struct s_142da01a0_33 *)sub_144da6540((uint32_t)rbx);
                if (v5 != NULL) {
                    v6 = (struct s_142da01a0_34 *)v5->f0x10e0_64;
                    if (v6 != NULL) {
                        v7 = sub_1402eb890(v6->f0x8_64);
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v7 != 0) {
                            return (uint64_t)(uint32_t)rbx;
                        }
                    }
                }
            }
        }
        v8 = (struct s_142da01a0_35 *)sub_144da10f0(a1->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_145311de0_0 *)sub_144f3ea40(v8->f0x650_64, 398);
            if (v9 != NULL) {
                if (__builtin_expect(!!(sub_145311dc0(v9) == (uint64_t)v1), 0)) {
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    return (uint64_t)(uint32_t)rbx;
                }
            }
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140cad6d0(v1, a1, 1, 1, 0, 0, 1, 1, 0, 0) == 0) {
            v10 = sub_140cad6d0(a1, v1, 1, 1, 0, 0, 1, 0, 0, 0);
            return v10;
        }
    }
    return (uint64_t)(uint32_t)rbx;
}

void sub_142da02d0(struct s_142da02d0_0 *a1, struct s_1432a81e0_0 *a2)
{
    struct s_1432a81e0_0 *v1;
    struct s_142da02d0_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v9;
    struct s_142da02d0_33 *v8;
    uint64_t local_88;
    uint8_t local_78[24];
    uint8_t local_58[24];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1432a81e0_0 *)sub_1452e6fb0(a2, 0, 1);
    if (v1 == NULL) {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
        v2 = (struct s_142da02d0_32 *)a1->f0x0_64;
        v3 = v2->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_t *)v2;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x18_8;
        *(uint64_u *)&local_78[16] = v3;
        local_88 = (uint64_t)local_58;
        v5 = (uint64_t)local_78;
    } else {
        if ((uint64_t)v1 == a1->f0x10_64) {
            return;
        }
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
        v6 = (struct s_142da02d0_32 *)a1->f0x0_64;
        v7 = v6->f0x10_64;
        *(uint64_u *)&local_78[16] = v7;
        *(uint128_t *)local_78 = *(uint128_t *)v6;
        sub_1432a81e0(v1, a1->f0x18_8, local_78, 0, local_58);
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        v8 = (struct s_142da02d0_33 *)a1->f0x8_64;
        v9 = v8->f0x10_64;
        *(uint64_u *)&local_78[16] = v9;
        *(uint128_t *)local_78 = *(uint128_t *)v8;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x18_8;
        local_88 = (uint64_t)local_58;
        v5 = (uint64_t)local_78;
    }
    sub_1432a81e0(a2, v4, v5, 0, local_88);
    return;
}

void sub_142da03e0(struct s_142da03e0_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_142da03e0_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v13, v14, v16, v18, v21, v22, v24, v25, v29, v30, v32;
    uint128_t v3, v19;
    uint64_t v4, v10, v20, v26;
    void *v7, *v23;
    struct s_142da03e0_33 *v11, *v27;
    struct s_142da03e0_34 *v12;
    uint8_t v15, v31;
    struct s_142da03e0_35 *v17;
    struct s_142da03e0_36 *v28;
    uint8_t local_d9;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    local_d9 = a2;
    sub_142da0100(local_98, 8, a3);
    v1 = *(ptr_u *)&g_149e24f58;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = *(uint128_t *)local_98;
            v4 = *(uint128_t *)&local_98[16];
            v5 = 0;
            v6 = v2;
            do {
                v7 = (void *)v1->f0x0_64;
                v8 = v5 & 0x1ffff;
                if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
                v9 = *(uint32_u *)(v7 + v8 * v1->f0x8_32 + 16);
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v11 = NULL;
                } else {
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v11 = NULL;
                    } else {
                        v13 = v12->f0x30_32;
                        v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                        if ((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0) {
                            v11 = (struct s_142da03e0_33 *)((uint32_t)v10 * v12->f0x8_32 + v12->f0x0_64);
                        } else {
                            v11 = NULL;
                        }
                    }
                }
                if ((uint8_t)sub_14139c780(v11) == 0) goto continue_b12;
                if ((uint8_t)sub_140d257c0(a1->f0x34_32, a1->f0x38_64, v11) != 0) goto continue_b12;
                if (__builtin_expect(!!((uint8_t)sub_1451a3890(v11->f0x9c_32) == 0), 1)) {
                    v15 = local_d9;
                    *(uint128_t *)local_d8 = v3;
                    *(uint128_t *)local_b8 = 0;
                    *(uint64_u *)&local_b8[16] = 0;
                    *(uint64_u *)&local_d8[16] = v4;
                    sub_1432a81e0(v11, v15, local_d8, 0, local_b8);
                    v6 = v1->f0xc_32;
                }
            continue_b12:
                v16 = v5 + 1;
                v5 = v16;
            } while (v5 < v6);
        }
    }
    v17 = *(ptr_u *)&g_149e24f60;
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0xc_32;
    if (v18 == 0) {
        return;
    }
    v19 = *(uint128_t *)local_98;
    v20 = *(uint128_t *)&local_98[16];
    v21 = 0;
    v22 = v18;
    do {
        v23 = (void *)v17->f0x0_64;
        v24 = v21 & 0x1ffff;
        if (((v23 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v24 << 2)) & v17->f0x30_32) != 0)) != 0) goto continue_b27;
        v25 = *(uint32_u *)(v23 + v24 * v17->f0x8_32);
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) {
            v27 = NULL;
        } else {
            v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v28 == NULL) {
                v27 = NULL;
            } else {
                v29 = v28->f0x30_32;
                v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                if ((((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0) {
                    v27 = (struct s_142da03e0_33 *)((uint32_t)v26 * v28->f0x8_32 + v28->f0x0_64);
                } else {
                    v27 = NULL;
                }
            }
        }
        if ((uint8_t)sub_14139c780(v27) == 0) goto continue_b27;
        if ((uint8_t)sub_140d257c0(a1->f0x34_32, a1->f0x38_64, v27) != 0) goto continue_b27;
        if ((uint8_t)sub_1451a3890(v27->f0x9c_32) == 0) {
            v31 = local_d9;
            *(uint128_t *)local_d8 = v19;
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_d8[16] = v20;
            sub_1432a81e0(v27, v31, local_d8, 0, local_b8);
            v22 = v17->f0xc_32;
        }
    continue_b27:
        v32 = v21 + 1;
        v21 = v32;
    } while (v21 < v22);
    return;
}

void sub_142da06d0(struct s_142da06d0_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_142da06d0_32 *v1;
    uint128_t v2;
    uint64_t v3, v10, v11;
    uint32_t v4, v6, v8, v16;
    void *v5, *v7, *v9, *v13, *v14;
    struct s_142da06d0_33 *v12;
    uint8_t v15;
    uint8_t local_d9;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    local_d9 = a2;
    sub_142da0100(local_98, 8, a3);
    v1 = *(ptr_u *)&g_1499ab038;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v4 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b10;
        v7 = v5 + v6 * v1->f0x8_32;
        v8 = *(uint32_u *)(v7 + 36);
        if (v8 == 0) goto continue_b10;
        v9 = *(ptr_u *)(v7 + 40);
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v9 + v11);
            if ((v12->f0x51_8 & 1) != 0) goto continue_b9;
            v13 = (void *)sub_144f1b9b0(v12->f0x4c_16);
            if (v13 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x9b3abb7d)   == 0) goto continue_b9;
            v14 = (void *)(*(uint64_u *)(v7 + 8) & 0xfffffffffffffff0);
            if ((uint8_t)sub_14139c780(v14) == 0) break;
            if ((uint8_t)sub_140d257c0(a1->f0x34_32, a1->f0x38_64, v14) != 0) break;
            if ((uint8_t)sub_1451a3890(*(uint32_u *)(v14 + 156)) != 0) break;
            v15 = local_d9;
            *(uint128_t *)local_d8 = v2;
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_d8[16] = v3;
            sub_1432a81e0(v14, v15, local_d8, 0, local_b8);
            break;
        continue_b9:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b10:
        v16 = v4 + 1;
        v4 = v16;
    } while (v4 < v1->f0xc_32);
    return;
}

void sub_142da0870(struct s_142da0870_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_142da0870_32 *v1;
    uint32_t v2, v5, v6, v8, v10;
    uint128_t v3;
    uint64_t v4;
    void *v7;
    struct s_14139c780_0 *v9;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    sub_142da0100(local_98, 8, a3);
    v1 = *(ptr_u *)&g_1499aaee8;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)local_98;
    v4 = *(uint128_t *)&local_98[16];
    v5 = 0;
    v6 = v2;
    do {
        v7 = (void *)v1->f0x0_64;
        v8 = v5 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
        v9 = (struct s_14139c780_0 *)(*(uint64_u *)(v7 + v8 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if ((uint8_t)sub_14139c780(v9) == 0) goto continue_b7;
        if ((uint8_t)sub_140d257c0(a1->f0x34_32, a1->f0x38_64, v9) == 0) {
            *(uint128_t *)local_d8 = v3;
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_d8[16] = v4;
            sub_1432a81e0(v9, a2, local_d8, 0, local_b8);
            v6 = v1->f0xc_32;
        }
    continue_b7:
        v10 = v5 + 1;
        v5 = v10;
    } while (v5 < v6);
    return;
}

void sub_142da09b0(struct s_142da09b0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1, v7, v10, v11;
    uint128_t v2;
    uint64_t v3, v5, v6, v8, v13;
    void *v4, *v12;
    struct s_142da09b0_32 *v9;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    sub_142da0100(local_98, 8, a3);
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = (void *)a1->f0x38_64;
    v5 = (uint64_t)v1 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b8;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_b8;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (uint32_t)v8 * v9->f0x8_32;
            *(uint128_t *)local_d8 = v2;
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_d8[16] = v3;
            sub_1432a81e0(v12 + v13, a2, local_d8, 0, local_b8);
        }
    continue_b8:
        v6 = v6 + 4;
    } while (v5 != v6);
    return;
}

void sub_142da0af0(struct s_142da0af0_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_142da0af0_32 *v1;
    struct s_142da0af0_33 *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t v5, v7, v10;
    void *v6, *v8, *v9;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    v1 = (struct s_142da0af0_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_142da0100(local_98, 4, a3);
    v2 = *(ptr_u *)&g_1499ab370;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == 0) {
        return;
    }
    v3 = *(uint128_t *)local_98;
    v4 = *(uint128_t *)&local_98[16];
    v5 = 0;
    do {
        v6 = (void *)v2->f0x0_64;
        v7 = v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b10;
        v8 = v6 + v7 * v2->f0x8_32;
        if ((uint8_t)sub_140dd5c00(v8, v1) == 0) goto continue_b10;
        v9 = (void *)(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0);
        if ((uint8_t)sub_14139c780(v9) == 0) goto continue_b10;
        if ((uint8_t)sub_140d257c0(a1->f0x34_32, a1->f0x38_64, v9) == 0) {
            *(uint128_t *)local_d8 = v3;
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_d8[16] = v4;
            sub_1432a81e0(v9, a2, local_d8, 0, local_b8);
        }
    continue_b10:
        v10 = v5 + 1;
        v5 = v10;
    } while (v5 < v2->f0xc_32);
    return;
}
