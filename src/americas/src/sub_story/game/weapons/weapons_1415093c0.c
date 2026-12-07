#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415093c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410274d0.h"
#include "americas/src/sub_story/game/audio/audio_141166f70.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509770.h"
#include "americas/src/sub_story/game/task/ai_141885b90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void sub_1415093c0(struct s_1415093c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    bool v1, v5, v7;
    struct s_1415093c0_33 *v2;
    struct s_1415093c0_34 *v3;
    uint8_t v4;
    float v6;
    uint64_t v8, v9;
    uint32_t v10;
    struct s_1415093c0_35 *v11;
    struct s_1452cda60_1 *v12;
    uint8_t local_68[24];
    uint32_t local_50;
    uint32_t local_48;

    v1 = (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) != 0;
    if (v1) {
        sub_140004b40(&g_149e2ead0);
    }
    if ((uint8_t)sub_141509600(a1, a3) == 0) {
        if (v1) {
            sub_144d9dab0(&g_149e2ead0); return;
        }
        return;
    }
    v2 = (struct s_1415093c0_33 *)sub_140007d70(a1->f0x40_64);
    v3 = (struct s_1415093c0_34 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else if (v3->f0x1e90_8 == 1) {
        if (sub_1404c9b60(v3->f0x1e88_32, v3->f0x1e8c_8) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    } else {
        v4 = 0;
    }
    v5 = a2 == 0x839504cb;
    if (v5) {
        v6 = a1->f0xa4_f32;
        v7 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v7) {
            a1->f0xa4_32 = 0x3f800000;
        }
    }
    v8 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12);
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)local_68 = v8;
    *(uint32_u *)&local_68[8] = a2;
    *(uint32_u *)&local_68[12] = (uint32_t)(v8 >> 32);
    sub_1413280b0(local_68);
    a1->f0x90_64 = *(uint64_u *)&local_68[16];
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)local_68;
    a1->f0xa8_32 = a4;
    a1->f0xa0_32 = a3;
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0((void *)a1 + 144, local_68);
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v9 | 0xffffffff00000000;
        sub_145213ee0(local_68, &local_48);
        v10 = local_48;
        sub_145213ee0((void *)a1 + 144, &local_50);
        if (v10 != local_50) {
            a1->f0xac_8 = 1;
            a1->f0xae_8 = (0.0f > a1->f0xa4_f32) & v5;
            sub_141885ba0(a1, v4);
            v11 = (struct s_1415093c0_35 *)a1->f0x48_64;
            v12 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v11, v12, 1, 1);
            sub_1409b35f0(v2, 2);
        }
    }
    if (v1) {
        sub_144d9dab0(&g_149e2ead0); return;
    }
    return;
}

int32_t sub_141509600(struct s_141509600_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v6, v7;
    struct s_141509600_37 *v4;
    struct s_141509600_39 *v5;

    if ((uint8_t)sub_1453b65a0(sub_140007d70(a1->f0x40_64), 30) == 0) {
        if ((uint8_t)sub_1453b65a0(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 30), 17) == 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 232) & 1) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    if ((*(uint8_t *)(sub_144db7a10(v1) + 546) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1453b65a0(sub_140007d70(a1->f0x40_64), 30) == 0) {
        v2 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 30)   + 156);
        if ((uint8_t)sub_141509770(v2) != 0) {
            return 0;
        }
    }
    v3 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v4 = (struct s_141509600_37 *)sub_144eb3750(v3);
    if ((uint8_t)(*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) - 7) < 2) {
        if (v4 == NULL) goto L_b11;
    } else {
        v5 = (struct s_141509600_39 *)sub_140007d70(a1->f0x40_64);
        if (v4 == NULL || v5->f0xfa_8 != 8) goto L_b9;
    }
    if (sub_144f3e9a0(v4->f0x9c_32, 0, 0xffffffff) != 0) {
        return 0;
    }
    rbp = 0;
L_b9:
    if (a2 == 4 && v4 != NULL) {
        v6 = v4->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e23920(v6) != 0) {
            return 0;
        }
    }
L_b11:
    v7 = (rbp & 0xffffffffffffff00) | ((a2 == 3) | ((uint8_t)sub_144ec33c0(sub_140007d70(a1->f0x40_64)) ^ 1));
    return v7;
}
