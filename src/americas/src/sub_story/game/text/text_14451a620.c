#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14451a620(uint8_t a1, struct s_14451a620_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v7;
    struct s_140a51600_1 *v3;
    void *v4;
    uint128_t v5;
    uint32_t v6;
    struct s_1452e2b10_0 *v8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[269];
    uint8_t local_88[72];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_1a8 = v1;
    *(uint64_u *)&local_1a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_140a51600_1 *)sub_140350170(local_1a8);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a5;
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_1a8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[96] = 0x1ffff;
    *(uint128_u *)&local_1a8[100] = 0;
    *(uint128_u *)&local_1a8[112] = 0;
    *(uint32_u *)&local_1a8[128] = 0xffffff;
    *(uint8_t *)&local_1a8[268] = 0;
    *(uint128_u *)&local_1a8[136] = 0;
    *(uint32_u *)&local_1a8[152] = 0;
    *(uint128_t *)&local_1a8[160] = 0;
    *(uint8_t *)&local_1a8[176] = 0;
    *(uint128_u *)&local_1a8[184] = 0;
    *(uint8_t *)&local_1a8[200] = 0;
    *(uint32_u *)&local_1a8[224] = 0;
    *(uint128_t *)&local_1a8[208] = 0;
    *(uint128_t *)&local_1a8[240] = 0;
    *(uint64_u *)&local_1a8[256] = 0;
    sub_144fdb460(local_1a8);
    sub_140a51600(local_1a8, v3);
    sub_145224aa0(local_88, v3);
    v5 = *(uint128_u *)v4;
    v6 = a6;
    local_1b8 = *(uint128_t *)a4;
    local_1c8 = v5;
    sub_14451a7d0(a1, local_88, local_1a8, a3, &local_1b8, &local_1c8, v6, 0);
    v7 = *(uint64_u *)&local_1a8[256];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(ptr_u *)&local_1a8[240];
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_1a8[232]);
    }
    return;
}

void sub_14451a7d0(uint8_t a1, struct s_145311e80_0 *a2, struct s_14451a7d0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1;
    struct s_14451a7d0_32 *v2;
    struct s_14451a7d0_33 *v3;
    struct s_14451a7d0_34 *v4;
    struct s_14361eaf0_0 *v5;
    void *v6;
    struct s_140a51600_1 *v7;
    struct s_14361f040_1 *v8;
    uint32_t v9;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a6;
    v2 = (struct s_14451a7d0_32 *)sub_1404b0330(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14451a7d0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14451a7d0_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14361eaf0_0 *)v4->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    if (v1 == 0) {
        v6 = (void *)a5;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
            sub_1451b9ca0((void *)a3 + 48, v6);
            if (a3->f0xb0_8 != 2) {
                a3->f0xb0_8 = 2;
            }
        }
    } else {
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v7 = (struct s_140a51600_1 *)sub_140350170(local_48);
            if (v7 != NULL) {
                sub_140a51600(a3, v7);
            }
        }
    }
    v8 = (struct s_14361f040_1 *)sub_143622f00(a4);
    if (v8 != NULL) {
        v9 = a7;
        *(uint32_u *)local_48 = v9 != 0 ? v9 : 0xb013a;
        if ((uint8_t)sub_145311e80(a2) != 0) {
            sub_143622cf0(v5, v8, a2, a3, local_48, a8);
        }
    }
    return;
}

void sub_14451a930(uint32_t a1, struct s_14451a930_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v4, v7;
    void *v2;
    uint64_t v5, v8;
    uint128_t v6;
    struct s_1452e2b10_0 *v9;
    uint64_t local_208;
    uint32_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[64];
    uint8_t local_178[44];
    uint8_t local_148[221];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return;
    }
    v1 = a7;
    v2 = (void *)a5;
    local_200 = a2->f0x8_32;
    local_208 = a2->f0x0_64;
    *(uint64_u *)local_1c8 = a2->f0x0_64;
    v3 = a2->f0x8_32;
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[40] = 0;
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[48] = 0x1ffff;
    *(uint128_u *)&local_148[52] = 0;
    *(uint128_u *)&local_148[64] = 0;
    *(uint32_u *)&local_148[80] = 0xffffff;
    *(uint8_t *)&local_148[220] = 0;
    *(uint128_u *)&local_148[88] = 0;
    *(uint32_u *)&local_148[104] = 0;
    *(uint128_t *)&local_148[112] = 0;
    *(uint8_t *)&local_148[128] = 0;
    *(uint8_t *)&local_148[152] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint32_u *)&local_148[176] = 0;
    *(uint128_t *)&local_148[192] = 0;
    *(uint64_u *)&local_148[208] = 0;
    *(uint32_u *)&local_1c8[8] = v3;
    *(uint32_u *)&local_1c8[12] = 0;
    sub_144fdb460(local_178);
    sub_1451b9ca0(local_148, local_1c8);
    v4 = local_200;
    v5 = local_208;
    *(uint8_t *)&local_148[128] = 2;
    *(uint32_u *)&local_1d8[8] = v4;
    *(uint64_u *)local_1d8 = v5;
    *(uint32_u *)&local_1d8[12] = 0;
    sub_14060d1c0(local_1b8, local_1d8);
    v6 = *(uint128_u *)v2;
    v7 = a6;
    local_1e8 = *(uint128_t *)a4;
    local_1f8 = v6;
    sub_14451a7d0((uint8_t)a1, local_1b8, local_178, a3, &local_1e8, &local_1f8, v7, v1);
    v8 = *(uint64_u *)&local_148[208];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(ptr_u *)&local_148[192];
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_148[184]);
    }
    return;
}
