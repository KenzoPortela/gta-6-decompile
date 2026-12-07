#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bc00d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t sub_141bc00d0(struct s_141bc00d0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint16_t a10, uint8_t a11, uint8_t a12)
{
    uint64_t v1, v11, v12;
    uint32_t v2, v3, v4;
    uint8_t v5, v8, v10;
    void *v6;
    uint16_t v7;
    struct s_1404a7680_0 *v9;
    uint64_t local_418;
    uint32_t local_40c;
    uint32_t local_408;
    uint32_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3b8[732];
    uint8_t local_6e[31];

    v1 = *(uint32_u *)&g_14ab4344c;
    local_418 = a3;
    sub_145213ee0(&local_418, local_3e8);
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        v2 = a1->f0x84_32;
        return v2 == 0 ? v2 : 7;
    }
    *(uint64_u *)local_3e8 = v1 | 0xffffffff00000000;
    sub_145213ee0(local_3e8, &local_400);
    v3 = local_400;
    sub_145213ee0(&local_418, &local_408);
    if (v3 == local_408) {
        v2 = a1->f0x84_32;
        return v2 == 0 ? v2 : 7;
    }
    v4 = a9;
    v5 = a12;
    v6 = (void *)a5;
    a1->f0x8c_32 = a2;
    a1->f0x8_64 = a3;
    a1->f0x70_32 = v4;
    sub_1452b3070(local_3e8);
    *(uint16_u *)&local_3b8[680] = 12;
    *(ptr_u *)&local_3b8[656] = (void *)sub_142441210;
    *(uint32_u *)&local_3b8[676] = a1->f0x8c_32;
    *(uint8_t *)&local_3b8[684] = *(uint8_t *)&local_3b8[684] | 5;
    if (v5 != 0) {
        *(uint8_t *)&local_6e[12] = 1;
    }
    v7 = a10;
    v8 = a6;
    *(uint32_u *)&local_3b8[728] = 8;
    sub_144ead250(local_3b8, a4);
    *(uint8_t *)&local_6e[30] = *(uint8_t *)&local_6e[30] | 1;
    sub_1452b3020(local_3e8, a1->f0x70_32);
    *(uint8_t *)&local_6e[23] = *(uint8_t *)&g_146d82750;
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] & 0xef;
    if (v6 == NULL) {
        *(uint64_u *)&local_3b8[696] = 0;
        if (v8 == 0) {
            *(uint16_u *)&local_3b8[580] = 0;
            v9 = NULL;
        } else {
            v9 = NULL;
            *(uint128_t *)local_3e8 = *(uint128_t *)a7;
        }
    } else {
        v9 = (struct s_1404a7680_0 *)VCALL(v6, 45)(v6, 0);
        *(uint64_u *)&local_3b8[696] = sub_1404cdb00(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v8 != 0) {
            *(uint128_t *)local_3e8 = *(uint128_t *)a7;
        } else if (v9 == NULL) {
            *(uint16_u *)&local_3b8[580] = 0;
            v9 = NULL;
        } else {
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
        }
    }
    sub_1452b3020(local_3e8, (uint32_t)a3);
    *(uint16_u *)&local_6e[10] = v7;
    a1->f0x90_16 = v7;
    if (v9 == NULL) {
        v9 = (struct s_1404a7680_0 *)&g_14ab43450;
    } else {
        *(uint32_u *)&local_3b8[628] = 0x461e92af;
    }
    sub_140f29110(v9, a1->f0x8_64, a1, local_3e8);
    if (sub_144da31b0(a1) == 0) {
        a1->f0x84_32 = 0;
        sub_144de1380(local_6e);
        return 2;
    }
    v10 = a11;
    local_3f8 = *(uint128_t *)a8;
    v11 = a1->f0x0_64;
    sub_140019da0(a1->f0x70_32, &local_40c);
    sub_144862410(local_40c, v11, &local_3f8);
    if (v10 != 0) {
        a1->f0x93_8 = 1;
    }
    a1->f0x84_32 = 1;
    v12 = sub_1412e6040(a1);
    sub_144de1380(local_6e);
    if ((uint8_t)v12 == 0) {
        return 5;
    }
    v2 = a1->f0x84_32;
    return v2 == 0 ? v2 : 7;
}
