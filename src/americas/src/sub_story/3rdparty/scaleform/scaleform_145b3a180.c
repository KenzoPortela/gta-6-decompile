#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a180.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dddf0.h"

void sub_145b3a180(void)
{
    *(ptr_u *)&g_14ab442c0 = (void *)&g_14619b510;
    *(uint64_u *)&g_14ab442c8 = 6;
    *(uint64_u *)&g_14ab44308 = 127;
    *(uint64_u *)&g_14ab44300 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab44310 = 0;
    *(uint32_u *)&g_14ab4431c = 1000;
    *(uint128_u *)&g_14ab44338 = 0;
    sub_145b3a1e0(); return;
}

void sub_145b3a1e0(void)
{
    sub_145b3a210(&g_14678d1bb);
    sub_145b3a290(&g_14678d1bb); return;
}

void sub_145b3a210(void *a1)
{
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint32_t local_c;
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    v1 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            for (;;) {
                if (local_c >= v3) break;
                local_c = local_c + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    sub_145b3a310(&local_8);
    *(uint32_u *)&g_147450d50 = 0;
    return;
}

void sub_145b3a290(uint64_t a1)
{
    uint32_t v1, v3, v4;
    bool v2, v5;
    uint32_t local_c;
    uint64_t local_8;

    local_8 = a1;
    v1 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            for (;;) {
                if (local_c >= v3) break;
                local_c = local_c + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_147450d50, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    sub_1456dddf0(&g_147450df8, &local_8);
    *(uint32_u *)&g_147450d50 = 0;
    return;
}

void sub_145b3a310(void *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if ((uint32_t)strcmp(*(uint16_u *)&g_147450d70 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)g_147450d72, v1) == 0) {
            return;
        }
    }
    *(uint64_u *)&g_147450d68 = (uint32_t)sub_144e4ba80();
    v2 = *(ptr_u *)a1;
    *(uint16_u *)&g_147450d70 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)strlen(v2);
    v4 = v3 < 127 ? (int64_t)(int32_t)v3 : 127;
    memcpy(g_147450d72, v2, v4);
    *(uint8_t *)(g_147450d72 + v4) = 0;
    *(uint16_u *)&g_147450d70 = v4;
    return;
}
