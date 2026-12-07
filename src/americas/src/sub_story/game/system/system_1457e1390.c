#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e1390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/task/ai_1449f1050.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_1457e1390(struct class_1466ae8a0 *a1)
{
    struct s_1457e1390_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v8;
    struct s_1452dfc40_1 *v5;
    struct s_1457e1390_33 *v7;
    uint64_t v9;
    uint128_t local_118;
    uint8_t local_100[212];

    v1 = (struct s_1457e1390_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 688;
    local_118 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0 ? (uint64_t)v2 : (uint64_t)a1 + 608);
    sub_1453e5ef0(a1, 10.0f);
    v3 = a1->f0x140_32;
    if (((uint8_t)v3 & 1) == 0) {
        v4 = v3 | 0x1000001;
    } else {
        v4 = v3 | 0x1000000;
    }
    if ((~v3 & 0x1000001) != 0) {
        a1->f0x140_32 = v4;
    }
    *(v256_u *)&local_100[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[40] = 0;
    *(ptr_u *)local_100 = (void *)&g_146714220;
    *(uint128_u *)&local_100[48] = 0;
    *(uint32_u *)&local_100[64] = 3;
    *(uint128_u *)&local_100[72] = 0;
    *(uint32_u *)&local_100[88] = 0;
    *(uint8_t *)&local_100[100] = 0;
    *(uint128_u *)&local_100[104] = 0;
    *(uint32_u *)&local_100[120] = 0;
    *(uint8_t *)&local_100[132] = 0;
    *(uint128_u *)&local_100[136] = 0;
    *(uint32_u *)&local_100[152] = 0;
    *(uint8_t *)&local_100[164] = 0;
    *(uint128_u *)&local_100[168] = 0;
    *(uint128_u *)&local_100[192] = 0;
    *(uint32_u *)&local_100[208] = 3;
    *(uint64_u *)&local_100[124] = 0xbf800000;
    *(uint8_t *)&local_100[184] = 1;
    *(uint64_u *)&local_100[92] = 0xbf800000;
    *(uint64_u *)&local_100[156] = 0x41200000;
    sub_141b7e470(local_100, 1);
    v5 = (struct s_1452dfc40_1 *)sub_141945420(v1, &local_118, 0x1020001, 10.0f, local_100);
    v6 = v1->f0x9c_32;
    v7 = (struct s_1457e1390_33 *)sub_144e24670(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_1408a3bd0((void *)v7 + 3272, 30, 0);
        v7->f0xe89_8 = v7->f0xe89_8 | 2;
        v8 = v1->f0x9c_32;
    }
    v1->f0xec_8 = v1->f0xec_8 | 0x40;
    v9 = sub_144db7a10(v8) + 546;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 0x80;
    sub_14020d670(a1, v5, 0);
    return;
}
