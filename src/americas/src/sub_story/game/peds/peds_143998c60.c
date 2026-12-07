#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143e45d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1458925a0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef80.h"

int32_t sub_143998c60(uint64_t a1, struct s_143998c60_1 *a2)
{
    uint32_t v1, v3, v4, v7, v12, v17;
    struct s_143998c60_32 *v2;
    uint64_t v5, v9, v11, v13, v16, v22, v26, v28;
    uint128_t v6, v20, v21, v24, v25;
    void *v8;
    uint8_t v10, v27;
    bool v14;
    struct s_143998c60_33 *v15;
    struct s_1458925a0_0 *v18;
    v256_t v19, v23;
    uint8_t local_4b8[8];
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[12];
    uint8_t local_478[64];
    uint8_t local_438[256];
    uint8_t local_338[48];
    uint8_t local_308[256];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[146];

    local_490 = a1;
    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = a2->f0x3c_32;
    v5 = a2->f0x8_64;
    v6 = *(uint128_t *)((void *)a2 + 32);
    v7 = a2->f0x14_32;
    v8 = (void *)a2 + 96;
    local_4ac = a2->f0x4_32;
    v9 = a2->f0x48_64;
    local_4a0 = v4;
    local_498 = v5;
    local_4a8 = a2->f0x34_64;
    v10 = a2->f0x40_8;
    *(uint32_u *)local_478 = v1;
    v11 = a2->f0x50_64;
    *(uint32_u *)&local_478[4] = v7;
    *(uint128_t *)&local_478[16] = v6;
    *(uint64_u *)&local_478[32] = a2->f0x34_64;
    *(uint32_u *)&local_478[40] = a2->f0x3c_32;
    *(uint8_t *)&local_478[44] = v10;
    *(uint64_u *)&local_478[48] = v11;
    *(uint64_u *)&local_478[56] = 64;
    v12 = a2->f0x5c_32;
    v13 = (uint64_t)v12 << 2;
    v14 = v12 == 0;
    if (!v14) {
        *(uint64_u *)local_4b8 = v9;
        if (v12 >= 65) {
            *(uint32_u *)&local_478[56] = v12;
        }
        memcpy(local_438, v8, v13);
        v9 = *(uint64_u *)local_4b8;
        *(uint32_u *)&local_478[60] = v12;
    }
    *(uint32_u *)local_338 = v1;
    *(uint64_u *)&local_338[8] = v9;
    *(uint8_t *)local_4b8 = v10;
    *(uint64_u *)&local_338[16] = a2->f0x34_64;
    v15 = (struct s_143998c60_33 *)local_490;
    *(uint32_u *)&local_338[24] = a2->f0x3c_32;
    *(uint8_t *)&local_338[28] = v10;
    *(uint64_u *)&local_338[32] = v11;
    *(uint64_u *)&local_338[40] = 64;
    if (!v14) {
        if (v12 >= 65) {
            *(uint32_u *)&local_338[40] = v12;
        }
        memcpy(local_308, v8, v13);
        *(uint32_u *)&local_338[44] = v12;
    }
    v16 = local_498;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = local_4ac;
        if (v17 == 0) goto L_b17;
        v18 = *(ptr_u *)&g_14ab56d70;
        *(ptr_u *)local_148 = local_338;
        *(ptr_u *)&local_148[16] = (void *)sub_143999220;
        *(ptr_u *)&local_148[8] = (void *)sub_1439990e0;
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_148[24] = (void *)sub_143999280;
        *(ptr_u *)local_168 = local_478;
        *(ptr_u *)&local_168[8] = (void *)sub_143999290;
        *(ptr_u *)&local_168[16] = (void *)sub_1439993f0;
        *(ptr_u *)&local_168[24] = (void *)sub_143999460;
        v19 = *(v256_u *)((void *)v15 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)v15 + 80);
        *(v256_u *)local_e8 = v19;
        v20 = *(uint128_t *)((void *)v15 + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        v22 = sub_1427ac990(v18, v17, local_e8, 4, 0, 0, local_168, local_148, local_1e8, 0, 0, 0);
    } else {
        sub_14086e840(local_e8, v16, 4);
        v23 = *(v256_u *)((void *)v15 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)((void *)v15 + 80);
        *(v256_u *)local_e8 = v23;
        v24 = *(uint128_t *)((void *)v15 + 112);
        *(ptr_u *)local_108 = local_338;
        *(ptr_u *)&local_108[8] = (void *)sub_1439990e0;
        *(ptr_u *)&local_108[16] = (void *)sub_143999220;
        *(ptr_u *)&local_108[24] = (void *)sub_143999280;
        *(ptr_u *)local_128 = local_478;
        *(ptr_u *)&local_128[8] = (void *)sub_143999290;
        *(ptr_u *)&local_128[16] = (void *)sub_1439993f0;
        *(ptr_u *)&local_128[24] = (void *)sub_143999460;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        *(uint8_t *)&local_e8[145] = *(uint8_t *)&local_e8[145] | 3;
        *(uint8_t *)&local_e8[64] = 2;
        v22 = sub_141276fa0(local_e8, local_128, local_108, local_1c8, local_1a8);
    }
    if ((uint32_t)v22 != -1) {
        return v22;
    }
L_b17:
    *(ptr_u *)local_188 = local_e8;
    *(uint32_u *)local_e8 = v1;
    v26 = local_4a8;
    *(ptr_u *)&local_188[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_188[8] = (void *)sub_143999470;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
    v27 = *(uint8_t *)local_4b8;
    *(uint64_u *)local_488 = v26;
    *(uint32_u *)&local_488[8] = local_4a0;
    if ((uint8_t)sub_142778520(v15, local_488, v27, 1, v11, (void *)a2 + 88, local_188, local_208)   != 0) {
        v28 = sub_144eda820(v15->f0x9c_32);
        if (v28 != 0) {
            sub_145ebef80(v28);
        }
    }
    return 0xffffffff;
}

uint64_t sub_1439990e0(struct s_1439990e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439990e0_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v8;
    uint8_t v9;
    struct s_145ebef80_0 *v10;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return sub_14279dcb0((void *)a1 + 16, a1->f0x8_64);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_14279dcb0((void *)a1 + 16, a1->f0x8_64);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_14279dcb0((void *)a1 + 16, a1->f0x8_64);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_14279dcb0((void *)a1 + 16, a1->f0x8_64);
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    if (__builtin_expect(!!((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), *(uint32_u *)v7) != 0), 0)) {
        return sub_14279dcb0((void *)a1 + 16, a1->f0x8_64);
    }
    *(ptr_u *)local_38 = &local_6c;
    *(ptr_u *)&local_38[8] = (void *)sub_1439996c0;
    local_6c = v1;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v8 = a1->f0x20_64;
    v9 = a1->f0x1c_8;
    *(uint32_u *)&local_68[8] = a1->f0x18_32;
    *(uint64_u *)local_68 = a1->f0x10_64;
    v10 = (struct s_145ebef80_0 *)sub_142778520(v6, local_68, v9, 1, v8, (void *)a1 + 40, local_38, local_58);
    if ((uint8_t)(uint64_t)v10 != 0) {
        v10 = (struct s_145ebef80_0 *)sub_144eda820(*(uint32_u *)v7);
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v10 = (struct s_145ebef80_0 *)sub_145ebef80(v10);
        }
    }
    return (uint64_t)v10;
}

void sub_143999220(struct s_143999220_0 *a1, struct s_143999220_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x28_64 = 64;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 48;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 65) {
            a1->f0x28_32 = v1;
        }
        memcpy((void *)a1 + 48, v2, v3);
        a1->f0x2c_32 = v1;
    }
    return;
}

void sub_143999280(struct s_143999280_0 *a1)
{
    a1->f0x28_64 = 64;
    return;
}

uint64_t sub_143999290(struct s_143999290_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_143999290_33 *v2;
    struct s_143999290_32 *v3;
    void *v6;
    struct s_143999290_34 *v7;
    uint128_t v10;
    uint64_t v11;
    uint8_t v12;
    struct s_145ebef80_0 *v13;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143999290_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(uint8_t *)(a3 + 144) = 255;
    v6 = a3 + 148;
    *(uint8_t *)v6 = (*(uint8_t *)v6 & 0x3f) | 0x80;
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    *(uint32_u *)local_58 = a1->f0x0_32;
    *(uint32_u *)&local_58[4] = v9;
    *(uint32_u *)&local_58[8] = a2;
    *(uint32_u *)&local_58[12] = a1->f0x4_32;
    v10 = *(uint128_t *)((void *)a1 + 16);
    *(ptr_u *)&local_30[8] = (void *)sub_1439994c0;
    *(ptr_u *)local_30 = local_58;
    *(ptr_u *)&local_30[16] = (void *)sub_143999690;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[16] = v10;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v11 = a1->f0x30_64;
    v12 = a1->f0x2c_8;
    *(uint32_u *)&local_88[8] = a1->f0x28_32;
    *(uint64_u *)local_88 = a1->f0x20_64;
    v13 = (struct s_145ebef80_0 *)sub_142778520(v2, local_88, v12, 1, v11, (void *)a1 + 56, local_30, local_78);
    if ((uint8_t)(uint64_t)v13 != 0) {
        v13 = (struct s_145ebef80_0 *)sub_144eda820(v2->f0x9c_32);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v13 = (struct s_145ebef80_0 *)sub_145ebef80(v13);
        }
    }
    return (uint64_t)v13;
}

void sub_1439993f0(struct s_1439993f0_0 *a1, struct s_1439993f0_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 4) = *(v256_u *)((void *)a2 + 4);
    *(v256_u *)((void *)a1 + 24) = v1;
    a1->f0x38_64 = 64;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)a2 + 64;
        v4 = (uint64_t)v2 << 2;
        if (v2 >= 65) {
            a1->f0x38_32 = v2;
        }
        memcpy((void *)a1 + 64, v3, v4);
        a1->f0x3c_32 = v2;
    }
    return;
}

void sub_143999460(struct s_143999460_0 *a1)
{
    a1->f0x38_64 = 64;
    return;
}

void sub_143999470(void *a1)
{
    struct s_143999470_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_140fe83b0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == 0) {
        return;
    }
    sub_14098c490(v2 + 200); return;
}

void sub_1439994c0(struct s_1439994c0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v15, v18, v19, v26;
    struct s_1439994c0_32 *v2;
    void *v5, *v6, *v13, *v14, *v21, *v23;
    struct s_1439994c0_33 *v8;
    struct s_1439994c0_34 *v10;
    uint64_t v16, v20, v22, v25;
    uint128_t v17;
    struct s_1439994c0_35 *v24;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    if (__builtin_expect(!!((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), v7) != 0), 0)) {
        return;
    }
    v8 = (struct s_1439994c0_33 *)sub_140fe83b0(v7);
    if (v8 == NULL) {
        return;
    }
    sub_14098c490((void *)v8 + 200);
    v9 = a1->f0x4_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if (__builtin_expect(!!((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)), 0)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (void *)v8->f0x348_64;
    v15 = v8->f0x344_32;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = *(uint128_t *)((void *)a1 + 16);
        v18 = a1->f0x8_32;
        v19 = a1->f0xc_32;
        v20 = (uint64_t)v15 * 352;
        v21 = v13 + v11 * v10->f0x8_32;
        v22 = 0;
        do {
            v23 = v14 + v22;
            if (*(uint32_u *)(v23 + 16) != v18) goto continue_143999646;
            v24 = *(ptr_u *)(v21 + 32);
            if (v24 == NULL) {
                v25 = 0;
            } else {
                v25 = v24->f0x60_64;
            }
            *(uint64_u *)(v23 + 8) = v25;
            v26 = (uint32_t)(((uint64_t)v21 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v23 + 24) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            *(uint32_u *)(v23 + 20) = v19;
            *(uint128_t *)(v23 + 32) = v17;
        continue_143999646:
            v22 = v22 + 352;
        } while (v20 != v22);
        v16 = v8->f0x344_32;
        v14 = (void *)v8->f0x348_64;
    }
    sub_1427aa010(v16, v14, v6); return;
}

void sub_143999690(struct s_143999690_0 *a1, struct s_143999690_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

void sub_1439996c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1439996c0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_140fe83b0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                sub_14098c490(v6 + 200); return;
            }
        }
    }
    return;
}

int32_t sub_143999740(struct s_143999740_0 *a1, uint64_t a2, struct s_143999740_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v10, v13, v17, v19, v26, v27, v29, v32, v34, v37, v38, v39, v40, v41, v42, v45, v50,
        v52, v58, v59, v60, v65, v66;
    struct s_140995ab0_2 *v2, *v46, *v49;
    uint8_t v3, v23, v25;
    uint32_t v4, v6, v11, v21, v28, v30, v35, v36, v43, v44, v47, v48, v64;
    bool v5;
    void *v7, *v9, *v20, *v51, *v53, *v54, *v56, *v57, *v61, *v63;
    struct s_143999740_32 *v8, *v12;
    struct s_143999740_33 *v14;
    uint16_t v15;
    struct s_143999740_34 *v16, *v18;
    struct s_143999740_35 *v22;
    struct s_143999740_36 *v24;
    v256_t v31, v33, v55, v62;
    uint8_t local_5a08[168];
    uint8_t local_5960[8];
    uint8_t local_5958[256];
    uint8_t local_5858[22528];

    __chkstk();
    *(uint64_u *)&local_5a08[48] = a2;
    *(uint64_u *)&local_5a08[56] = a4;
    v1 = a7;
    v2 = (struct s_140995ab0_2 *)a1->f0x348_64;
    sub_140995ab0((void *)a1 + 816, (uint64_t)a1->f0x334_32 * 352 + a1->f0x338_64, v2, (void *)v2 + (uint64_t)a1->f0x344_32 * 352);
    v3 = v1 == 0;
    v4 = a3->f0x18c_32;
    v5 = (uint64_t)local_5960 == v1;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = a3->f0x274_32;
        v7 = (void *)a3->f0x190_64;
        v8 = (struct s_143999740_32 *)a3->f0x278_64;
        *(uint32_u *)&local_5a08[32] = 0;
        *(uint8_t *)&local_5a08[40] = v3 | v5;
        *(uint64_u *)&local_5a08[64] = v1 + 8;
        v9 = v7 + (uint64_t)v4 * 24;
        v10 = (uint64_t)v6 << 7;
        do {
            if (v6 == 0) goto continue_b24;
            v11 = *(uint32_u *)v7;
            v12 = v8;
            v13 = v10;
            for (;;) {
                if (v12->f0x50_32 == v11) break;
                if (v13 == 128) goto continue_b24;
                v12 = (void *)v12 + 128;
                v13 = v13 - 128;
            }
            if (v12->f0x0_32 == 0) goto continue_b24;
            v14 = (struct s_143999740_33 *)sub_143e45df0(v12);
            if (v14 == NULL) goto continue_b24;
            v15 = v14->f0x10_16;
            if (v15 == 0) goto continue_b24;
            v16 = (struct s_143999740_34 *)v14->f0x8_64;
            v17 = v15;
            v18 = v16;
            do {
                v19 = v17 >> 1;
                v20 = (void *)v18 + (v19 << 4);
                v21 = *(uint32_u *)v20;
                v17 = v21 > 0x981b9523 ? v19 : ~v19 + v17;
                v18 = (struct s_143999740_34 *)(v21 < 0x981b9524 ? (uint64_t)v20 + 16 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v15 << 4) || v18->f0x0_32 != 0x981b9524) goto continue_b24;
            v22 = (struct s_143999740_35 *)v18->f0x8_64;
            *(uint64_u *)&local_5a08[72] = v22->f0x8_64;
            *(uint64_u *)&local_5a08[96] = 0xffffffff;
            *(uint32_u *)&local_5a08[104] = 0x1ffff;
            *(uint128_t *)&local_5a08[112] = 0;
            *(uint8_t *)&local_5a08[128] = 0;
            sub_1451e87f0(&local_5a08[132]);
            *(uint8_t *)&local_5a08[144] = 2;
            v23 = a5;
            *(uint128_u *)&local_5a08[152] = 0;
            *(uint64_u *)local_5960 = 0;
            *(uint32_u *)local_5960 = 64;
            *(uint32_u *)&local_5a08[80] = v12->f0x50_32;
            *(uint32_u *)&local_5a08[84] = v22->f0x10_32;
            *(uint64_u *)&local_5a08[88] = *(uint64_u *)&local_5a08[72];
            *(uint128_t *)&local_5a08[112] = *(uint128_t *)((void *)v22 + 32);
            v24 = *(ptr_u *)&local_5a08[56];
            v25 = *(uint8_t *)&local_5a08[40];
            *(uint32_u *)&local_5a08[100] = v22->f0x14_32;
            *(uint32_u *)&local_5a08[140] = v24->f0x8_32;
            v26 = a6;
            *(uint64_u *)&local_5a08[132] = v24->f0x0_64;
            v27 = *(uint64_u *)&local_5a08[48];
            *(uint8_t *)&local_5a08[144] = v23;
            *(uint64_u *)&local_5a08[152] = v27;
            *(uint64_u *)&local_5a08[160] = v26;
            if (v25 != 0) {
                v1 = 0;
            } else {
                v28 = *(uint32_u *)(a7 + 4);
                if (v28 == 0) {
                    v1 = 0;
                } else {
                    if (v28 >= 65) {
                        *(uint32_u *)local_5960 = v28;
                    }
                    memcpy(local_5958, *(uint64_u *)&local_5a08[64], (uint64_t)v28 << 2);
                    *(uint32_u *)&local_5960[4] = v28;
                    v1 = v28;
                }
            }
            v29 = *(uint64_u *)&local_5a08[96];
            v30 = *(uint32_u *)&local_5a08[104];
            v31 = *(v256_u *)&local_5a08[136];
            v32 = (uint64_t)local_5a08 + (uint64_t)*(uint32_u *)&local_5a08[32] * 352;
            *(uint128_t *)(v32 + 432) = *(uint128_t *)&local_5a08[80];
            v33 = *(v256_u *)&local_5a08[112];
            *(uint64_u *)(v32 + 448) = v29;
            *(uint32_u *)(v32 + 456) = v30;
            *(v256_u *)(v32 + 488) = v31;
            *(v256_u *)(v32 + 464) = v33;
            v34 = v32 + 520;
            *(uint64_u *)v34 = 64;
            if ((uint32_t)v1 != 0) {
                if ((uint32_t)v1 >= 65) {
                    *(uint32_u *)v34 = v1;
                }
                memcpy(v32 + 528, local_5958, (uint64_t)(uint32_t)v1 << 2);
                *(uint32_u *)(v32 + 524) = v1;
            }
            *(uint32_u *)&local_5a08[32] = *(uint32_u *)&local_5a08[32] + 1;
        continue_b24:
            v7 = v7 + 24;
        } while (v7 != v9);
        v35 = *(uint32_u *)&local_5a08[32];
        v36 = (v1 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
        if (__builtin_expect(!!(v35 == 0), 0)) {
            sub_14098c490((void *)a1 + 200);
            return v36;
        }
        v37 = a1->f0x8_64;
        *(uint32_u *)&local_5a08[48] = v36;
        v38 = (uint64_t)v35 * 352;
        v39 = v37 & 0xfffffffffffffff0;
        v40 = (uint64_t)local_5a08 + v38 + 432;
        *(uint64_u *)&local_5a08[40] = v38;
        *(uint64_u *)&local_5a08[56] = v39;
        *(uint64_u *)&local_5a08[32] = v40;
        v41 = (uint64_t)local_5858;
        do {
            v42 = sub_143998c60(v39, v41);
            v43 = *(uint32_u *)v41;
            *(uint128_t *)&local_5a08[80] = 0;
            *(uint64_u *)&local_5a08[100] = 0x1ffff00000000;
            *(uint128_t *)&local_5a08[112] = 0;
            *(uint8_t *)&local_5a08[128] = 0;
            sub_1451e87f0(&local_5a08[132]);
            *(uint8_t *)&local_5a08[144] = 2;
            *(uint128_u *)&local_5a08[152] = 0;
            *(uint64_u *)local_5960 = 0;
            *(uint32_u *)local_5960 = 64;
            *(uint32_u *)&local_5a08[80] = v43;
            *(uint32_u *)&local_5a08[96] = v42;
            v44 = a1->f0x344_32;
            if (v44 != a1->f0x340_32) {
                v45 = v44;
                v46 = (struct s_140995ab0_2 *)a1->f0x348_64;
            } else {
                v47 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                v46 = (struct s_140995ab0_2 *)sub_144d9c140(16, (uint64_t)v47 * 352);
                v48 = a1->f0x344_32;
                v49 = (struct s_140995ab0_2 *)a1->f0x348_64;
                if (v48 != 0) {
                    v50 = (uint64_t)v48 * 352;
                    v51 = (void *)v49 + 96;
                    v52 = 0;
                    do {
                        v53 = (void *)v46 + v52;
                        if (v53 == NULL) goto continue_b36;
                        v54 = v51 + v52;
                        *(uint64_u *)(v53 + 16) = *(uint64_u *)(v54 - 80);
                        *(uint128_t *)v53 = *(uint128_t *)(v54 - 96);
                        *(uint32_u *)(v53 + 24) = *(uint32_u *)(v54 - 72);
                        v55 = *(v256_u *)(v54 - 64);
                        *(v256_u *)(v53 + 56) = *(v256_u *)(v54 - 40);
                        *(v256_u *)(v53 + 32) = v55;
                        v56 = v53 + 88;
                        *(uint64_u *)v56 = 64;
                        v57 = v54 - 8;
                        v58 = *(uint64_u *)v57;
                        if ((((uint32_t)v58 > 64) | ((uint32_t)(v58 >> 32) == 0)) != 0) {
                            v59 = v58;
                        } else {
                            if ((uint32_t)(v58 >> 32) >= 65) {
                                *(uint32_u *)v56 = (uint32_t)(v58 >> 32);
                            }
                            memcpy(v53 + 96, v54, (uint64_t)(uint32_t)(v58 >> 32) << 2);
                            v59 = *(uint64_u *)v57;
                        }
                        *(uint64_u *)v56 = v59;
                        *(uint64_u *)v57 = 64;
                    continue_b36:
                        v52 = v52 + 352;
                    } while (v50 != v52);
                    v60 = 0;
                    do {
                        *(uint64_u *)((void *)v49 + v60 + 88) = 64;
                        v60 = v60 + 352;
                    } while (v50 != v60);
                    v49 = (struct s_140995ab0_2 *)a1->f0x348_64;
                    v39 = *(uint64_u *)&local_5a08[56];
                }
                if (v49 != NULL) {
                    sub_144d9c130(v49);
                }
                a1->f0x348_64 = (uint64_t)v46;
                a1->f0x340_32 = v47;
                v45 = a1->f0x344_32;
                v40 = *(uint64_u *)&local_5a08[32];
            }
            a1->f0x344_32 = v45 + 1;
            if (v46 == NULL) goto continue_b49;
            v61 = (void *)v46 + (uint64_t)(uint32_t)v45 * 352;
            *(uint64_u *)(v61 + 16) = *(uint64_u *)&local_5a08[96];
            *(uint128_t *)v61 = *(uint128_t *)&local_5a08[80];
            *(uint32_u *)(v61 + 24) = *(uint32_u *)&local_5a08[104];
            v62 = *(v256_u *)&local_5a08[112];
            *(v256_u *)(v61 + 56) = *(v256_u *)&local_5a08[136];
            *(v256_u *)(v61 + 32) = v62;
            v63 = v61 + 88;
            *(uint64_u *)v63 = 64;
            v64 = *(uint32_u *)&local_5960[4];
            if (v64 == 0) goto continue_b49;
            if (v64 >= 65) {
                *(uint32_u *)v63 = v64;
            }
            memcpy(v61 + 96, local_5958, (uint64_t)v64 << 2);
            *(uint32_u *)(v61 + 92) = v64;
        continue_b49:
            v41 = v41 + 352;
        } while (v41 != v40);
        v65 = *(uint64_u *)&local_5a08[40];
        v66 = 0;
        do {
            *(uint64_u *)(local_5a08 + v66 + 520) = 64;
            v66 = v66 + 352;
        } while (v65 != v66);
        return *(uint32_u *)&local_5a08[48];
    }
    v36 = 0;
    sub_14098c490((void *)a1 + 200);
    return v36;
}
