#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1401d83e0.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_140577b80.h"
#include "americas/src/sub_story/game/peds/peds_1409ae680.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144f51bd0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/peds/peds_14546d5a0.h"
#include "americas/src/sub_story/game/peds/peds_14546d7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aad30.h"

void sub_140b09d50(void)
{
    sub_14546d670();
    sub_140b09e70();
    sub_14546d5a0();
    sub_140b09f30();
    sub_140577b80(9);
    sub_140b09d80(); return;
}

void sub_140b09d80(void)
{
    if (*(uint32_u *)&g_14a1e8ab0 >= *(uint32_u *)&g_14928ef9c) {
        *(uint32_u *)&g_14a1e8aa8 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b09dd0() != 0 || *(uint8_t *)&g_14a1e8ac1 == 1), 0)) {
        sub_140f8d720();
        sub_14546d7b0();
        *(uint8_t *)&g_14a1e8ac1 = 0;
    }
    return;
}

int8_t sub_140b09dd0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_990[16];
    uint8_t local_980[2400];

    *(ptr_u *)&local_990[8] = local_980;
    *(uint64_u *)local_990 = 300;
    sub_1452578f0(local_990, &g_14a1ef298);
    sub_1452578f0(&g_14a1ef298, &g_14a1e8ac8);
    sub_144f51bd0(&g_14a1ef298, &g_14a1e9438);
    v1 = *(ptr_u *)&local_990[8];
    v2 = *(uint32_u *)&local_990[4];
    *(uint32_u *)&g_14a1ee92c = 0;
    v3 = sub_1455aad30(*(uint32_u *)&g_14a1ef29c, *(uint64_u *)&g_14a1ef2a0, v2, v1);
    *(uint32_u *)&local_990[4] = 0;
    if (__builtin_expect(!!((void *)local_980 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
        v3 = (uint32_t)v3;
    }
    return (uint8_t)v3 ^ 1;
}

void sub_140b09e70(void)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if ((uint8_t)sub_140b09f20() != 0) {
        if (*(float_u *)&g_149df79e4 > *(float_u *)&g_1492964c8) {
            v1 = *(uint32_u *)&g_14928ef9c;
            if ((int32_t)v1 >= 1 && *(uint32_u *)&g_14928efb0 >= v1) {
                *(uint8_t *)&g_14928efc4 = 0;
            }
            v2 = *(uint32_u *)&g_14928f95c;
            if ((int32_t)v2 >= 1 && *(uint32_u *)&g_14928f970 >= v2) {
                *(uint8_t *)&g_14928f984 = 0;
            }
        }
    }
    v3 = *(uint32_u *)&g_14928ef98;
    if ((int32_t)v3 >= 1) {
        v4 = *(uint32_u *)&g_14928efb0;
        if (__builtin_expect(!!(v4 == v3), 0)) {
            *(uint8_t *)&g_14928efc4 = 0;
        } else if (v4 > v3) {
            *(uint16_u *)&g_14928efc4 = 256;
        }
    }
    v5 = *(uint32_u *)&g_14928f958;
    if ((int32_t)v5 < 1) {
        return;
    }
    v6 = *(uint32_u *)&g_14928f970;
    if (__builtin_expect(!!(v6 == v5), 0)) {
        *(uint8_t *)&g_14928f984 = 0;
    } else if (v6 > v5) {
        *(uint16_u *)&g_14928f984 = 256;
    }
    return;
}

int8_t sub_140b09f20(void)
{
    return *(uint32_u *)&g_14a1e8ab0 >= *(uint32_u *)&g_14928ef9c;
}

void sub_140b09f30(void)
{
    float v1, v2;

    v1 = *(float_u *)&g_149df79e4;
    if (__builtin_expect(!!(v1 > 1.0f), 0)) {
        v2 = *(float_u *)&g_1492964cc + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_1492964cc = v2;
        if (v1 > 1.1f && v2 > 10.0f) {
            if ((uint8_t)sub_140b0a090() != 0) {
                sub_143117260();
            }
        }
    } else {
        *(uint32_u *)&g_1492964cc = 0;
    }
    if ((uint8_t)sub_140b09fe0() == 0) {
        sub_14546d630();
    }
    if (__builtin_expect(!!(v1 > 1.0f), 0)) {
        if ((uint8_t)sub_140b0a030() != 0) {
            if ((uint8_t)sub_140b0a090() != 0) {
                sub_143117260(); return;
            }
        }
    }
    return;
}

int8_t sub_140b09fe0(void)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint32_u *)&g_14928e604;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else if (*(uint8_t *)&g_14928efc2 == 1) {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)&g_14928f982;
        for (;;) {
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 != 0) {
                v5 = v5 + 2496;
            } else {
                break;
            }
        }
        v2 = v4 >= v1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140b0a030(void)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14928e604;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)&g_14928efa8;
        v4 = 1;
        v2 = 1;
        while (*(int32_u *)(v3 - 20) <= 3 || *(uint32_u *)v3 >= *(uint32_u *)(v3 - 2452)) {
            v2 = v4 < v1;
            if (v4 == v1) {
                return v2 & 1;
            }
            v3 = v3 + 2496;
            v4 = v4 + 1;
        }
    }
    return v2 & 1;
}

int8_t sub_140b0a090(void)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint32_u *)&g_14928e604;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(int32_u *)&g_14928ef94 < 3) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)&g_14928f954;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(int32_u *)v5 <= 2) break;
            v5 = v5 + 2496;
        }
        v2 = v4 < v1;
    }
    return v2;
}
