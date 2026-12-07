#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140da0300.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"
#include "americas/src/sub_story/game/audio/audio_1455af940.h"
#include "americas/src/sub_story/game/peds/peds_1455cc120.h"

int32_t sub_140da0300(void *a1, uint8_t a2)
{
    uint32_t v1, v8, v14;
    uint64_t v2, v3, v6, v9, v12;
    void *v4, *v5, *v7, *v10, *v11, *v13;
    struct s_140da0300_32 *v15;

    if ((uint8_t)sub_144e3ee00(*(uint32_u *)a1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    v2 = sub_1451e17c0(v1);
    if ((((v1 & 0x1fffffff) == 0) | (uint8_t)sub_1455af940((uint8_t)v2, a2) | ((uint8_t)v2 == 4)) != 0) {
        return 0;
    }
    v3 = (uint64_t)*(uint32_u *)sub_140037af0(v1) & 0x3ffff;
    if (v3 == 0) {
        v4 = (void *)&g_1498cc220;
    } else {
        v5 = *(ptr_u *)&g_1498cc2d8;
        v6 = (uint32_t)(v3 * 3) << 4;
        for (;;) {
            v7 = v5 + v6;
            v8 = (((uint32_t)*(uint8_t *)(v7 - 12) & 3) << 16) | *(uint16_u *)(v7 - 16);
            if (v8 == 0) break;
            v6 = (uint64_t)v8 * 48;
            v3 = v8;
        }
        v4 = v5 + v3 * 48 - 10;
    }
    if (sub_144dee900(v4) == 0) {
        return 0;
    }
    v9 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)a1) & 0x3ffff;
    if (v9 == 0) {
        v10 = (void *)&g_1498cc220;
    } else {
        v11 = *(ptr_u *)&g_1498cc2d8;
        v12 = (uint32_t)(v9 * 3) << 4;
        for (;;) {
            v13 = v11 + v12;
            v14 = (((uint32_t)*(uint8_t *)(v13 - 12) & 3) << 16) | *(uint16_u *)(v13 - 16);
            if (v14 == 0) break;
            v12 = (uint64_t)v14 * 48;
            v9 = v14;
        }
        v10 = v11 + v9 * 48 - 10;
    }
    v15 = (struct s_140da0300_32 *)sub_144dee900(v10);
    return sub_1455cc120(v15->f0x0_32, v15->f0x6_16, a2);
}
