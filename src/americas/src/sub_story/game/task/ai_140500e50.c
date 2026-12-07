#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140500e50(uint8_t a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v6, v11, v12, v16, v19, v20, v21, v23, v24, v25, v27, v28, v29, v30, v33, v34;
    struct s_140500e50_36 *v4;
    struct s_140500e50_38 *v7;
    struct s_140500e50_35 *v8, *v31, *v32;
    uint32_t v9, v10, v13, v14, v15, v17, v18, v22, v26;
    uint8_t local_1b8[64];
    uint8_t local_178[44];
    uint8_t local_148[64];
    uint8_t local_108[176];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = (void *)sub_144e6b090(*(uint64_u *)v2);
    sub_140501340(&g_14a4dc080);
    sub_140501340(&g_14a6fc7e0);
    v4 = *(ptr_u *)&g_14a922a20;
    v5 = (void *)v4->f0xc68_64;
    v6 = *(uint8_t *)(v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v5 + ((uint64_t)*(uint8_t *)&g_14a922a28 << 2)) >> 15) & 0x1ff) * 24 + 293);
    VCALL(v3, 12)(v3, *(uint64_u *)(v4->f0xc60_64 + (v6 << 3)), v5, 2319);
    sub_1405013e0();
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a91d418 + 8);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = *(ptr_u *)v2;
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_108 = 0xffffffff;
            *(uint16_u *)&local_108[4] = 0xffff;
            sub_144dbce00(v8, 0, v7, local_108, 259);
        }
    }
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[12] = 0;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[36] = 0;
    *(uint64_u *)&local_148[48] = 0;
    *(uint32_u *)&local_148[60] = 0;
    sub_140501360(&g_14a922960, local_148);
    v9 = *(uint32_u *)&local_148[60];
    if (v9 == 0) {
        *(uint8_t *)&g_14a9229c5 = 1;
        return;
    }
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v10 = *(uint32_u *)&g_14a91d728;
        *(uint64_u *)&local_1b8[56] = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
        v11 = 0;
        for (;;) {
            v12 = (uint64_t)local_1b8 + v11;
            v13 = *(uint32_u *)(v12 + 120);
            v14 = *(uint32_u *)(v12 + 112);
            *(uint32_u *)(g_14a91d72c + ((uint64_t)v14 << 2)) = v10;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                v15 = *(uint32_u *)&g_1476b41e0;
                v16 = *(uint64_u *)&g_1476b41d8;
                v17 = *(uint32_u *)&g_1476b41e8;
                v18 = *(uint32_u *)&g_1476b41e4;
                v19 = (uint64_t)v14 << 5;
                v20 = *(uint64_u *)(g_1476b4258 + v19);
                v21 = *(uint64_u *)(g_1476b42f8 + v19);
                *(uint64_u *)local_108 = 0x3f80000000000001;
                *(uint32_u *)&local_108[8] = 0;
                *(uint64_u *)&local_108[16] = 0x3f80000000000001;
                *(uint32_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000001;
                *(uint32_u *)&local_108[40] = 0;
                *(uint64_u *)&local_108[48] = 0;
                *(uint64_u *)&local_108[64] = 0;
                *(uint64_u *)local_178 = v20;
                *(uint64_u *)&local_178[8] = v21;
                *(uint64_u *)&local_178[16] = 0;
                *(uint32_u *)&local_178[32] = v15;
                v22 = *(uint32_u *)&g_14a91d3ac;
                *(uint64_u *)&local_178[24] = v16;
                *(uint32_u *)&local_178[36] = v18;
                *(uint32_u *)&local_178[40] = v17;
                *(v256_u *)&local_108[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
                sub_144f41a30(&g_14a4dc080, local_108, v22, v14, 0xffffffff);
                sub_140501640(&g_14a4dc080, v3, local_178, local_108, (float)(int32_t)(*(uint32_u *)(v12 + 116) & 0xfffffff), 0, 0);
                v23 = (uint64_t)v14 << 3;
                *(uint32_u *)(g_1476b4220 + v23) = v18;
                *(uint32_u *)(g_1476b4224 + v23) = v17;
                v10 = *(uint32_u *)&g_14a91d728;
            }
            v11 = v11 + 12;
            if (*(uint64_u *)&local_1b8[56] == v11) {
                *(uint8_t *)&g_14a9229c5 = 1;
                return;
            }
        }
    }
    *(uint64_u *)&local_1b8[56] = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
    v24 = 0;
    do {
        v25 = (uint64_t)local_1b8 + v24;
        v26 = *(uint32_u *)(v25 + 120);
        v27 = *(uint32_u *)(v25 + 112);
        *(uint32_u *)(g_14a91d72c + (v27 << 2)) = *(uint32_u *)&g_14a91d728;
        if (v26 != 0) goto continue_b18;
        v28 = *(uint64_u *)&g_1476b41e4;
        v29 = v27 << 5;
        v30 = *(uint64_u *)(g_1476b4250 + v29);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)v2;
        *(uint64_u *)local_108 = v30;
        sub_144e96470(v31, v30 != 0, local_108, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = *(ptr_u *)v2;
        if (v32->f0x1237c_8 == 1) {
            v32->f0x1237c_8 = 0;
        }
        v33 = *(uint64_u *)(g_1476b42f0 + v29);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = *(ptr_u *)v2;
        }
        *(uint64_u *)local_108 = v33;
        sub_144e96470(v32, v33 != 0, local_108, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v34 == 1) {
            *(uint8_t *)v34 = 0;
        }
        *(uint64_u *)(g_1476b4220 + (v27 << 3)) = v28;
    continue_b18:
        v24 = v24 + 12;
    } while (*(uint64_u *)&local_1b8[56] != v24);
    *(uint8_t *)&g_14a9229c5 = 1;
    return;
}

void sub_140501340(struct s_140501340_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x33_8 == 1), 0)) {
        sub_1404f40b0(a1->f0xb0_64, a1->f0xb8_64); return;
    }
    return;
}

void sub_140501360(struct s_140501360_0 *a1, struct s_140501360_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8;
    void *v2, *v7, *v9;
    int32_t v4;

    a2->f0x3c_32 = 0;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 36;
    v3 = a1->f0x1c_32 - v1 + 5;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v3 % 5;
        v7 = v2 + (uint64_t)v6 * 12;
        if (__builtin_expect(!!(*(uint32_u *)(v7 + 4) == 0), 0)) {
            v8 = v4 + 1;
            a2->f0x3c_32 = v8;
            v9 = (void *)a2 + (int64_t)v4 * 12;
            *(uint32_u *)v9 = v6;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)v7;
            *(uint32_u *)(v9 + 8) = 0;
            v4 = v8;
        }
        v3 = v6 + 1;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

void sub_1405013e0(void)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;
    uint32_t v7, v10;
    uint32_t v8;
    struct s_1405013e0_35 *v9;
    float v11, v12, v13, v14;

    v1 = *(uint32_u *)&g_146a46030;
    v2 = (v1 << 11) + (v1 << 2);
    v3 = (void *)g_147c85950 + v2;
    if (__builtin_expect(!!(*(uint32_u *)v3 == 0), 1)) {
        return;
    }
    v4 = (void *)&g_147c85150 + v2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    VCALL(v5, 34)(v5, *(uint16_u *)&g_147c84648, v4, (int64_t)*(int32_u *)v3 << 4, 16);
    v6 = *(uint16_u *)&g_147c84646;
    *(uint32_u *)&g_147c84508 = *(uint32_u *)v3;
    VCALL(v5, 23)(v5, v6, &g_147c84508, 240);
    v7 = *(uint32_u *)v3;
    v8 = v7 + 63;
    v9 = *(ptr_u *)&g_14a91d388;
    v10 = (int32_t)(v8 > -1 ? (uint32_t)v8 : v7 + 126) >> 6;
    v11 = v9->f0x8_f32;
    if (v11 != 0.0f && v9->f0x4_32 != 0) {
        sub_1401298b0(v5, 1, __noarg);
        VCALL(v5, 17)(v5, 0);
        VCALL(v5, 44)(v5, v10, 1, 1);
        v9 = *(ptr_u *)&g_14a91d388;
    }
    v12 = v9->f0x2c_f32;
    if (v12 != 0.0f && v9->f0x28_32 != 0) {
        sub_1401298b0(v5, 1, __noarg);
        VCALL(v5, 17)(v5, 1);
        VCALL(v5, 44)(v5, v10, 1, 1);
        v9 = *(ptr_u *)&g_14a91d388;
    }
    v13 = v9->f0x50_f32;
    if (v13 != 0.0f && v9->f0x4c_32 != 0) {
        sub_1401298b0(v5, 1, __noarg);
        VCALL(v5, 17)(v5, 2);
        VCALL(v5, 44)(v5, v10, 1, 1);
        v9 = *(ptr_u *)&g_14a91d388;
    }
    v14 = v9->f0x74_f32;
    if (v14 != 0.0f && v9->f0x70_32 != 0) {
        sub_1401298b0(v5, 1, __noarg);
        VCALL(v5, 17)(v5, 3);
        VCALL(v5, 44)(v5, v10, 1, 1);
    }
    VCALL(v5, 21)(v5, *(uint16_u *)&g_147c84646); return;
}

void sub_140501640(struct s_140501640_0 *a1, void *a2, struct s_140501640_2 *a3, struct s_140501640_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v54;
    float v2;
    uint64_t v3, v4, v5, v20, v21, v22, v50, v53, v55, v56, v57;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v52;
    uint128_t v47;
    uint16_t v48, v49;
    struct s_140501640_48 *v51;
    uint8_t local_d8[128];
    uint8_t local_58[16];

    v1 = a6;
    *(v256_u *)&local_d8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
    v2 = 0.001f * as_f32(a5);
    *(uint64_u *)local_d8 = a3->f0x24_64;
    *(uint32_u *)&local_d8[8] = a3->f0x18_32;
    *(uint32_u *)&local_d8[12] = a3->f0x20_32;
    *(uint32_u *)&local_d8[112] = a1->f0x18_32;
    *(float_u *)&local_d8[116] = v2;
    *(uint32_u *)&local_d8[120] = v1;
    *(float_u *)&local_d8[124] = 0.001f * as_f32(a7);
    *(uint32_u *)&local_d8[104] = *(uint8_t *)((uint64_t)a1 + 0x4468b0);
    *(uint32_u *)&local_d8[108] = *(uint32_u *)((uint64_t)a1 + 0x4468b4);
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        VCALL(a2, 62)(a2, v3, 5, 0.001f);
    }
    v4 = a3->f0x8_64;
    if (v4 != 0) {
        VCALL(a2, 62)(a2, v4, 5);
    }
    v5 = a3->f0x10_64;
    if (v5 != 0) {
        VCALL(a2, 62)(a2, v5, 5);
    }
    if ((*(uint8_t *)((uint64_t)a1 + 0x4416a8) & 8) != 0) {
        *(uint128_u *)&local_d8[64] = *(uint128_u *)((void *)a4 + 48);
        v6 = (void *)a4->f0x50_64;
        if (v6 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v6, 1);
        }
        v7 = (void *)a4->f0x58_64;
        if (v7 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v7, 1);
        }
        v8 = (void *)a4->f0x60_64;
        if (v8 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v8, 1);
        }
        v9 = (void *)a4 + 16;
        *(uint128_u *)&local_d8[16] = *(uint128_u *)a4;
        v10 = (void *)a4->f0x68_64;
        if (v10 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v10, 1);
        }
        v11 = (void *)a4 + 32;
        *(uint128_u *)&local_d8[32] = *(uint128_u *)v9;
        v12 = (void *)a4->f0x70_64;
        if (v12 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v12, 1);
        }
        *(uint128_u *)&local_d8[48] = *(uint128_u *)v11;
        v13 = (void *)a4->f0x78_64;
        if (v13 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v13, 1);
        }
        *(uint128_u *)&local_d8[80] = *(uint128_u *)((void *)a4 + 64);
        v14 = (void *)a4->f0x80_64;
        if (v14 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v14, 1);
        }
        v15 = (void *)a4->f0x88_64;
        if (v15 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v15, 1);
        }
        v16 = (void *)a4->f0x90_64;
        if (v16 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v16, 1);
        }
        *(uint128_u *)&local_d8[16] = *(uint128_u *)a4;
        v17 = (void *)a4->f0x98_64;
        if (v17 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v17, 1);
        }
        *(uint128_u *)&local_d8[32] = *(uint128_u *)v9;
        v18 = (void *)a4->f0xa0_64;
        if (v18 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v18, 1);
        }
        *(uint128_u *)&local_d8[48] = *(uint128_u *)v11;
        v19 = (void *)a4->f0xa8_64;
        if (v19 != NULL) {
            VCALL(a2, 53)(a2, *(uint64_u *)v19, 1);
        }
        VCALL(a2, 53)(a2, *(uint64_u *)((uint64_t)a1 + 0x440fa0), 1);
        VCALL(a2, 53)(a2, *(uint64_u *)((uint64_t)a1 + 0x441030), 1);
    }
    v20 = a3->f0x0_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147ec87e8, v20);
    }
    v21 = a3->f0x10_64;
    if (v21 != 0) {
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147ec87ec, v21);
    }
    v22 = a3->f0x8_64;
    if (v22 != 0) {
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147ec87ea, v22);
    }
    v23 = (void *)a4->f0x50_64;
    if (v23 == NULL) {
        v24 = (void *)&g_14a958670;
    } else {
        v24 = (void *)(*(uint64_u *)v23 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec87fc, *(uint64_u *)(*(uint64_u *)v24 + 40));
    v25 = (void *)a4->f0x58_64;
    if (v25 == NULL) {
        v26 = (void *)&g_14a958670;
    } else {
        v26 = (void *)(*(uint64_u *)v25 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec87fe, *(uint64_u *)(*(uint64_u *)v26 + 40));
    v27 = (void *)a4->f0x60_64;
    if (v27 == NULL) {
        v28 = (void *)&g_14a958670;
    } else {
        v28 = (void *)(*(uint64_u *)v27 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8800, *(uint64_u *)(*(uint64_u *)v28 + 40));
    v29 = (void *)a4->f0x68_64;
    if (v29 == NULL) {
        v30 = (void *)&g_14a958670;
    } else {
        v30 = (void *)(*(uint64_u *)v29 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8802, *(uint64_u *)(*(uint64_u *)v30 + 40));
    v31 = (void *)a4->f0x70_64;
    if (v31 == NULL) {
        v32 = (void *)&g_14a958670;
    } else {
        v32 = (void *)(*(uint64_u *)v31 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8804, *(uint64_u *)(*(uint64_u *)v32 + 40));
    v33 = (void *)a4->f0x78_64;
    if (v33 == NULL) {
        v34 = (void *)&g_14a958670;
    } else {
        v34 = (void *)(*(uint64_u *)v33 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8806, *(uint64_u *)(*(uint64_u *)v34 + 40));
    v35 = (void *)a4->f0x80_64;
    if (v35 == NULL) {
        v36 = (void *)&g_14a958670;
    } else {
        v36 = (void *)(*(uint64_u *)v35 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8808, *(uint64_u *)(*(uint64_u *)v36 + 40));
    v37 = (void *)a4->f0x88_64;
    if (v37 == NULL) {
        v38 = (void *)&g_14a958670;
    } else {
        v38 = (void *)(*(uint64_u *)v37 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec880a, *(uint64_u *)(*(uint64_u *)v38 + 40));
    v39 = (void *)a4->f0x90_64;
    if (v39 == NULL) {
        v40 = (void *)&g_14a958670;
    } else {
        v40 = (void *)(*(uint64_u *)v39 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec880c, *(uint64_u *)(*(uint64_u *)v40 + 40));
    v41 = (void *)a4->f0x98_64;
    if (v41 == NULL) {
        v42 = (void *)&g_14a958670;
    } else {
        v42 = (void *)(*(uint64_u *)v41 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec880e, *(uint64_u *)(*(uint64_u *)v42 + 40));
    v43 = (void *)a4->f0xa0_64;
    if (v43 == NULL) {
        v44 = (void *)&g_14a958670;
    } else {
        v44 = (void *)(*(uint64_u *)v43 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8810, *(uint64_u *)(*(uint64_u *)v44 + 40));
    v45 = (void *)a4->f0xa8_64;
    if (v45 == NULL) {
        v46 = (void *)&g_14a958670;
    } else {
        v46 = (void *)(*(uint64_u *)v45 + 8);
    }
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8812, *(uint64_u *)(*(uint64_u *)v46 + 40));
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8814, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((uint64_t)a1 + 0x440fa0) + 8) + 40));
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147ec8816, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((uint64_t)a1 + 0x441030) + 8) + 40));
    v47 = a3->f0x20_32;
    v48 = *(uint16_u *)&g_147ec8832;
    v49 = *(uint16_u *)&g_147ec8830;
    v50 = (uint64_t)((((uint128_t)a3->f0x28_64 << 64) | a3->f0x20_64) >> 32);
    *(uint64_u *)local_58 = v50;
    *(uint64_u *)&local_58[8] = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_sitof32x4((uint128_t)a3->f0x18_64), (uint128_t)v50);
    sub_140501ea0(a2, v49, v48, *(uint64_u *)((uint64_t)a1 + 0x4416e0), (uint64_t)a1 + 0x441710, local_58, &local_d8[96], &local_d8[100]);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147ec882c, local_d8, 128);
    v51 = *(ptr_u *)((uint64_t)a1 + 0x4469a0);
    v52 = (void *)v51->f0xc60_64;
    v53 = ((uint32_t)-(int32_t)(a3->f0x8_64 == 0) | 3) + (uint32_t)((a3->f0x0_64 != 0) + ((uint64_t)(a3->f0x10_64 != 0) << 1)) + ((*(uint32_u *)(v51->f0xc68_64 + ((uint64_t)*(uint8_t *)((uint64_t)a1 + 0x4469a8) << 2)) >> 15) & 0x1ff);
    VCALL(a2, 12)(a2, *(uint64_u *)(v52 + ((uint64_t)*(uint8_t *)(v51->f0xc70_64 + v53 * 24 + 5) << 3)), v52, v53);
    v54 = a3->f0x18_32;
    VCALL(a2, 44)(a2, (v54 * v54 + 63) >> 6, 1, 1);
    v55 = a3->f0x0_64;
    if (__builtin_expect(!!(v55 != 0), 0)) {
        VCALL(a2, 62)(a2, v55, 1);
    }
    v56 = a3->f0x10_64;
    if (v56 != 0) {
        VCALL(a2, 62)(a2, v56, 1);
    }
    v57 = a3->f0x8_64;
    if (v57 != 0) {
        VCALL(a2, 62)(a2, v57, 1);
    }
    return;
}

void sub_140501e30(struct s_140501e30_0 *a1, struct s_140501e30_1 *a2, uint64_t a3)
{
    struct s_140501e30_32 *v1;
    struct s_140501e30_33 *v2;
    uint8_t v3;
    uint8_t local_8[6];

    if (a2 != NULL) {
        v1 = (struct s_140501e30_32 *)a2->f0x8_64;
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2 = (struct s_140501e30_33 *)a1->f0x8_64;
            v3 = v2->f0x12295_8;
            *(uint16_u *)&local_8[4] = a2->f0x1c_16;
            *(uint32_u *)local_8 = a2->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v1, local_8, (uint16_t)((uint32_t)a3 | (v3 == 0 ? (uint32_t)64 : 256)));
        }
    }
    return;
}

void sub_140501ea0(void *a1, uint32_t a2, uint32_t a3, struct s_1452e0230_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1452e0230_3 *v1;
    uint32_t v2, v3;
    uint8_t local_4048[4612];
    uint8_t local_2048[2052];

    __chkstk();
    v1 = (struct s_1452e0230_3 *)a6;
    memset(local_4048, 0, 4608);
    *(uint32_u *)&local_2048[2048] = 0;
    *(uint32_u *)&local_4048[4608] = 0;
    sub_1452e0230(a4, local_2048, local_4048, v1);
    sub_1452e0230(a5, local_2048, local_4048, v1);
    v2 = *(uint32_u *)&local_2048[2048];
    *(uint32_u *)a7 = v2;
    VCALL(a1, 34)(a1, a2, local_2048, (uint64_t)v2 << 4, 16);
    v3 = *(uint32_u *)&local_4048[4608];
    *(uint32_u *)a8 = v3;
    VCALL(a1, 34)(a1, a3, local_4048, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5), 36);
    return;
}
