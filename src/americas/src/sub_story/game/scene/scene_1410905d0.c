#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t sub_1410905d0(struct class_1465facf0 *a1)
{
    struct s_1409519a0_0 *v1;
    float v2, v5;
    bool v3, v6;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_140318010_0 *v9;
    uint32_t v10;
    struct s_1451fcd90_0 *v11;
    void *v12;
    uint64_t local_3e8;
    uint8_t local_3e0[20];
    uint8_t local_3c8[780];
    uint8_t local_4e[29];

    if (a1->f0x6ea_8 == 1) {
        if (a1->f0x3b8_f32 > 0.0f) {
            sub_1443d9820(a1);
            a1->f0x6ea_8 = 0;
            goto L_b3;
        }
    }
    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 472);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        a1->f0x3b8_32 = 0;
    }
L_b3:
    if (a1->f0x6eb_8 == 1) {
        v2 = a1->f0x3b4_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f) || v3) {
            sub_1443d99b0(a1);
            a1->f0x6eb_8 = 0;
            goto L_b7;
        }
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 464);
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
        a1->f0x3b4_32 = 0;
    }
L_b7:
    if (a1->f0x6ec_8 == 1) {
        v5 = a1->f0x3bc_f32;
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            sub_1443d9ba0(a1);
            a1->f0x6ec_8 = 0;
            goto L_b11;
        }
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 480);
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
        a1->f0x3bc_32 = 0;
    }
L_b11:
    if (a1->f0x6ed_8 == 1) {
        sub_1443d9d30(a1);
        a1->f0x6ed_8 = 0;
    } else {
        v8 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 488);
        if (v8 != NULL) {
            sub_1409519a0(v8, 1, 0x7585d45d);
            a1->f0x3c0_32 = 0;
        }
    }
    if (a1->f0x6ee_8 == 1) {
        sub_1443d9ec0(a1);
        a1->f0x6ee_8 = 0;
    } else {
        v9 = (struct s_140318010_0 *)sub_144da31b0((void *)a1 + 496);
        if (v9 != NULL) {
            sub_140318010(v9, 0x7585d45d);
        }
    }
    v10 = a1->f0x690_32;
    if (v10 == 0) {
        return sub_1410908b0(a1);
    }
    if (*(uint32_u *)&g_14aa31a9c > v10 + (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149ce2340 + ((uint64_t)*(uint8_t *)&g_149ce234c << 2)))) {
        *(uint64_u *)local_3e0 = 0;
        *(uint64_u *)&local_3e0[8] = 0xffffffff00000000;
        *(uint32_u *)&local_3e0[16] = 0;
        sub_14132ad80(local_3e0, 0xce424456);
        v11 = *(ptr_u *)local_3e0;
        if (v11 != NULL) {
            sub_1452b3070(local_3c8);
            *(uint32_u *)&local_3c8[776] = 1;
            *(uint16_u *)&local_3c8[628] = 0;
            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x20;
            v12 = (void *)a1 + 1672;
            sub_1451fcd00(v11, *(uint32_u *)&local_3e0[12], &local_3e8, a1->f0x694_8 != 0 ? (uint32_t)0x25130778 : 0xaf8d2bed);
            sub_1404a75b0(a1, local_3e8, v12, local_3c8);
            sub_144de1380(local_4e);
        }
        a1->f0x690_32 = 0;
    }
    return sub_1410908b0(a1);
}

uint64_t sub_1410908b0(struct class_1465facf0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v7;
    uint64_t v3, v4, v6;
    uint8_t local_3e8[24];
    uint8_t local_3c8[780];
    uint8_t local_4e[46];

    sub_145213ee0((void *)a1 + 592, local_3c8);
    if (*(uint32_u *)local_3c8 - 1 < 0xfffffffd) {
        v1 = (void *)a1 + 568;
        if (sub_144da31b0(v1) != 0) {
            v2 = a1->f0x260_32;
            v3 = ((uint64_t)(uint32_t)sub_144e66270(a1->f0x258_32) << 32) | v2;
            v4 = sub_144e66270(a1->f0x240_32);
            if (v3 != (a1->f0x248_32 | (v4 << 32))) {
                sub_1409519a0(sub_144da31b0(v1), 1, 0x7585d45d);
                sub_14513ccb0(v1, 0);
            }
        }
        if (sub_144da31b0(v1) == 0) {
            sub_1452b3070(local_3c8);
            *(uint32_u *)&local_3c8[776] = 1;
            *(uint16_u *)&local_3c8[628] = 0;
            *(uint128_t *)local_3e8 = *(uint128_u *)&a1->f0x240_32;
            *(uint64_u *)&local_3e8[16] = a1->f0x250_64;
            sub_1412b2270(a1, local_3e8, v1, local_3c8);
            if (sub_144da31b0(v1) != 0) {
                a1->f0x268_64 = a1->f0x250_64;
                *(uint128_u *)&a1->f0x258_32 = *(uint128_u *)&a1->f0x240_32;
            }
            sub_144de1380(local_4e);
        }
        a1->f0x240_32 = 0xffffffff;
        *(uint64_u *)&a1->f0x248_32 = 0;
        a1->f0x250_64 = 0xffffffffffffffff;
    }
    v5 = (void *)a1 + 568;
    v6 = sub_144da31b0(v5);
    if (v6 != 0) {
        sub_145213ee0((void *)a1 + 616, local_3c8);
        v7 = *(uint32_u *)local_3c8 - 1;
        if (v7 < 0xfffffffd) {
            v6 = v7;
        } else {
            sub_1409519a0(sub_144da31b0(v5), 1, 0x7585d45d);
            v6 = sub_14513ccb0(v5, 0);
        }
    } else {
        a1->f0x258_32 = 0xffffffff;
        *(uint64_u *)&a1->f0x260_32 = 0;
        a1->f0x268_64 = 0xffffffffffffffff;
    }
    return v6;
}
