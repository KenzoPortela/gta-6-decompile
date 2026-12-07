#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142218f50.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148f70.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/system/system_142218e40.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"

int8_t sub_142218f50(void *a1, struct s_142218f50_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v9;
    uint64_t v7, v8, v10, v11;
    uint8_t local_2b8[64];
    uint128_t local_278;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[6];

    if (a1 == NULL) {
        sub_141499b60(a2);
        return 0;
    }
    v1 = (void *)strstr(a1, "://");
    if (v1 == NULL) {
        sub_141499b60(a2);
        return 0;
    }
    local_278 = 0;
    strncpy(&local_278, a1, v1 - (uint64_t)a1);
    if ((uint8_t)sub_144f136c0(&local_278) != 0) {
        sub_141499b60(a2);
        return 0;
    }
    if ((uint32_t)strcmp(*(uint64_u *)&g_146843330, &local_278) == 0) {
        a2->f0x0_32 = 0;
    }
    if ((uint32_t)strcmp(*(uint64_u *)&g_146843338, &local_278) == 0) {
        a2->f0x0_32 = 1;
    }
    if ((uint32_t)strcmp(*(uint64_u *)&g_146843340, &local_278) == 0) {
        a2->f0x0_32 = 2;
    }
    if ((uint32_t)strcmp(*(uint64_u *)&g_146843348, &local_278) == 0) {
        a2->f0x0_32 = 3;
    }
    if ((uint32_t)strcmp(*(uint64_u *)&g_146843350, &local_278) == 0) {
        a2->f0x0_32 = 4;
    } else if (a2->f0x0_32 == -1) {
        sub_141499b60(a2);
        return 0;
    }
    v2 = v1 + 3;
    v3 = (void *)strchr(v2, 63);
    local_258 = (uint64_t)v3;
    v4 = (void *)strchr(v2, 58);
    if (v4 == NULL || ((v3 != NULL) & ((uint64_t)v4 >= (uint64_t)v3)) != 0) {
        v4 = (void *)strchr(v2, 47);
        if (v4 == NULL) {
            v4 = a1 + strlen(a1);
        }
    } else {
        v5 = v4 + 1;
        *(uint16_u *)&local_248[4] = 0;
        *(uint32_u *)local_248 = 0;
        local_260 = (uint64_t)v5;
        v6 = (void *)strchr(v2, 47);
        if (v6 == NULL) {
            sub_144dac8f0(local_248, &local_260, 6);
        } else {
            v7 = (uint64_t)v6 - (uint64_t)v5;
            if ((uint64_t)v6 <= (uint64_t)v5 || v7 > 5) {
                sub_141499b60(a2);
                return 0;
            }
            strncpy(local_248, v5, v7);
            *(uint8_t *)(local_2b8 + v7 + 112) = 0;
        }
        if ((uint32_t)sub_1412da520(local_248, "%hu", (void *)a2 + 132)   != 1) {
            sub_141499b60(a2);
            return 0;
        }
    }
    v8 = (uint64_t)v4 - (uint64_t)v2;
    if (((v8 > 127) | (v4 == v2)) != 0) {
        sub_141499b60(a2);
        return 0;
    }
    strncpy((void *)a2 + 4, v2, v8);
    *(uint8_t *)((void *)a2 + v8 + 4) = 0;
    if (v3 == NULL) {
        v3 = a1 + strlen(a1);
    } else {
        if (strlen(v3) > 511) {
            sub_141499b60(a2);
            return 0;
        }
        sub_144dac8f0((void *)a2 + 646, &local_258, 512);
    }
    v9 = (void *)strchr(v2, 47);
    if (v9 == NULL) {
        return 1;
    }
    v10 = (uint64_t)v3 - (uint64_t)v9;
    if (v10 > 511) {
        sub_141499b60(a2);
        return 0;
    }
    strncpy(local_248, v9, v10);
    *(uint8_t *)(local_2b8 + v10 + 112) = 0;
    sub_1411d05a0(local_248, local_248, 512);
    v11 = strlen(local_248);
    if (v11 == 1 && *(uint16_u *)local_248 == 47 && a2->f0x286_8 == 0) {
        *(uint8_t *)local_248 = 0;
    }
    if (a4 == 0) {
        ((void * (*)(FD_ANYARGS))sub_141a4f610)((void *)a2 + 134, local_248, 512,   &v9);
    } else {
        local_24c = 512;
        sub_141148f70((void *)a2 + 134, &local_24c, local_248, (uint32_t)v11, &local_250, &g_146789896, a3);
        v9 = (void *)(uint64_t)local_250;
        if (v11 != (uint64_t)v9) {
            sub_141499b60(a2);
            return 0;
        }
    }
    return 1;
}
