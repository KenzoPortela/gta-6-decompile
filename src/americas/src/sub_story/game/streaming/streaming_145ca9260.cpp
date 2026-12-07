#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68df0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d60c50.h"
#include "americas/src/sub_story/game/task/ai_140d88d30.h"
#include "americas/src/sub_story/game/camera/camera_140d8f4e0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_140fabfb0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d8dd0.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/vfx/vfx_141500470.h"
#include "americas/src/sub_story/game/camera/camera_14178cbd0.h"
#include "americas/src/sub_story/game/network/network_141951eb0.h"
#include "americas/src/sub_story/game/network/network_141a26230.h"
#include "americas/src/sub_story/game/streaming/streaming_141a407f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a70110.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafb10.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3030.h"
#include "americas/src/sub_story/game/text/text_141beb090.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70200.h"
#include "americas/src/sub_story/game/streaming/streaming_141f702f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71080.h"
#include "americas/src/sub_story/game/audio/audio_141f72280.h"
#include "americas/src/sub_story/game/physics/physics_14211eff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142403ab0.h"
#include "americas/src/sub_story/game/scene/scene_14241dc10.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/audio/audio_1425aeea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/scene/scene_1450dd450.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_145435dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145435f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"
#include "americas/src/sub_story/game/network/network_14589e910.h"
#include "americas/src/sub_story/game/peds/peds_1458c0480.h"
#include "americas/src/sub_story/game/audio/audio_145bb66e0.h"
#include "americas/src/sub_story/game/task/ai_145c53e70.h"

void sub_145ca9260(void)
{
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe258)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe268)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe278)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe288)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe298)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2a8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2b8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2c8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2d8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2e8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe2f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe308)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe318)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe328)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe338)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe348)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe358)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe368)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe378)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149dbe388)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe398)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe3d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe408)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe440)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe478)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe4b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe4e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149dbe520)));
    *(uint64_u *)&g_149dbe558 = 0x3f0000003dcccccd;
    *(uint64_u *)(((char *)((void *)&g_149dbe558)) + 8) = 0x3e800000;
    *(uint64_u *)&g_149dbe568 = 0x3e570a3d3f800000;
    *(uint32_u *)&g_149dbe570 = 0x3d75c28f;
    *(uint64_u *)&g_149dbe574 = 0x6400000000;
    *(uint64_u *)(((char *)((void *)&g_149dbe574)) + 8) = 0x4600000096;
    *(uint64_u *)&g_149dbe584 = 0x7530000003e8;
    *(uint32_u *)&g_149dbe58c = 1;
    return;
}

void sub_145ca9410(void)
{
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4270)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4280)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4290)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42a0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42c0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42d0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42e0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a42f0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4300)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4310)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4320)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4330)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4340)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4350)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4360)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4370)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4380)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a4398)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a43d0))); return;
}

void sub_145ca9510(void)
{
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4490)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44a0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44b0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44c0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44d0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44e0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a44f0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4500)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4510)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4520)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4530)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4540)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4550)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4560)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4570)));
    *(uint8_t *)&g_1475a4580 = 0;
    *(uint32_u *)&g_1475a4581 = 0x1010101;
    *(uint8_t *)&g_1475a4585 = 1;
    return;
}

uint64_t sub_145ca95f0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14688e050)));
}

uint64_t sub_145ca9600(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14688e070)));
}

uint64_t sub_145ca9610(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14688e090)));
}

uint64_t sub_145ca9620(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_14688e0b0)));
}

void sub_145ca9630(void)
{
    *(uint16_u *)&g_1475a4178 = 257;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a417c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a418c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a419c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41ac)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41bc)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41cc)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41dc)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41ec)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a41fc)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a420c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a421c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a422c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a423c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a424c)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a425c))); return;
}

void sub_145ca9700(void *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = ((uint64_t)(((char *)(strchr(a1, 58))) - (uint64_t)a1 + 1));
    if (v1 <= 255) {
        local_18 = (uint64_t)a1;
        sub_144dac8f0(a2, &local_18, v1);
    }
    return;
}

void sub_145ca9740(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint64_t local_30;

    v1 = (void *)(((char *)(strrchr(a1, 47))) + 1);
    v2 = ((uint64_t)(((char *)(strchr(v1, 95))) - (uint64_t)v1));
    if (__builtin_expect(!!(v2 >= a3), 0)) {
        v3 = strlen(v1) - 3;
        local_30 = (uint64_t)v1;
        v4 = (uint64_t)&local_30;
    } else {
        v5 = (uint64_t)((uint32_t)_strnicmp(v1, ((void *)("dlc")), 3) == 0) * 3;
        local_30 = (uint64_t)v1 + v5;
        v6 = v2 - v5;
        sub_144dac8f0(a2, &local_30, v6 + 1);
        v7 = sub_14003bd50(a1, ((void *)("Common")));
        local_30 = v7;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            return;
        }
        a2 = ((char *)(a2)) + v6;
        v4 = (uint64_t)&local_30;
        v3 = 6;
    }
    sub_144dac8f0(a2, ((void *)(v4)), v3);
    return;
}

int8_t class_1461d7530::vf4(void *a2, void *a3)
{
    return sub_141bd3030(((struct s_141208150_0 *)(this->f0x8_64)), a2, a3, 1, 1);
}

void sub_145ca9830(struct s_145ca9830_0 *a1)
{
    a1->f0xc_32 = 0xffffffff;
    sub_1450268f0(a1);
    a1->f0x28_16 = 0;
    return;
}

void sub_145ca9850(struct s_145ca9850_0 *a1)
{
    struct s_145832fc0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145832fc0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_145832fc0(v1);
            v1 = ((struct s_142400fa0_0 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_145832fc0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145ca98b0(struct s_1451e3ff0_1 *a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_145352f00(a1, 0x8665a629);
    if (v1 < 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    sub_1451e3fc0(a2, a1, (uint32_t)v1); return;
}

void sub_145ca98f0(struct s_1451e3ff0_1 *a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_145352f00(a1, 0x56557b94);
    if (v1 < 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    sub_1451e3fc0(a2, a1, (uint32_t)v1); return;
}

int32_t class_1461de090::vf1()
{
    this->f0x8_32 = 9;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0x3e8df8b0, 0x90a35ad4);
}

int32_t class_1461de040::vf1()
{
    this->f0x8_32 = 8;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0xdb468d9e, 0xfa5e736a);
}

int32_t class_1461ddff0::vf1()
{
    this->f0x8_32 = 7;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0xaec64974, 0x16742d1d);
}

int32_t class_1461ddfa0::vf1()
{
    this->f0x8_32 = 6;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0x95838d5d, 0xbc3de5dc);
}

int32_t class_1461ddf50::vf1()
{
    this->f0x8_32 = 5;
    return ((struct class_1461dde10 *)(this))->sub_141a70110(0xc9c0a7c8, 0x48a61b5f);
}

int32_t class_1461dcdf0::vf11()
{
    this->sub_140d88f00();
    this->f0xd1fc_32 = 0;
    sub_1404cf730(((struct class_1461d7020 *)(((char *)((void *)this)) + 112)));
    return 1;
}

int32_t class_1461dcdf0::vf13()
{
    int32_t v1;

    v1 = this->f0xd1fc_32;
    this->f0xd1fc_32 = v1 > 1 ? v1 : 1;
    this->sub_140d88f00();
    sub_141bafb10(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)));
    sub_141bafaa0(this);
    return 1;
}

int32_t class_1461dcdf0::vf17()
{
    int32_t v1;

    v1 = this->f0xd1fc_32;
    this->f0xd1fc_32 = v1 > 3 ? v1 : 3;
    this->sub_140d88f00();
    sub_141bafb10(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)));
    sub_141bafaa0(this);
    return 1;
}

void sub_145ca9aa0(struct s_145ca9aa0_0 *a1, struct s_145ca9aa0_1 *a2)
{
    struct s_145ca9aa0_32 *v1;
    struct s_1406c8ff0_2 *v2;
    uint64_t v3, v5;
    void *v4;
    int16_t v6;
    struct s_145ca9aa0_34 *v7;
    uint64_t local_20;

    v1 = (struct s_145ca9aa0_32 *)sub_144dd9c90(a1, a2->f0x0_32);
    local_20 = (uint64_t)v1;
    if (v1 == NULL || a2->f0x4_8 != 1) {
        return;
    }
    if ((int8_t)v1->f0x1e_8 > -1) {
        return;
    }
    v3 = a2->f0x8_64;
    v2 = (struct s_1406c8ff0_2 *)a2->f0x10_64;
    if (__builtin_expect(!!(((uint64_t)v2 | v3) == 0), 0)) {
        v4 = (void *)sub_1450dd450(v1, a1);
        v5 = VCALL(v4, 3)(v4);
        if ((uint32_t)v5 != 0x21230149) {
            v6 = *(uint16_u *)(a1->f0x48_64 + 162);
            if (v6 != -1) {
                sub_1425aeea0(((struct s_144ebef90_0 *)(v6 > -1 ? (int64_t)v6 * 144 + (uint64_t)g_149eddf08 : 0)), (uint32_t)v5);
            }
        }
        v7 = (struct s_145ca9aa0_34 *)v1->f0x0_64;
        if (v7 != NULL) {
            sub_145435e40(((struct s_1400b2010_0 *)(v7->f0x48_64)));
        }
        sub_145435f90(a1, &local_20);
    } else {
        sub_1406c8ff0(a1, ((struct s_1406c8ff0_1 *)(v1)), v2, v3);
        v1->f0x1e_8 = v1->f0x1e_8 & 0x7f;
    }
    return;
}

void sub_145ca9b70(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475914c4)), 0xe0c28a11, 0.0);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475914d8)), 0x4882e3ff);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147591510)), 0xa87afa9e); return;
}

void *sub_145ca9bb0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1461de510 *v3;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 17)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = (struct class_1461de510 *)sub_141a407f0();
        if (v3 != NULL) {
            ((struct class_146682670 *)((struct class_146682670 *)v3))->ctor();
            v3->vt = ((struct class_1461de510_vtbl *)((void *)&g_1461de510));
            v3->f0xe0_64 = 0;
            v3->f0x168_32 = 0;
            v3->f0x170_8 = 0;
            return (void *)v3;
        }
    }
    return NULL;
}

void *sub_145ca9c40(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1461de890 *v3;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 22)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = (struct class_1461de890 *)sub_141a407f0();
        if (v3 != NULL) {
            ((struct class_146682670 *)((struct class_146682670 *)v3))->ctor();
            v3->vt = ((struct class_1461de890_vtbl *)((void *)&g_1461de890));
            memset(((char *)((void *)v3)) + 224, 0, 264);
            return (void *)v3;
        }
    }
    return NULL;
}

void *sub_145ca9cc0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1461deb90 *v3;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 28)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = (struct class_1461deb90 *)sub_141a407f0();
        if (v3 != NULL) {
            ((struct class_146682670 *)((struct class_146682670 *)v3))->ctor();
            v3->vt = ((struct class_1461deb90_vtbl *)((void *)&g_1461deb90));
            v3->f0xe0_64 = 0;
            v3->f0xe8_32 = 0xbf800000;
            v3->f0xec_8 = 0;
            return (void *)v3;
        }
    }
    return NULL;
}

void *sub_145ca9d50(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_1461ded90 *v3;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 34)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = (struct class_1461ded90 *)sub_141a407f0();
        if (v3 != NULL) {
            ((struct class_146682670 *)((struct class_146682670 *)v3))->ctor();
            v3->vt = ((struct class_1461ded90_vtbl *)((void *)&g_1461ded90));
            v3->f0xe0_64 = 0;
            return (void *)v3;
        }
    }
    return NULL;
}

void sub_145ca9dd0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1452e2b10_0 *v5;

    *(uint64_u *)&g_147591660 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xaed7ddc8, 168)));
    *(uint64_u *)&g_147591668 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xcd44f0c2, 168)));
    *(uint64_u *)&g_147591670 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(1))), 0x17a11f47, 49)));
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475916b0)), 0xe03943ad, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475916c0)), 0x32d65d65, 10000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475916d0)), 0x2a56d7a7, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475916e0)), 0xde89a41d, 75.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475916f0)), 0x16bc25f4, 150.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591700)), 0x2e11c109, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591710)), 0x6acedf4d, 250.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591720)), 0xffb51a64, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591730)), 0xf08c3d95, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591740)), 0x97d64863, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591750)), 0xba9a8ce3, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591760)), 0x4c114a54, 200.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591770)), 0x940a84b3, 25.0f);
    *(v256_u *)&g_1475917e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475917c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475917a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147591780 = v256(0, 0, 0, 0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591780)), 0xc2565c33, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475917d0)), 0x42ca7b31, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475917c0)), 0xd59f7fe4, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475917a0)), 0x650b0836, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591790)), 0xbfaf5683, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475917b0)), 0x6c8a416d, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475917f0)), 0x70794d40, 0.0);
    *(v256_u *)&g_147591860 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147591840 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147591820 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147591800 = v256(0, 0, 0, 0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591800)), 0x65462324, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591850)), 0x5b79ee83, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591840)), 0x26acd28a, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591820)), 0xfbc544a4, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591810)), 0x612838b8, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591830)), 0xd3a8a124, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147591870)), 0x160605cf, 0.0);
    v1 = *(uint32_u *)&g_14aac1aa4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)&g_14aac1aa0 = 16;
        ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149ce1e20))->vf2(); return;
    }
    v2 = (uint64_t)v1 * 608;
    v3 = 0;
    for (;;) {
        v4 = v3 + (uint64_t)g_14aac1cd8;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)(g_14aac1cd0 + v3));
        }
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(g_14aac1ab0 + v3) = 16;
        v3 = v3 + 608;
        if (v2 == v3) break;
    }
    *(uint64_u *)&g_14aac1aa0 = 16;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149ce1e20))->vf2(); return;
}

void sub_145caa180(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599dd0)), 0x4e72d062, 1.75f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599de0)), 0x3bf7bd4c, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599df0)), 0x7de8b55b, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e00)), 0x275ac6f1, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e10)), 0x6aa341e4, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e20)), 0xb7b36e4, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e30)), 0x4ddec1b8, 0.99f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e40)), 0x575fe6d7, 0.05f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e50)), 0xe5bbaa7d, 0.8f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e60)), 0x339065b, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e70)), 0x5a8c9af7, 1800.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e80)), 0xf5f4c9a7, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599e90)), 0xf710c657, -2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599ea0)), 0xbd77f1d1, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599eb0)), 0x1fe80c14, 3.6f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599ec0)), 0xd47a7e28, 150.0f); return;
}

void sub_145caa330(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475a0bb0)), 0xb06d0d2f); return;
}

void sub_145caa350(void)
{
    v256_t v1;

    *(uint64_u *)&g_14759a128 = 0;
    *(uint128_u *)&g_14759a118 = 0;
    *(v256_u *)&g_14759a180 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14759a198 = v256(0, 0, 0, 0);
    sub_14007b780(((struct s_14007b770_0 *)(&g_14759a310)), 0.005f, 0.001f, 0.0f, 0x3f800000);
    v1 = *(v256_t *)&g_14615b9c0;
    *(uint32_u *)&g_14759a178 = 0xd7bf6a7e;
    *(uint32_u *)&g_14759a17c = 0x995e46b3;
    *(uint64_u *)&g_14759a160 = 0x7832b3af53636e2a;
    *(uint64_u *)(((char *)((void *)&g_14759a160)) + 8) = 0xf1d29082d939ca30;
    *(uint64_u *)&g_14759a170 = 0xfafbb6bf1b8fb926;
    *(v256_t *)&g_14759a140 = v1;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759a1f8)), 0xdde168fb);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759a230)), 0x11eb0ed0);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759a268)), 0xcab1f4e0);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759a2a0)), 0x972f8657);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759a2d8)), 0xcc171e90);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_14759a1d8)), 0x83c82b74); return;
}

void sub_145caa460(void)
{
    sub_141b83610(((struct s_140b4ce50_0 *)(&g_1475a0820)), 0xdcabcd58);
    *(uint64_u *)&g_1475a08f8 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xfe6ebd83, 52)));
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0838)), 0xad7ae122, 0.75f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0848)), 0xd9de8fcb, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0858)), 0x3d75f7bd, 0.25f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0868)), 0x33a3d656, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0878)), 0x86dc4b29, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0888)), 0x654f6037, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0898)), 0x15dc4a94, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a08a8)), 0xf4aab49a, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a08b8)), 0x3f20143f, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a08c8)), 0x3e69a7aa, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a08d8)), 0xcb85acc2, 0.6f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a08e8)), 0x36e4d6cf, 0.8f); return;
}

void sub_145caa5e0(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0b50)), 0x7ba5de8c, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a0b60)), 0x244bcbd2, 1.0f); return;
}

void sub_145caa620(void)
{
    v256_t v1;
    uint64_t local_10;

    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2ff40)), 0xe5f1c51f, 250.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2ff30)), 0xdcd19a54, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599ff8)), 0x9f4cca11, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a008)), 0xc64fc2d5, 15.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147599f88)), 0xf9c56644);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_147599fc0)), 0x415d84c6);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a018)), 0x1487307a, 60.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a028)), 0x70912f8d, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a038)), 0x7a28c77f, -40.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a048)), 0xd7633f4, -30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a058)), 0x62a00c34, 300.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a068)), 0xd8d8ffe4, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759a078)), 0xe9e94847, 1.0f);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_14759a088)), 0x544ee6c8);
    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_14759a088)), *(uint32_u *)&g_14759a094, ((struct s_140196350_32 *)(&local_10)), 0x371539f3);
    v1 = *(v256_t *)&g_14615baa0;
    *(uint64_u *)&g_14759a0c0 = local_10;
    *(uint64_u *)&g_14759a100 = 0x1ff000000a0;
    *(uint32_u *)&g_14759a108 = 1024;
    *(v256_t *)&g_14759a0e0 = v1;
    return;
}

void sub_145caa7d0(void)
{
    sub_14007ca40(((struct s_14007b770_0 *)(&g_1475a0148)), 0.01f, 0.01f);
    *(uint32_u *)&g_1475a0144 = 0xc2c80000;
    return;
}

void sub_145caa800(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759fd48)), 0x6d6c0e4b);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_14759fd80)), 0x5700b185); return;
}

void class_14654d7e0::vf0()
{
    uint32_t v1, v2;

    v1 = this->f0x30_32;
    sub_140d8f4e0(this);
    v2 = this->f0x30_32;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, v2); return;
    }
    return;
}

void sub_145caa870(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475a1a48)), 0xa74d9d8c, 6.0f); return;
}

void sub_145caa890(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149254928)), 0xa79f830c, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149254938)), 0xe6fb722a, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149254948)), 0x491acb7c, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149254958)), 0x724d14b1, 500.0f); return;
}

void sub_145caa900(void)
{
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_1475a4478)), 0xb0de8b8e); return;
}

void sub_145caa920(void)
{
    uint32_t v1;

    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14a9b33ec)), 0x1d1985d3, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14a9b3408)), 0xfb92c8d6, 50.0f);
    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14a9b33fc = v1;
    *(uint32_u *)&g_14a9b3400 = v1;
    *(uint32_u *)&g_14a9b3404 = v1;
    *(uint32_u *)&g_14a9b3418 = v1;
    *(uint32_u *)&g_14a9b341c = v1;
    *(uint32_u *)&g_14a9b3420 = v1;
    return;
}

void sub_145caa9a0(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe258)), 0xa349d64a, 15.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe268)), 0xadfc806a, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe278)), 0xbf22dc32, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe288)), 0xcc33a74, 0.4f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe298)), 0xcd22da6f, 300.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2a8)), 0x5b3d02fe, 500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe328)), 0x4b994c45, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2b8)), 0xc0af0fa3, -3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2c8)), 0x9267307f, -0.4f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2d8)), 0xd71bbd25, -3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2e8)), 0xbd95258f, 0.0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe2f8)), 0x9efc3c56, 3.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe308)), 0x903587b9, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe318)), 0xf1de07d, 20.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe338)), 0x2ea3f13c, 1500.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe348)), 0xc2431e74, 75.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe358)), 0x763d6b5b, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe368)), 0x1275312b, 10000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe378)), 0x2e314f64, 2000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149dbe388)), 0x2b812ab6, 100.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe398)), 0xc20a3148);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe3d0)), 0xd83c4607);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe408)), 0x29bc32b2);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe440)), 0x6beebd38);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe478)), 0x28de22e8);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe4b0)), 0xd29aef73);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe4e8)), 0x19eea903);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149dbe520)), 0xf10d9e9d); return;
}
