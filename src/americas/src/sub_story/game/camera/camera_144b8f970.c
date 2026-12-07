#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144b8f970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_142140150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

void sub_144b8f970(struct s_144b8f970_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v15;
    uint64_t v2, v12, v17, v18, v19, v20, v21, v22, v27, v28;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v10, *v11, *v13, *v14, *v16, *v23;
    struct s_144b8f970_33 *v24;
    uint8_t v25;
    uint128_t v26;
    uint8_t local_dd9;
    uint64_t local_dd8;
    uint64_t local_dd0;
    uint8_t local_dc8[1264];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_dd9 = a4;
    local_dd0 = (uint64_t)a3;
    *(uint8_t *)&local_8d8[16] = 12;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1264);
    } else {
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        v1 = *(uint32_u *)&local_dc8[36];
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, &local_dc8[40], v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc8[1064];
        v4 = *(v256_u *)&local_dc8[1141];
        v5 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_dc8[1096];
        v6 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1980;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint128_t *)&local_dc8[16] = 0;
    *(uint32_u *)&local_dc8[44] = 0;
    *(uint8_t *)&local_dc8[48] = 0;
    *(uint64_u *)&local_dc8[36] = 0x41200000;
    *(uint64_u *)&local_dc8[80] = 0;
    *(uint8_t *)&local_dc8[88] = 0;
    *(ptr_u *)local_dc8 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_dc8[116] = 0;
    v9 = (void *)a1 + 128;
    v10 = (void *)a1 + 32;
    *(uint64_u *)&local_dc8[72] = 0x3000001400;
    sub_140e879a0(*(uint64_u *)a2, v10, v9);
    v11 = (void *)a1 + 80;
    sub_140e87940(v11);
    v12 = *(uint64_u *)a2;
    v13 = (void *)a1 + 96;
    local_dd8 = (uint64_t)a2;
    sub_140004b40(v13);
    v14 = (void *)a1->f0x58_64;
    v15 = a1->f0x54_32;
    if (v15 == 0) {
        v16 = v14;
    } else {
        v17 = (uint64_t)v15 << 3;
        v18 = v17 - 8;
        v19 = 0;
        for (;;) {
            v16 = v14 + v19;
            if (*(uint64_u *)v16 == v12) break;
            v19 = v19 + 8;
            if (v17 == v19) goto L_b19;
        }
        if (v18 != v19) {
            v20 = v19 + 8;
            do {
                v21 = *(uint64_u *)(v14 + v20);
                if (v21 != v12) {
                    *(uint64_u *)v16 = v21;
                    v16 = v16 + 8;
                }
                v20 = v20 + 8;
            } while (v17 != v20);
        }
    }
    v22 = (uint64_t)v15 << 3;
    v23 = v14 + v22;
    if (v16 != v23) {
        memmove(v16, v23, v22 + a1->f0x58_64 - (uint64_t)v23);
        a1->f0x54_32 = a1->f0x54_32 - (uint32_t)(((uint64_t)v23 - (uint64_t)v16) >> 3);
    }
L_b19:
    sub_144d9dab0(v13);
    v24 = (struct s_144b8f970_33 *)local_dd8;
    v25 = local_dd9;
    *(ptr_u *)&local_dc8[64] = v10;
    *(ptr_u *)&local_dc8[56] = v9;
    *(ptr_u *)&local_dc8[8] = v11;
    *(uint8_t *)&local_dc8[88] = *(uint8_t *)&local_dc8[88] | 0x20;
    *(uint128_t *)&local_dc8[96] = *(uint128_t *)v24->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_140e87920)(local_dd0, __noarg, v25,   &v26);
    *(uint32_u *)&local_dc8[112] = v26;
    v27 = sub_140fef080(local_8d8, local_dc8);
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xfd) | ((uint8_t)v27 << 1);
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v28 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return;
}
