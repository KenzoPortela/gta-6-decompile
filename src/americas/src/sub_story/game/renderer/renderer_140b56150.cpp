#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_1401bcce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e80a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_140279e60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_14524bdb0.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525c000.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_140b56150(void)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_144e6cf90_0 *v4;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc310(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1450cc340(1.0f);
    sub_1450cc330();
    local_28 = 0;
    sub_14525c1f0(((struct s_140005a50_0 *)(&local_28)));
    v3 = *(uint32_u *)(sub_14523b600() + 12);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc410(((struct s_140004430_0 *)(*(uint64_u *)v2)), v3);
    sub_145339110();
    sub_145098330();
    sub_1450983d0(0, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b40)), 0);
    sub_1450983d0(1, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b48)), 0);
    sub_1450983d0(3, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_149188b58)), 0);
    sub_1401d9810();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450ce8f0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1450d0960(0);
    sub_140205970();
    sub_140205af0();
    sub_140205830();
    sub_140205870();
    sub_14041d920(0);
    sub_140205da0();
    sub_1450ccb70();
    sub_140205890();
    sub_1450cc560();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c000();
    sub_1450cc400();
    sub_1450ccd40();
    sub_140205940();
    sub_1409e2f40();
    sub_1450cd760();
    sub_1450cc660();
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148fdc530));
    v5 = *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40);
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3)) + 40), v5);
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148fdc538 + 40));
    sub_1450cc7b0(*(uint64_u *)(*(uint64_u *)&g_148fdc540 + 40));
    sub_1450cfe60(0);
    sub_140b563e0();
    sub_1453c8610();
    sub_140205a40();
    sub_140b56510();
    sub_1450982b0();
    sub_145098230();
    sub_145098200();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cdf00(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_14525bb80(((struct class_1463ddb40 *)(*(uint64_u *)&g_14a02cf00)));
    sub_1450cc3c0(0);
    sub_14525bb30();
    sub_1450d7cd0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cc300(((void *)(*(uint64_u *)v2)));
    sub_1450d03b0(91);
    sub_1450982b0();
    sub_145098280();
    sub_1450cc520(); return;
}

void sub_140b563e0(void)
{
    struct s_144e2f6f0_1 *v1;
    struct s_144e2f6f0_1 *v2;
    struct s_144e2f6f0_1 *v3;
    struct s_144e2f6f0_1 *v4;
    uint64_t v5;
    struct s_140b563e0_32 *v6;
    struct s_140b563e0_34 *v7;
    struct s_140b563e0_35 *v8;
    struct s_144e2f6f0_1 *v9;
    struct s_140b563e0_36 *v10;
    struct s_140b563e0_37 *v11;

    v1 = (struct s_144e2f6f0_1 *)sub_140206630();
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    v3 = (struct s_144e2f6f0_1 *)sub_140206630();
    sub_144e2f6f0(*(uint16_u *)&g_1476666fa, v1);
    sub_144e2f6f0(*(uint16_u *)&g_1476666fc, v2);
    sub_144e2f6f0(*(uint16_u *)&g_1476666fe, v3);
    sub_14524bdd0();
    if ((uint8_t)sub_1401e80a0() != 0) {
        v4 = (struct s_144e2f6f0_1 *)sub_1425cf800();
        sub_144e2f6f0(*(uint16_u *)&g_147666702, v4);
    }
    v5 = ((uint64_t)(sub_1450cde10(2)));
    sub_1450cc7e0(*(uint16_u *)&g_147665d38, v5);
    v6 = (struct s_140b563e0_32 *)sub_140279e60(2);
    sub_1450cc7e0(*(uint16_u *)&g_147665d3a, *(uint64_u *)(v6->f0x8_64 + 40));
    v7 = (struct s_140b563e0_34 *)sub_1425cf810(0);
    if (v7 != NULL) {
        sub_144e2f6f0(*(uint16_u *)&g_147665d3c, ((struct s_140032520_39 *)(v7->f0x8_64)));
    }
    v8 = (struct s_140b563e0_35 *)sub_1415f2310();
    if (v8 != NULL) {
        sub_144e2f6f0(*(uint16_u *)&g_147665d40, ((struct s_140032520_39 *)(v8->f0x8_64)));
    }
    sub_1402059a0();
    sub_1406c8910();
    v9 = (struct s_144e2f6f0_1 *)sub_140206630();
    sub_144e2f6f0(*(uint16_u *)&g_1476666f8, v9);
    v10 = (struct s_140b563e0_36 *)sub_1401a50c0();
    sub_144e2f6f0(*(uint16_u *)&g_147665d42, ((struct s_140032520_39 *)(v10->f0x8_64)));
    v11 = (struct s_140b563e0_37 *)sub_1401bcce0();
    sub_144e2f6f0(*(uint16_u *)&g_147665d46, ((struct s_140032520_39 *)(v11->f0x8_64))); return;
}

void sub_140b56510(void)
{
    struct s_140b56510_35 *v1;
    struct s_140b56510_36 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_140b56510_36 *)sub_1450ce160(2);
    v3 = *(uint16_u *)&g_1484dce12;
    if (v3 != 0) {
        v4 = v2->f0x28_64;
        v5 = (uint32_t)v3 >> 2;
        v6 = (uint64_t)v1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}
