#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/system/system_1456a6d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14592c460.h"

void sub_145b67a40(void)
{
    sub_145b67a70(5);
    sub_145b67aa0();
    sub_14011fb10(5, 0); return;
}

void sub_145b67a70(uint32_t a1)
{
    for (;;) {
        if ((uint8_t)sub_14011fb00(0, a1) != 0) break;
        Sleep(1);
    }
    return;
}

void sub_145b67aa0(void)
{
    sub_145b67b90();
    sub_145b67c80();
    sub_145b67ac0(); return;
}

void sub_145b67ac0(void)
{
    uint64_t v1;
    struct class_146197d60 *v2;
    struct s_14592c460_0 *v3;
    uint8_t local_46[14];
    uint128_t local_38;

    if (*(uint8_t *)&g_14801335c == 0) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 20, (uint16_t)*(uint32_u *)&g_1492d7924, (uint16_t)*(uint32_u *)&g_1492d7928, 1, 0, 255, 1, 1);
        local_38 = 0;
        v1 = ((uint64_t)(sub_141d962a0(0, 0, 0, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0)));
        v2 = (struct class_146197d60 *)sub_144f97130(40);
        if (v2 != NULL) {
            v2->vt = ((struct class_146197d60_vtbl *)((void *)&g_146197d60));
            v2->f0x8_64 = v1;
            *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
            v2->f0x20_32 = 0x80000000;
        }
        v3 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455658, (uint64_t)v2);
        ((struct class_146197d60 *)(v3))->sub_14592c460();
    }
    return;
}

void sub_145b67b90(void)
{
    uint64_t v1;
    struct class_146197d60 *v2;
    struct s_14592c460_0 *v3;
    uint8_t local_46[14];
    uint128_t local_38;

    if (*(uint8_t *)&g_14a9438f4 == 0 && *(uint8_t *)&g_14801335c == 0) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 28, (uint16_t)*(uint32_u *)&g_1492d7924, (uint16_t)*(uint32_u *)&g_1492d7928, 1, 0, 255, 1, 1);
        local_38 = 0;
        v1 = ((uint64_t)(sub_140cc24a0(0, 0, 0, ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 0, 0, 1, 0)));
        v2 = (struct class_146197d60 *)sub_144f97130(40);
        if (v2 != NULL) {
            v2->vt = ((struct class_146197d60_vtbl *)((void *)&g_146197d60));
            v2->f0x8_64 = v1;
            *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
            v2->f0x20_32 = 0x80000000;
        }
        v3 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455640, (uint64_t)v2);
        ((struct class_146197d60 *)(v3))->sub_14592c460();
    }
    return;
}

void sub_145b67c80(void)
{
    uint16_t v1, v2;
    uint64_t v3, v7, v8, v9;
    struct class_146197d60 *v4;
    struct s_14592c460_0 *v5;
    struct s_145b67c80_32 *v6;
    struct class_146197d60 *v10;
    struct s_14592c460_0 *v11;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[37];
    uint128_t local_78;
    uint8_t local_66[14];

    if ((uint8_t)sub_140120140() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9438cc;
    v2 = *(uint32_u *)&g_14a9438d0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(&local_78)), 26, v1, v2, 1, 0, 255, 1, 1);
    *(uint128_t *)local_a8 = 0;
    v3 = ((uint64_t)(sub_140cc24a0(0xbc00bb, 0, 0, ((struct s_140164db0_1 *)(&local_78)), ((uint64_t)(local_a8)), 0, 0, 1, 0)));
    v4 = (struct class_146197d60 *)sub_144f97130(40);
    if (v4 != NULL) {
        v4->vt = ((struct class_146197d60_vtbl *)((void *)&g_146197d60));
        v4->f0x8_64 = v3;
        *(uint128_u *)(((char *)((void *)v4)) + 16) = 0;
        v4->f0x20_32 = 0x80000000;
    }
    v5 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455648, (uint64_t)v4);
    ((struct class_146197d60 *)(v5))->sub_14592c460();
    if (*(uint8_t *)&g_14801335c == 0) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 26, v1, v2, 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_66)), 40, &local_ac, &local_b0);
        v6 = (struct s_145b67c80_32 *)sub_144fc99c0(0, 2);
        v7 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(v6)), local_ac, local_b0)));
        v8 = VCALL(v6, 9)(v6, v7);
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = v7;
        *(uint64_u *)&local_a8[24] = v8;
        *(uint32_u *)&local_a8[32] = 0;
        *(uint8_t *)&local_a8[36] = 0;
        local_78 = 0;
        v9 = ((uint64_t)(sub_140cc24a0(0, 0, 0, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_78)), v7 == 0 ? v7 : (uint64_t)local_a8, 0, 1, 0)));
        v10 = (struct class_146197d60 *)sub_144f97130(40);
        if (v10 != NULL) {
            v10->vt = ((struct class_146197d60_vtbl *)((void *)&g_146197d60));
            v10->f0x8_64 = v9;
            v10->f0x10_64 = v7;
            v10->f0x18_64 = v8;
            v10->f0x20_32 = 0x80000000;
        }
        v11 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455650, (uint64_t)v10);
        ((struct class_146197d60 *)(v11))->sub_14592c460();
    }
    return;
}
