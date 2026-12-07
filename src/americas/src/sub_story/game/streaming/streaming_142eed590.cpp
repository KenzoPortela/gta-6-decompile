#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceeca0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf230.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/stats/stats_141cac6f0.h"
#include "americas/src/sub_story/game/animation/animation_141da5f40.h"
#include "americas/src/sub_story/game/animation/animation_141db2980.h"
#include "americas/src/sub_story/game/animation/animation_141db3440.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1510.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc91b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fe75d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/audio/audio_14225d170.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef3490.h"
#include "americas/src/sub_story/game/renderer/renderer_142ef34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef36e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7070.h"
#include "americas/src/sub_story/game/network/network_142efc690.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/network/network_142f1cb10.h"
#include "americas/src/sub_story/game/weapons/weapons_142f1d3d0.h"
#include "americas/src/sub_story/game/script/script_142f1d4c0.h"
#include "americas/src/sub_story/game/script/script_142f1dac0.h"
#include "americas/src/sub_story/game/system/system_142f1dc10.h"
#include "americas/src/sub_story/game/peds/peds_142f1f270.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145765750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfed0.h"
#include "americas/src/sub_story/game/audio/audio_1458563d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f020.h"
#include "americas/src/sub_story/game/animation/animation_145baa1d0.h"

void sub_142eed590(struct s_142eed590_0 *a1)
{
    uint32_t v1;
    struct s_142f1f300_0 *v2;
    uint64_t v3, v4;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_28[24];

    local_58 = (uint64_t)a1;
    if (a1 == NULL) {
        return;
    }
    sub_142f1f270(((struct class_146397b60 *)(*(uint64_u *)&g_1492e0448)), a1->f0x4_32);
    v1 = a1->f0x0_32;
    if (!(v1 - 1 < 2 || v1 == 8)) {
        if (v1 != 6) {
            return;
        }
        v2 = ((struct s_14047bc20_34 *)(*(ptr_u *)&g_1492e0448));
        local_50 = (uint64_t)&local_58;
        *(ptr_u *)local_28 = &local_50;
        *(ptr_u *)&local_28[8] = (void *)sub_142f1f2a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_28;
    } else {
        v2 = ((struct s_14047bc20_34 *)(*(ptr_u *)&g_1492e0448));
        local_50 = (uint64_t)&local_58;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_142f1f3b0;
        v3 = (uint64_t)sub_140004380;
        v4 = (uint64_t)local_48;
    }
    *(uint64_u *)(v4 + 24) = v3;
    sub_142f1f300(((struct class_146397b60 *)(v2)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_142eed650(void)
{
    struct s_142eed650_32 *v1, *v2;
    bool v3;
    struct s_142eed650_33 *v4;
    struct s_142eed650_36 *v5;
    struct s_142eed650_37 *v6;
    struct s_142eed650_34 *v7;

    v1 = ((struct s_142eed650_32 *)(*(ptr_u *)&g_147ed5708));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142eed650_32 *)atomic_cas64((uint64_t)&g_147ed5708, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142eed650_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147ed56e8 && v4->f0x18_64 != (uint64_t)&g_147ed56e8) {
            v4->f0x8_64 = *(uint64_u *)&g_147ed56f8;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142eed650_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147ed56e8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147ed56f8;
        *(uint64_u *)&g_147ed56f8 = 0;
        v5 = (struct s_142eed650_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147ed56e8) {
        *(uint64_u *)&g_147ed5700 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147ed5700;
        v6 = (struct s_142eed650_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147ed56f8));
        *(ptr_u *)(*(uint64_u *)&g_147ed5700 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147ed5700;
        *(uint128_u *)&g_147ed56f8 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142eed740(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_147ed5810)));
    v1 = *(uint64_u *)&g_147ed5818;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147ed5818 = 0;
    return;
}

void sub_142eed780(void)
{
    uint64_t v1;

    sub_140005570(((struct s_140005570_0 *)(&g_147ed5820)));
    v1 = *(uint64_u *)&g_147ed5828;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147ed5828 = 0;
    return;
}

void sub_142eed7c0(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147ed5830)));
    v1 = *(uint64_u *)&g_147ed5838;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147ed5838 = 0;
    return;
}

void sub_142eed800(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44600))->dtor(); return;
}

void sub_142eed810(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e445e8))->dtor(); return;
}

void sub_142eed820(void)
{
    ((struct class_1463984e0 *)((struct class_1463984e0 *)&g_149e407e8))->dtor(); return;
}

void sub_142eed830(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed5f50))->dtor(); return;
}

void sub_142eed840(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44c40))->dtor(); return;
}

void sub_142eed850(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44698))->dtor(); return;
}

void sub_142eed860(void)
{
    sub_142f1dc10(); return;
}

void sub_142eed870(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed5fb8))->dtor(); return;
}

void sub_142eed880(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed5fd8))->dtor(); return;
}

void sub_142eed890(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed5ff0))->dtor(); return;
}

uint64_t sub_142eed8a0(void)
{
    return sub_142f1dac0();
}

void sub_142eed8b0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed6050))->dtor(); return;
}

void sub_142eed8c0(void)
{
    uint32_t v1;
    struct class_146398ce0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147ed6154;
    if (v1 != 0) {
        v2 = (struct class_146398ce0 *)&g_147ed6160;
        v3 = (uint64_t)v1 * 3680;
        do {
            ((struct class_146398ce0 *)(v2))->ctor_2();
            v2 = ((struct class_146398ce0 *)(((char *)((void *)v2)) + 3680));
            v3 = v3 - 3680;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147ed6150 = 42;
    return;
}

void sub_142eed910(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147efbe08))->dtor(); return;
}

void sub_142eed920(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e43fe8))->dtor(); return;
}

void sub_142eed930(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e44818 = (void *)&g_1463992f0;
    if (*(uint16_u *)&g_149e44992 != 0) {
        v1 = *(uint64_u *)&g_149e44988;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44818))->dtor(); return;
}

void sub_142eed970(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147efbef0))->dtor(); return;
}

void sub_142eed980(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e44328))->dtor(); return;
}

int32_t sub_142eed990(void)
{
    return sub_142f1d3d0();
}

void sub_142eed9a0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149090080))->dtor(); return;
}

void sub_142eed9b0(void)
{
    sub_142f1cb10(((struct s_142f1cb10_0 *)(&g_147f035b8))); return;
}

void sub_142eed9c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147efc280))->dtor(); return;
}

void sub_142eed9d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147efc2d0))->dtor(); return;
}

uint64_t sub_142eed9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60758));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60758)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1a030)), ((uint64_t)(sub_142f1a070)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a606ed = sub_145765750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cfed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_142eeda50(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147efcc78))->dtor();
}

void sub_142eeda60(void)
{
    struct s_142eeda60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = ((struct s_14225d170_0 *)(*(ptr_u *)&g_147efccb8));
    v2 = *(uint32_u *)&g_147efccb4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 216;
        do {
            sub_144fb0750(((void *)(v1->f0xa8_64)));
            sub_144fb0750(((void *)(v1->f0x98_64)));
            sub_144fefc30(((char *)((void *)v1)) + 136);
            sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)v1)) + 112)));
            v1->f0x0_64 = (uint64_t)&g_1466259a0;
            v1->f0x10_64 = (uint64_t)&g_1466259f8;
            v4 = (void *)v1->f0x18_64;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v1->f0x0_64 = (uint64_t)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(v1)));
            v1 = ((struct s_14225d170_0 *)(((char *)((void *)v1)) + 216));
            v3 = v3 - 216;
        } while (v3 != 0);
        v1 = ((struct s_14225d170_0 *)(*(ptr_u *)&g_147efccb8));
    }
    *(uint32_u *)&g_147efccb4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147efccb0 = 0;
    *(uint64_u *)&g_147efccb8 = 0;
    return;
}

void sub_142eedb40(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147efccd0 != 0) {
        v1 = *(uint64_u *)&g_147efccc0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142eedb60(void)
{
    ((struct class_1463a1f60 *)((struct class_1463a1f60 *)&g_149e24fe0))->dtor(); return;
}

void sub_142eedb70(void)
{
    ((struct class_1463a1f68 *)((struct class_1463a1f68 *)&g_14a951650))->dtor(); return;
}

uint64_t sub_142eedb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6ebd8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6ebd8)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef7070)), ((uint64_t)(sub_142ef70c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6eb5f = sub_141186f90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458563d0());
    }
    return (uint64_t)v1;
}

void sub_142eedbf0(void)
{
    uint64_t v1, v2, v3, v7, v9, v12, v13, v16, v19, v20;
    void *v4, *v6, *v10, *v14, *v15, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v5, v11, v18;
    struct s_1450cb0e0_0 *v8;

    *(uint32_u *)&g_147eff0a0 = 0;
    *(uint32_u *)&g_147eff09c = 60;
    *(uint64_u *)&g_147efeeb4 = 30;
    *(uint64_u *)&g_147efeab0 = 255;
    sub_142ef4c50();
    v1 = *(uint64_u *)&g_147efeaa8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147efeaa8 = 0;
    sub_142ef4d90();
    v2 = *(uint64_u *)&g_147efe988;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147efe980 = 0;
    *(uint64_u *)&g_147efe988 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_147efe970)));
    v3 = *(uint64_u *)&g_147efe978;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147efe978 = 0;
    v4 = *(ptr_u *)&g_147efe968;
    v5 = *(uint32_u *)&g_147efe964;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 16;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 48;
            v7 = v7 - 48;
        } while (v7 != 0);
        v4 = *(ptr_u *)&g_147efe968;
    }
    *(uint32_u *)&g_147efe964 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_147efe960 = 0;
    *(uint64_u *)&g_147efe968 = 0;
    *(uint32_u *)&g_147efe954 = 0;
    v9 = *(uint64_u *)&g_147efe958;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_147efe950 = 0;
    *(uint64_u *)&g_147efe958 = 0;
    v10 = *(ptr_u *)&g_147efe948;
    v11 = *(uint32_u *)&g_147efe944;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            *(uint32_u *)(((char *)(v14)) + 4) = 0;
            v15 = ((char *)(v14)) + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 40;
        } while (v12 != v13);
        v10 = *(ptr_u *)&g_147efe948;
    }
    *(uint32_u *)&g_147efe944 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_147efe940 = 0;
    *(uint64_u *)&g_147efe948 = 0;
    v17 = *(ptr_u *)&g_147efe938;
    v18 = *(uint32_u *)&g_147efe930;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 272;
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v21)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v21)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v21)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v21)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v21)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v21)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v21)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v21)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v21)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v21)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v21)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v21)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v21)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v21)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v21)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 272;
        } while (v19 != v20);
        v17 = *(ptr_u *)&g_147efe938;
    }
    *(uint32_u *)&g_147efe934 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    *(uint32_u *)&g_147efe930 = 0;
    *(uint64_u *)&g_147efe938 = 0;
    return;
}

void sub_142eedef0(void)
{
    uint16_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8, v9, v10;
    struct s_141c9b520_0 *v11;

    v1 = *(uint16_u *)&g_147eff21a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147eff210;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_147eff202;
    if (v7 != 0) {
        v8 = *(uint64_u *)&g_147eff1f8;
        v9 = (uint64_t)v7 * 0xffffffffffffffa8;
        v10 = 8;
        for (;;) {
            sub_142ef2ff0(((struct s_142ef2ff0_0 *)(v8 + v10)));
            if (v9 + v10 != -80) {
                v10 = v10 + 88;
            } else {
                break;
            }
        }
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint8_t *)&g_147eff1e8 == 1) {
        *(uint8_t *)&g_147eff1e8 = 0;
    }
    if (*(uint64_u *)&g_147eff160 != 0) {
        v11 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v11 != NULL) {
            sub_141c9b520(v11, 0xb052e996c8ffef7);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xb052e996c8ffef7);
        }
    }
    *(uint64_u *)&g_147eff160 = 0;
    return;
}

void sub_142eedfe0(void)
{
    uint64_t v1, v2, v3;

    sub_140c7bd70(((struct s_140054850_0 *)(&g_147eff268)));
    v1 = *(uint64_u *)&g_147eff270;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147eff268 = 0;
    *(uint64_u *)&g_147eff270 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(&g_147eff258)));
    v2 = *(uint64_u *)&g_147eff260;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147eff260 = 0;
    sub_142ef4b00();
    v3 = *(uint64_u *)&g_147eff250;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147eff250 = 0;
    return;
}

void sub_142eee070(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_147eff278 = (void *)&g_1463a9328;
    sub_141089da0(((struct s_141089da0_0 *)(&g_147eff290)));
    if (*(uint16_u *)&g_147eff29a != 0) {
        v1 = *(uint64_u *)&g_147eff290;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1416aa610(((struct s_1416aa610_0 *)(&g_147eff280)));
    v2 = *(uint64_u *)&g_147eff288;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147eff288 = 0;
    return;
}

void sub_142eee0e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147eff2ac = 0;
    v1 = *(uint64_u *)&g_147eff2b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147eff2a8 = 0;
    *(uint64_u *)&g_147eff2b0 = 0;
    return;
}

void sub_142eee120(void)
{
    *(uint64_u *)&g_147eff460 = 5;
    *(uint64_u *)&g_147eff2c8 = 100;
    return;
}

int8_t sub_142eee140(void)
{
    return sub_141fe75d0();
}

void sub_142eee150(void)
{
    sub_142ef34a0(); return;
}

int8_t sub_142eee160(void)
{
    return sub_142ef3490();
}

void sub_142eee170(void)
{
    sub_145baa1d0(); return;
}

uint64_t sub_142eee180(void)
{
    return ((uint64_t)(sub_140ceeca0()).reg[0]);
}

void sub_142eee190(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147eff4d0 = (void *)&g_1463a38a0;
    if (*(uint16_u *)&g_147eff4ea != 0) {
        v1 = *(uint64_u *)&g_147eff4e0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147eff4d0))->dtor(); return;
}
