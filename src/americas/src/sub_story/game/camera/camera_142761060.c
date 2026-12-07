#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88850.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/camera/camera_141667b40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b37040.h"
#include "americas/src/sub_story/game/camera/camera_141f8fbc0.h"
#include "americas/src/sub_story/game/camera/camera_141f8fc10.h"
#include "americas/src/sub_story/game/camera/camera_1420aede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb00.h"
#include "americas/src/sub_story/game/camera/camera_145ccaf80.h"

void sub_142761060(void *a1, void *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint128_t v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = *(uint8_t *)&g_149dd7d4d;
    if (v1 != 2 && v2 != 0 && *(uint32_u *)&g_149dd7d40 == 2) {
        return;
    }
    v3 = a5;
    if (v2 != 0) {
        sub_142761170(v1);
    }
    *(uint32_u *)&g_149dd7d40 = v1;
    *(uint32_u *)&g_149dd7d44 = v3;
    *(uint8_t *)&g_149dd7d8c = a4;
    *(uint8_t *)&g_149dd7d8d = 0;
    *(uint8_t *)&g_149dd7dd0 = 0;
    *(uint32_u *)&g_149dd7d48 = a3;
    *(uint16_u *)&g_149dd7d4c = 256;
    *(uint128_t *)&g_149dd7d60 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a2;
    *(uint8_t *)&g_14788fba0 = 1;
    *(uint128_t *)&g_149dd7d70 = v4;
    *(uint64_u *)&g_149dd7d80 = 0;
    *(uint32_u *)&g_149dd7d88 = 0xffffffff;
    *(uint32_u *)&g_149dd7d50 = 0;
    sub_142bff1d0();
    sub_141f8fbc0();
    sub_141667b40();
    if (a4 != 0) {
        local_48 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a1;
        sub_145ccaf80(&local_58, &local_48, a3);
    }
    return;
}

void sub_142761170(uint32_t a1)
{
    struct s_142761170_32 *v1;
    struct s_142761170_33 *v2;
    struct s_142761170_34 *v3;
    void *v4;
    struct s_142761170_35 *v5;
    uint16_t v6;
    struct s_142761170_36 *v7, *v8;

    if (*(uint8_t *)&g_149dd7d4d != 1) {
        return;
    }
    if (a1 != 2 && *(uint32_u *)&g_149dd7d40 == 2) {
        return;
    }
    if (*(uint8_t *)&g_147c260e0 == 1) {
        sub_141b0d9d0(0);
    }
    if (*(uint64_u *)&g_149dd7df0 != 0) {
        sub_145c8eb00(&g_149dd7df0);
    }
    v1 = *(ptr_u *)&g_149dd7d80;
    if (v1 != NULL) {
        v1->f0xb1_8 = v1->f0xb1_8 & 0xfb;
        sub_145483220(v1, 6, 0, 1);
        v2 = *(ptr_u *)&g_149dd7d80;
        sub_1426626e0(v2->f0xa4_32, v2->f0xc4_8);
        sub_140b88850(*(uint64_u *)&g_149dd7d80);
    }
    v3 = *(ptr_u *)&g_149dd7de8;
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_149dd7d80;
        do {
            v5 = (struct s_142761170_35 *)v3->f0x0_64;
            if (v5 == NULL || v4 == v5) goto continue_b15;
            if ((~v5->f0xa4_32 & 0x3fffff) == 0) goto continue_b15;
            v6 = v5->f0xb0_16;
            if (v6 <= 8191) {
                v5->f0xb0_16 = v6 & 0x1bff;
                sub_145483220(v5, 6, 0, 1);
                sub_1426626e0(v5->f0xa4_32, v5->f0xc4_8);
                sub_140b88850(v5);
                v4 = *(ptr_u *)&g_149dd7d80;
            }
        continue_b15:
            v3 = (struct s_142761170_34 *)v3->f0x8_64;
        } while (v3 != NULL);
        v7 = *(ptr_u *)&g_149dd7de8;
        while (v7 != NULL) {
            v8 = (struct s_142761170_36 *)v7->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            v7 = v8;
        }
    }
    *(uint64_u *)&g_149dd7de8 = 0;
    sub_141f8fc10();
    sub_1420aede0();
    *(uint8_t *)&g_149dd7d4d = 0;
    sub_141b37040();
    *(uint8_t *)&g_14788fba0 = 0;
    return;
}
