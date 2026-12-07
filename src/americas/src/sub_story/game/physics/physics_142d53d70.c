#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d53d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd70.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d51dc0.h"
#include "americas/src/sub_story/game/peds/peds_142d51de0.h"
#include "americas/src/sub_story/game/peds/peds_142d51e10.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142d53d70(struct s_142d53d70_0 *a1, struct s_142d53d70_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_14205dd70(a2->f0x9c_32) != 0) {
        return;
    }
    if (a3 == 0xaf37b3b4 || a3 == 0x6abf7836 || a3 == 0xc2fd74e5) {
        sub_142d53de0(a1, a2, 2); return;
    }
    return;
}

int32_t sub_142d53de0(struct s_142d53de0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_142d53de0_32 *v2;
    uint32_t v3, v4, v6, v8, v9;
    uint64_t v5, v7, v10;
    uint32_t local_26c;
    uint8_t local_268[10];
    uint8_t local_258[9];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[228];
    uint8_t local_e8[68];

    if ((uint8_t)sub_1452e9060(88) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32028) == 0) {
        return 0;
    }
    local_26c = 0xa9297b1a;
    sub_1407d1e30(local_208);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)&g_14a94ae78;
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_208[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_e8[16] = 0xa9297b1a;
    v6 = *(uint32_u *)&g_14a94b13c;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(ptr_u *)local_258 = a2;
    *(uint8_t *)&local_258[8] = a3;
    *(ptr_u *)local_228 = local_258;
    *(ptr_u *)&local_228[8] = (void *)sub_142d51dc0;
    *(uint32_u *)&local_e8[64] = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    *(ptr_u *)&local_228[24] = (void *)sub_140004380;
    *(ptr_u *)local_268 = a2;
    *(ptr_u *)&local_228[16] = (void *)sub_1408d04c0;
    *(uint8_t *)&local_268[8] = a3;
    *(ptr_u *)local_248 = local_268;
    *(uint8_t *)&local_268[9] = 0;
    *(ptr_u *)&local_248[8] = (void *)sub_142d51de0;
    *(ptr_u *)&local_248[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    v8 = (uint32_t)sub_142d51e10(&local_26c, local_208, a1, local_248, local_228);
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
    if (v8 != 0) {
        sub_141774140(&g_147c32028, *(uint32_u *)&g_14a94b25c, *(uint32_u *)&g_14a94af6c);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] == 0) {
        return v9;
    }
    v10 = *(uint64_u *)&local_208[216];
    if (v10 == 0) {
        return v9;
    }
    sub_144d9c130(v10);
    return v9;
}

void sub_142d53fc0(struct s_142d53fc0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0 && a4 == 0 && *(uint32_u *)&g_14a94b0f4 <= a3) {
        if ((uint8_t)sub_142d54030(a1, a2) == 0) {
            sub_141774140(&g_147c320ac, *(uint32_u *)&g_14a94b26c, *(uint32_u *)&g_14a94af8c); return;
        }
    }
    return;
}

int32_t sub_142d54030(struct s_142d54030_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_142d54030_32 *v2;
    uint32_t v3, v4, v6, v8, v9;
    uint64_t v5, v7, v10;
    uint32_t local_25c;
    uint8_t local_258[10];
    uint8_t local_248[9];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if ((uint8_t)sub_140518cb0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320ac) == 0) {
        return 0;
    }
    local_25c = 0x4a8213fe;
    sub_1407d1e30(local_1f8);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)&g_14a94ae80;
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0x4a8213fe;
    v6 = *(uint32_u *)&g_14a94b144;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(uint64_u *)local_248 = a2;
    *(uint8_t *)&local_248[8] = 3;
    *(ptr_u *)local_218 = local_248;
    *(ptr_u *)&local_218[8] = (void *)sub_142d51dc0;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
    *(uint64_u *)local_258 = a2;
    *(ptr_u *)local_238 = local_258;
    *(uint16_u *)&local_258[8] = 259;
    *(ptr_u *)&local_238[8] = (void *)sub_142d54200;
    *(ptr_u *)&local_238[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_238[24] = (void *)sub_140004380;
    v8 = (uint32_t)sub_142d51e10(&local_25c, local_1f8, a1, local_238, local_218);
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
    if (v8 != 0) {
        sub_141774140(&g_147c320ac, *(uint32_u *)&g_14a94b268, *(uint32_u *)&g_14a94af88);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return v9;
    }
    v10 = *(uint64_u *)&local_1f8[216];
    if (v10 == 0) {
        return v9;
    }
    sub_144d9c130(v10);
    return v9;
}

int32_t sub_142d54200(struct s_142d54200_0 *a1, struct s_142d54200_1 *a2, struct s_142d54200_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_140051b90(a2->f0x20_64) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1439a7d50(a3->f0xb7c_32, a3->f0xb80_8, a1->f0x0_64, a1->f0x8_8, a1->f0x9_8);
    }
    return v1;
}

int32_t sub_142d54250(struct s_142d54250_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a5;
    v2 = sub_144da28f0(a1->f0x9c_32);
    if ((uint8_t)v2 != 0 && a4 != 0 && v1 == 0 && *(uint32_u *)&g_14a94b424 <= a3) {
        v2 = sub_142d53de0(a1, a2, 3);
        if ((uint8_t)v2 == 0) {
            v2 = sub_1452e9040(*(uint32_u *)&g_147c32028);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                v3 = *(uint32_u *)&g_14a94b260 + *(uint32_u *)&g_14abbef40;
                *(uint32_u *)&g_147c32028 = v3;
                v2 = v3;
            }
        }
    }
    return v2;
}
