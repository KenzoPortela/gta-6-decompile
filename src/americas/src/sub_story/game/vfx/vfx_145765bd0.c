#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145765bd0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141505bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141505be0.h"
#include "americas/src/sub_story/game/vfx/ScreenTrail.h"
#include "americas/src/sub_story/game/vfx/BlurredEdges.h"
#include "americas/src/sub_story/game/vfx/HeatHaze.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/weapons/TelescopicSight.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6090.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"

void sub_145765bd0(uint8_t a1)
{
    uint64_t v1;
    struct s_141bf6090_0 *v2;

    sub_1415060c0();
    sub_145765cd0(*(uint64_u *)&g_14ab6cc68, *(uint64_u *)&g_147b977a8);
    sub_145765ca0(&g_147659a80, 0xea2c7fd4);
    sub_145765ca0(&g_147659b90, 0);
    sub_145765d80(*(uint64_u *)&g_149aae570);
    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) == 0) {
        sub_142902a30();
    }
    sub_145765c70();
    sub_145765c80();
    sub_145765c90();
    sub_1415065a0();
    sub_145400190();
    sub_141505f10(a1);
    v2 = (struct s_141bf6090_0 *)sub_14504c1b0();
    sub_141bf6090(v2);
    sub_141505bc0(); return;
}

void sub_145765c70(void)
{
    sub_141505dd0(); return;
}

void sub_145765c80(void)
{
    sub_141505be0(); return;
}

void sub_145765c90(void)
{
    sub_141505cd0(); return;
}

void sub_145765ca0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = sub_1408e8930(a2, 0);
    } else {
        v1 = 0;
    }
    *(uint16_u *)a1 = v1;
    return;
}

void sub_145765cd0(struct s_145765cd0_0 *a1, uint64_t a2)
{
    if (a2 != 0) {
        a1->f0x126_16 = (uint16_t)sub_1408e8930(0x5173f050, 0);
    }
    return;
}

void sub_145765d00(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145765d60(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147659ca0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145765d60(struct s_145765d60_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14693e6a0;
    return;
}

void sub_145765d80(struct s_145765d80_0 *a1)
{
    a1->f0x98ee_16 = (uint16_t)sub_1408e8930(0x931a7547, 0);
    a1->f0x98f0_16 = (uint16_t)sub_1408e8930(0xa14e11b2, 0);
    a1->f0x98f2_16 = (uint16_t)sub_1408e8930(0x2188d357, 0);
    a1->f0x98f4_16 = (uint16_t)sub_1408e8930(0x13b737b4, 0);
    a1->f0x98f6_16 = (uint16_t)sub_1408e8930(0xfbf2082a, 0);
    a1->f0x98f8_16 = (uint16_t)sub_1408e8930(0x38a18190, 0);
    a1->f0x98fa_16 = (uint16_t)sub_1408e8930(0x25525af2, 0);
    a1->f0x98fc_16 = (uint16_t)sub_1408e8930(0x16fdbe49, 0);
    a1->f0x98fe_16 = (uint16_t)sub_1408e8930(0x931a7547, 0);
    a1->f0x9900_16 = (uint16_t)sub_1408e8930(0x931a7547, 0);
    a1->f0x9902_16 = (uint16_t)sub_1408e8930(0x4cbbf279, 0);
    a1->f0x9904_16 = (uint16_t)sub_1408e8930(0x4cbbf279, 0);
    a1->f0x9906_16 = (uint16_t)sub_1408e8930(0x4cbbf279, 0);
    a1->f0x9908_16 = (uint16_t)sub_1408e8930(0x3e728908, 0);
    a1->f0x990a_16 = (uint16_t)sub_1408e8930(0x799f51df, 0);
    a1->f0x990c_16 = (uint16_t)sub_1408e8930(0x3e728908, 0);
    a1->f0x990e_16 = (uint16_t)sub_1408e8930(0x3e728908, 0);
    a1->f0x9910_16 = (uint16_t)sub_1408e8930(0x27f31836, 0);
    a1->f0x9912_16 = (uint16_t)sub_1408e8930(0x84c73a6b, 0);
    a1->f0x9914_16 = (uint16_t)sub_1408e8930(0x94fee02a, 0);
    a1->f0x991c_16 = (uint16_t)sub_1408e8930(0x2ea8a71c, 0);
    return;
}
