#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401119b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411365e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138be70.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/audio/audio_1419ead30.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/network/network_14502f820.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141363800(struct s_141363800_0 *a1)
{
    struct s_141363800_32 *v1, *v2;
    uint64_t v3;
    struct s_1411369f0_1 *v4;
    struct s_1401119b0_0 *v5;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141363800_32 *)a1->f0x1160_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141363b10(v1->f0x9c_32, *(uint32_u *)*(uint64_u *)a1->f0x1310_64);
        sub_141363b10(*(uint32_u *)(a1->f0x1160_64 + 156), *(uint32_u *)*(uint64_u *)a1->f0x12e8_64);
        if ((uint8_t)sub_14502f820(a1->f0x1160_64, *(uint32_u *)*(uint64_u *)a1->f0x12e8_64) != 0) {
            sub_14138be70(a1);
            a1->f0x13d4_32 = 0;
            local_18 = (uint64_t)a1;
            local_20 = 6;
            sub_14549ff00(&local_18, &local_20, 1);
        }
    }
    a1->f0x1300_64 = 0x3f800000;
    a1->f0x12ac_32 = 0;
    a1->f0x12cc_64 = 0x3f80000000000000;
    sub_141363a00((void *)a1 + 2784);
    a1->f0x1190_64 = (a1->f0x1190_64 & 0xffffffbffdff3dff) | 0x2000000;
    a1->f0x119a_8 = a1->f0x119a_8 & 0xf7;
    a1->f0x1154_32 = 0;
    *(v256_u *)((void *)a1 + 4272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4400) = v256(0, 0, 0, 0);
    a1->f0x1150_8 = 0;
    v2 = (struct s_141363800_32 *)a1->f0x1160_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144f60150(v2) == 0) {
        return;
    }
    sub_1405ef6f0(a1, a1->f0x1284_32, a1->f0x1288_32);
    sub_1405ef6c0(a1, a1->f0x128c_32, 1);
    v3 = a1->f0x1190_64;
    if ((v3 >> 32) & 1) {
        a1->f0x1190_64 = v3 & 0xfffffffeffffffff;
    }
    v4 = (struct s_1411369f0_1 *)sub_1401119b0(*(uint64_u *)(a1->f0x1160_64 + 40), a1->f0x11a4_32, 4);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1411369f0(a1, v4);
    }
    a1->f0xbec_32 = 0;
    v5 = *(ptr_u *)(a1->f0x1160_64 + 40);
    if (v5 != NULL) {
        sub_141363a20(v5, 64);
    }
    return;
}

void sub_141363a00(struct s_141363a00_0 *a1)
{
    a1->f0xf4_64 = 0x41c8000041c80000;
    return;
}

void sub_141363a20(struct s_141363a20_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_141363a20_32 *v1;
    uint64_t v2, v4, v6;
    struct s_141363a20_33 *v3;
    struct s_145038660_0 *v5;
    uint8_t v7;
    struct s_1419ead90_1 *v8;

    if ((a2 & 8) != 0) {
        if (a1->f0x138_8 != 1) {
            return;
        }
        a1->f0xb19_8 = a1->f0xb19_8 | 2;
        if ((a1->f0xb14_8 & 1) == 0) {
            VCALL(a1, 13)(a1, a1->f0x848_64, 0,   &rax);
        }
    }
    if ((a2 & 4) != 0) {
        a1->f0xb19_8 = a1->f0xb19_8 | 1;
        if ((a2 & 0x10) == 0) {
            if ((a1->f0xb14_8 & 1) != 0) goto L_b20;
            v1 = (struct s_141363a20_32 *)a1->f0x848_64;
            if (v1 == NULL) {
                v2 = 0;
            } else {
                v3 = (struct s_141363a20_33 *)sub_144e34680(v1->f0x9c_32);
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v4 = 0;
                    VCALL(a1, 13)(a1, v1, v4);
                    goto L_b20;
                }
                v5 = (struct s_145038660_0 *)v3->f0x10_64;
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_145038660)(v5,   &v6);
                    v2 = (uint32_t)v6;
                    v1 = (struct s_141363a20_32 *)a1->f0x848_64;
                }
            }
            VCALL(a1, 13)(a1, v1, v2);
            goto L_b20;
        }
        v7 = 0;
    } else {
        v7 = (a2 & 0x10) == 0;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        if (((uint32_t)a2 & 0xc) != 0) {
            v8 = (struct s_1419ead90_1 *)a1->f0x840_64;
            if (v8 != NULL) {
                sub_1419ead30(a1, v8);
            }
        }
    }
L_b20:
    if ((a2 & 0x40) == 0) {
        return;
    }
    a1->f0xb15_8 = a1->f0xb15_8 | 4;
    return;
}

void sub_141363b10(uint32_t a1, uint32_t a2)
{
    struct s_141363b10_33 *v1;
    struct s_141363b10_34 *v2;
    float v3;
    uint64_t v4, v5;
    uint8_t local_1868[12];
    uint8_t local_1858[5632];
    uint8_t local_258[548];

    __chkstk();
    v1 = (struct s_141363b10_33 *)sub_145049640(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141363b10_34 *)sub_1414498f0(v1->f0x14c_32, v1->f0x150_64, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_f32;
    if (v3 == 0.0f) {
        return;
    }
    sub_14053f620(local_1858);
    *(uint64_u *)local_258 = 1000;
    *(uint64_u *)&local_258[8] = 123;
    *(uint32_u *)&local_258[508] = 0x1ffff;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = 0x100000000;
    *(uint32_u *)&local_258[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint32_u *)&local_258[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(uint32_u *)&local_258[536] = 0;
    }
    *(uint8_t *)&local_258[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(uint32_u *)&local_258[544] = 0;
    }
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] | 1;
    sub_142b7a140(local_258, v2->f0x10_32);
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] & 0xfe;
    sub_14053f650(local_258, v2->f0x0_64);
    *(uint32_u *)&local_1868[8] = 0xffffffff;
    sub_140dd76f0(v1, local_1858, local_1868, 0);
    *(uint64_u *)&local_258[8] = 123;
    sub_1404b6840(local_1858);
    return;
}
