#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b090.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/physics/physics_14006ac80.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/camera/camera_140092680.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/camera/camera_140092d10.h"
#include "americas/src/sub_story/game/audio/audio_140092d40.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f27f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2850.h"
#include "americas/src/sub_story/game/physics/physics_1400f2910.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1401883f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd00.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/scene/scene_14039a010.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/network/network_1407d39d0.h"
#include "americas/src/sub_story/game/network/network_1407d3ba0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc150.h"
#include "americas/src/sub_story/game/audio/audio_1420cc1c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc230.h"
#include "americas/src/sub_story/game/audio/audio_1420cc4e0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/audio/audio_14436f970.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/renderer/renderer_144383380.h"
#include "americas/src/sub_story/game/audio/audio_144383d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144383dd0.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/text/text_14438a950.h"
#include "americas/src/sub_story/game/text/text_14438aa90.h"
#include "americas/src/sub_story/game/text/text_14438abd0.h"
#include "americas/src/sub_story/game/text/text_14438ac50.h"
#include "americas/src/sub_story/game/text/text_14438e8c0.h"
#include "americas/src/sub_story/game/text/text_14438e910.h"
#include "americas/src/sub_story/game/renderer/renderer_14438e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_14438ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f520.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/renderer/renderer_144390d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391670.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/renderer/renderer_14445ca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e589e0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145076f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077030.h"
#include "americas/src/sub_story/game/renderer/renderer_145077080.h"
#include "americas/src/sub_story/game/renderer/renderer_1450770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077110.h"
#include "americas/src/sub_story/game/renderer/renderer_145077190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778c0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/renderer/renderer_145077bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145077e40.h"
#include "americas/src/sub_story/game/physics/physics_145077f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145077f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145077fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078000.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"
#include "americas/src/sub_story/game/renderer/renderer_145078170.h"
#include "americas/src/sub_story/game/physics/physics_1450782d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078300.h"
#include "americas/src/sub_story/game/renderer/renderer_1450783a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_1450785a0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14528c8f0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"
#include "americas/src/sub_story/game/audio/audio_1455cb790.h"
#include "americas/src/sub_story/game/audio/audio_1455cb930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456aabf0.h"
#include "americas/src/sub_story/game/peds/peds_1456aac00.h"
#include "americas/src/sub_story/game/peds/peds_1456aac30.h"
#include "americas/src/sub_story/game/peds/peds_1456aac70.h"
#include "americas/src/sub_story/game/peds/peds_1456aac80.h"
#include "americas/src/sub_story/game/peds/peds_1456aacb0.h"
#include "americas/src/sub_story/game/peds/peds_1456aacc0.h"
#include "americas/src/sub_story/game/peds/peds_1456aacf0.h"
#include "americas/src/sub_story/game/peds/peds_1456aadc0.h"
#include "americas/src/sub_story/game/peds/peds_1456aadf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e0e0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a3f0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a430.h"

uint64_t sub_1401b3540(struct s_1401b3540_0 *a1, uint32_t a2, void *a3, struct s_1401b3670_1 *a4)
{
    uint64_t v1, v3;
    struct s_1401b3540_32 *v2;
    uint8_t local_68[64];

    v1 = a2;
    sub_145076fe0(a1);
    if ((uint8_t)sub_1401b3640(a1, a4) != 0) {
        sub_1450770c0(a1);
        sub_145077030(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((void *)(a1->f0x50_64 + (v1 << 4) + 8)), ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076fb0(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((char *)((void *)a1)) + 8, ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076f90(((struct s_145076f90_0 *)(local_68)), a1, a2, ((uint64_t)(a3)));
        v2 = (struct s_1401b3540_32 *)sub_1401b38f0(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct class_14639df50 *)(local_68)));
        if (v2 != NULL) {
            v3 = sub_145077110(a1, v1, ((struct s_1400947e0_0 *)(sub_144e3bfa0(v2))));
            sub_145074f70(a1, a4);
            *(uint32_u *)(v2->f0x8_64 + 16) = 0;
            return (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

int32_t sub_1401b3640(struct s_1401b3670_0 *a1, struct s_1401b3670_1 *a2)
{
    if ((uint8_t)sub_1401b3720(a1, a2) == 0) {
        return 0;
    }
    return sub_1401b3670(a1, a2);
}

int32_t sub_1401b3670(struct s_1401b3670_0 *a1, struct s_1401b3670_1 *a2)
{
    uint64_t rax;
    struct s_144da64b0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x44_32 - 1 < 2), 0)) {
        local_74 = 0;
        v1 = (struct s_144da64b0_0 *)a1->f0x20_64;
        local_78 = 0;
        sub_140458a60(v1, &local_74);
        sub_140458a90(v1, &local_78);
        sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, 2);
        v2 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x44_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
        *(uint32_u *)&local_70[20] = 0;
        v3 = *(uint64_u *)&local_70[24];
        if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 1)) {
            sub_144d9c130(v3);
            v2 = (uint32_t)v2;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_1401b3720(struct s_1401b3720_0 *a1, struct s_1401b3720_1 *a2)
{
    uint64_t rax;
    struct s_144da64b0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x40_32 - 1 >= 2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_74 = 0;
    v1 = (struct s_144da64b0_0 *)a1->f0x20_64;
    local_78 = 0;
    sub_144390a80(v1, &local_74);
    sub_144390ab0(v1, &local_78);
    v2 = 2 - ((uint32_t)sub_145242f60(v1) == 0);
    sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, v2);
    v3 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x40_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
    *(uint32_u *)&local_70[20] = 0;
    v4 = *(uint64_u *)&local_70[24];
    if (__builtin_expect(!!((uint64_t)local_50 != v4 && v4 != 0), 1)) {
        sub_144d9c130(v4);
    }
    return v3;
}

struct class_1466811f0 *class_1466811f0::ctor(uint64_t x1)
{
    this->vt = ((struct class_1466811f0_vtbl *)((void *)&g_1466811f0));
    this->f0x8_64 = 0x3f8000003f800000;
    return this;
}

int8_t class_146681100::vf4(struct s_1401b3800_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 2), 0)) {
        if (__builtin_expect(!!((uint32_t)v1 != 3), 1)) {
            return 0;
        }
        v2 = this->f0x8_64;
        a2->f0xc_64 = v2;
        a2->f0x8_32 = v2;
    } else {
        v1 = this->f0x8_64;
        a2->f0x8_64 = v1;
    }
    return 1;
}

int8_t class_1466811f0::vf4(struct s_1401b3850_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 6), 0)) {
        if ((uint32_t)v1 != 5) {
            return 0;
        }
        v1 = this->f0x8_64;
        a2->f0x8_64 = v1;
    } else {
        v2 = this->f0x8_64;
        a2->f0xc_64 = v2;
        a2->f0x8_32 = v2;
    }
    return 1;
}

int8_t sub_1401b38a0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a1, 1)(a1);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if ((uint32_t)v1 == v2) {
        VCALL(a1, 3)(a1, a2);
    }
    return (uint32_t)v1 == v2;
}

float sub_1401b38e0(struct s_1401b38e0_0 *a1, struct s_1401b38e0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a2->f0x8_32 = v1;
    return as_f32(v1);
}

void *sub_1401b38f0(struct s_1401b38f0_0 *a1, struct s_1401b38f0_1 *a2)
{
    struct s_1401b42f0_1 *v1;
    struct s_1401b42f0_2 *v2;
    uint32_t v3, v17, v18;
    uint64_t v4, v8, v11, v13;
    struct s_1401b38f0_33 *v5, *v6;
    struct class_1465eab60 *v7;
    void *v9, *v12;
    struct class_1465eab90 *v10;
    struct s_144da64b0_0 *v14;
    struct s_145077e40_0 *v15;
    struct s_1401b38f0_32 *v16;
    struct s_1401ef860_0 *v19;
    struct s_145077900_1 *v20;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint32_t local_68;

    if (__builtin_expect(!!(sub_1450778c0(a2) == 0), 0)) {
        return NULL;
    }
    local_6c = 4;
    sub_145077c30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_6c);
    sub_1450778a0(a2, local_6c);
    v1 = (struct s_1401b42f0_1 *)sub_1401b40f0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfc;
    } else {
        sub_14067b3e0(a2, v1);
        v2 = (struct s_1401b42f0_2 *)sub_1401b4500(a1, a2);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = a2->f0x8_32;
            v4 = (uint64_t)v3 * 48;
            v5 = ((struct s_1400df830_33 *)(*(ptr_u *)(a1->f0x10_64 + v4)));
            if (v5 != NULL) {
                v6 = v5;
            } else {
                v7 = (struct class_1465eab60 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee260)));
                local_78 = (uint64_t)v5;
                local_80 = (uint64_t)v2;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v7 = (struct class_1465eab60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 216, 16);
                    if (v7 == NULL) {
                        v8 = a1->f0x10_64 + v4;
                        v9 = *(ptr_u *)v8;
                        if (v9 == NULL) goto L_1401b3a25;
                        *(uint64_u *)v8 = 0;
                        VCALL(v9, 0)(v9, 1);
                        goto L_1401b3a25;
                    }
                }
                v10 = (struct class_1465eab90 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2d8)));
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v10 = (struct class_1465eab90 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
                    if (v10 == NULL) goto L_b7;
                }
                v10->f0x8_64 = 0;
                v10->f0x14_32 = 0;
                v10->vt = ((struct class_1465eab90_vtbl *)((void *)&g_1465eab90));
                *(uint128_u *)(((char *)((void *)v10)) + 24) = 0;
                v10->f0x25_64 = 0;
            L_b7:
                ((struct class_14669ff50 *)((struct class_14669ff50 *)v7))->ctor(v10);
                v7->vt = ((struct class_1465eab60_vtbl *)((void *)&g_1465eab60));
                v11 = a1->f0x10_64 + v4;
                v12 = *(ptr_u *)v11;
                if (v12 == v7) {
                    class_1465eab60__deleting_dtor(v7, 1);
                } else {
                    *(ptr_u *)v11 = v7;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        VCALL(v12, 0)(v12, 1);
                    }
                }
            L_1401b3a25:
                v13 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
                sub_1450778b0(((struct class_14669ff50 *)(*(uint64_u *)(a1->f0x10_64 + v13))), ((void *)(a2->f0x0_64)), v3);
                v14 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
                sub_145077c80(((struct s_145077c80_0 *)(sub_144e3bfa0(((void *)(*(uint64_u *)(a1->f0x10_64 + v13)))))), v14);
                v15 = ((struct s_145077e40_0 *)(*(ptr_u *)(a1->f0x10_64 + v13)));
                sub_145077bc0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), ((struct s_140005030_32 *)(&local_68)));
                sub_145077e40(v15, ((struct s_14010ff10_33 *)(&local_68)));
                v5 = ((struct s_1400df830_33 *)(*(ptr_u *)(a1->f0x10_64 + v13)));
                v2 = (struct s_1401b42f0_2 *)local_80;
                v6 = (struct s_1401b38f0_33 *)local_78;
            }
            sub_1401b3c00(((struct s_1401b3c00_0 *)(v5)), v1, v2);
            v16 = (struct s_1401b38f0_32 *)a2->f0x0_64;
            sub_1401b3df0(((struct s_1400525e0_35 *)(v16->f0x20_64)), ((struct s_14445ca30_32 *)(&local_68)));
            sub_145077190(v16, sub_1401b3bf0(v5), ((struct s_14445ca30_32 *)(&local_68)), v3);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v17 = v5->f0x40_32;
            } else {
                sub_1401b3c20(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_68);
                v18 = local_68;
                v5->f0x40_32 = v18;
                v17 = v18;
            }
            if (__builtin_expect(!!(v17 == 1), 0)) {
                v19 = ((struct s_1401ef860_0 *)(*(ptr_u *)(a2->f0x10_64 + 672)));
                if (v19 != NULL) {
                    v20 = (struct s_145077900_1 *)sub_1401ef860(v19, ((void *)(&g_1465e4000)));
                    if (v20 != NULL) {
                        sub_145077900(((struct s_14019cdd0_0 *)(a2->f0x10_64)), v20);
                    }
                }
            }
            return *(ptr_u *)(a1->f0x10_64 + v4);
        }
        a1->f0x48_8 = a1->f0x48_8 & 0xfd;
    }
    return NULL;
}

void *sub_1401b3bf0(void *a1)
{
    return ((char *)(a1)) + 208;
}

void sub_1401b3c00(struct s_1401b3c00_0 *a1, struct s_1401b42f0_1 *a2, struct s_1401b42f0_2 *a3)
{
    a1->f0xd0_32 = 0;
    sub_1401b42f0(((struct class_1466762b0 *)(a1->f0x8_64)), a2, a3); return;
}

void sub_1401b3c20(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3c50(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401b3c60(local_14);
    return;
}

void sub_1401b3c50(struct s_144da64b0_0 *a1, void *a2)
{
    sub_144390070(a1, a2); return;
}

int32_t sub_1401b3c60(uint32_t a1)
{
    if (a1 == 0xa2220b09) {
        return 0;
    }
    if (a1 == 0x1d632ba1 || a1 != 0x15ecad66) {
        return 3;
    }
    return 1;
}

int8_t sub_1401b3c90(struct s_144da64b0_0 *a1, void *a2)
{
    return sub_14436e340(a1, a2);
}

int32_t sub_1401b3ca0(int32_t a1)
{
    if (a1 < -279072680) {
        if (a1 == -1923340844) {
            return 2;
        }
        if (a1 == -1589872145) {
            return 3;
        }
    } else {
        if (a1 == 1262980008) {
            return 0;
        }
        if (a1 != 493038497 && a1 == -279072680) {
            return 1;
        }
    }
    return 4;
}

void sub_1401b3cf0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3d20(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401b3d30(local_14);
    return;
}

void sub_1401b3d20(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436e2e0(a1, a2); return;
}

int32_t sub_1401b3d30(uint32_t a1)
{
    return a1 != 0x1d632ba1 ? (uint32_t)(a1 == 0x9e06a1a0) : 2;
}

int32_t sub_1401b3d50(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b4030(a1, &local_14);
    return sub_1401b3e30(a2, local_14);
}

int32_t sub_1401b3d80(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b3fd0(a1, &local_14);
    return sub_1401b3e40(a2, local_14);
}

int32_t sub_1401b3db0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_14;

    sub_1401b3de0(a1, &local_14);
    v1 = sub_1401b3f90(local_14);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1401b3de0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436e280(a1, a2); return;
}

void sub_1401b3df0(struct s_144da64b0_0 *a1, struct s_1450770a0_0 *a2)
{
    uint64_t v1;

    v1 = sub_140019d80(a1, 0x4d880f9b);
    if (v1 == 0) {
        v1 = sub_140019d90(a1, 0x7d25bd69);
    }
    sub_145077080(a2, v1, 0.0f); return;
}

int32_t sub_1401b3e30(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 != 0 ? a2 : 0x4ba50c4a;
    *(uint32_u *)a1 = v1;
    return v1;
}

int32_t sub_1401b3e40(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 != 0 ? a2 : 0xbf57b8e6;
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_1401b3e50(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436e220(a1, a2); return;
}

int32_t sub_1401b3e60(uint32_t a1)
{
    return a1 != 0x50dd32f ? (uint32_t)(a1 == 0xa9330bde) : 2;
}

void sub_1401b3e80(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x1470edc0, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1401b3ee0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x873aea22, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1401b3f40(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x643deddf, 0xff06455f), 95);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 95)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1401b3f90(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 285816298), 0)) {
        if (a1 == 802283242) {
            return 31;
        }
        if (a1 == 285816299) {
            return 30;
        }
    } else if (a1 != -2075002545) {
        if (a1 == -1064259667) {
            return 29;
        }
    }
    return 0xffffffff;
}

void sub_1401b3fd0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xac82b90a, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1401b4030(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x3f43ac93, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

struct class_1465e60e0 *class_1465e60e0::ctor(uint32_t a2, uint32_t a3, void *a4)
{
    ((struct class_1465e6060 *)((struct class_1465e6060 *)this))->ctor(a2);
    this->vt = ((struct class_1465e60e0_vtbl *)((void *)&g_1465e60e0));
    this->f0x10_32 = a3;
    sub_144df8490(((char *)((void *)this)) + 20, *(uint32_u *)a4);
    this->f0x18_16 = 0;
    return this;
}

struct class_1465e6060 *class_1465e6060::ctor(uint32_t a2)
{
    this->vt = ((struct class_1465e6060_vtbl *)((void *)&g_1465e6060));
    this->f0x8_32 = a2;
    return this;
}

void *sub_1401b40f0(struct s_1401b78a0_0 *a1, struct s_1401b40f0_1 *a2)
{
    struct s_1401b71d0_0 *v1;
    uint64_t v2;
    struct s_144da64b0_0 *v3;
    uint32_t v4;
    uint8_t local_30[12];

    v1 = (struct s_1401b71d0_0 *)sub_1450778c0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
        if (__builtin_expect(!!((int32_t)sub_144debc60(v3) > 1), 0)) {
            v4 = a2->f0x8_32;
            *(ptr_u *)local_30 = v3;
            *(uint32_u *)&local_30[8] = v4;
            v2 = sub_144393070(a1, a2, v1, v3, ((uint64_t)(local_30)));
        } else {
            v2 = sub_1401b78a0(a1, a2, v1, v3, ((uint64_t)(v3)));
        }
    }
    return (void *)v2;
}

int32_t sub_1401b4170(uint32_t a1, uint32_t a2)
{
    struct s_1401b4170_32 *v1;
    int32_t v2, v4, v6, v9, v10, v13, v14, v16, v17, v19, v21;
    uint64_t v3, v5, v15, v18;
    bool v7, v11, v22;
    void *v8, *v12, *v20, *v23;

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 0xffffffff;
    }
    v1 = (struct s_1401b4170_32 *)sub_14537c440();
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v1->f0x50_64;
    v4 = v2 - 1;
    v5 = v4 & a1;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 == 0;
    if (((v6 == a1) | v7) != 0) {
        if (v7) {
            return 0xffffffff;
        }
    } else {
        v8 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - v3) >> 3) & v4;
            v9 = *(uint32_u *)(v3 + (v5 << 3));
        } while (v9 != 0 && v9 != a1);
        if (v9 == 0) {
            return 0xffffffff;
        }
    }
    v10 = v5;
    for (;;) {
        v11 = v2 == v10;
        if (v11) break;
        if (*(uint32_u *)(v3 + ((uint64_t)v10 << 3)) == 0) goto continue_1401b4215;
        if (v11) break;
        for (;;) {
            v12 = (void *)(v3 + ((uint64_t)v10 << 3));
            if (*(uint32_u *)v12 != 0) break;
            v13 = v10 + 1;
            if (__builtin_expect(!!(v2 == v13), 0)) {
                return 0xffffffff;
            }
            v10 = v13;
        }
        if (v10 == v2) break;
        v14 = v1->f0x58_32;
        if (v14 == 0) break;
        v15 = v1->f0x60_64;
        v16 = v14 - 1;
        v17 = *(uint32_u *)(((char *)(v12)) + 4);
        v18 = v16 & a2;
        v19 = *(uint32_u *)(v15 + (v18 << 3));
        if (((v19 != a2) & (v19 != 0)) == 1) {
            v20 = (void *)(v15 + 8);
            do {
                v18 = (uint32_t)(((uint64_t)v20 + (v18 << 3) - v15) >> 3) & v16;
                v19 = *(uint32_u *)(v15 + (v18 << 3));
            } while (v19 != 0 && v19 != a2);
        }
        if (v19 == 0) break;
        v21 = v18;
        for (;;) {
            v22 = v14 == v21;
            if (v22) {
                return 0xffffffff;
            }
            v23 = (void *)(v15 + ((uint64_t)v21 << 3));
            if (*(uint32_u *)v23 == 0) goto continue_1401b42c3;
            if (v22) {
                return 0xffffffff;
            }
            return sub_1455cb790(v17 * v1->f0x5c_32 + *(uint32_u *)(((char *)(v23)) + 4));
        continue_1401b42c3:
            v21 = v21 + 1;
        }
    continue_1401b4215:
        v10 = v10 + 1;
    }
    return 0xffffffff;
}

void sub_1401b42f0(struct s_1401b42f0_0 *a1, struct s_1401b42f0_1 *a2, struct s_1401b42f0_2 *a3)
{
    struct s_1401b42f0_1 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1401b42f0_2 *v4;

    v1 = (struct s_1401b42f0_1 *)a1->f0x20_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v1 = (struct s_1401b42f0_1 *)a1->f0x20_64;
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 0)(v1, 1, a3);
            }
        }
        a1->f0x20_64 = (uint64_t)a2;
    }
    v4 = (struct s_1401b42f0_2 *)a1->f0x18_64;
    if (v4 == a3) {
        return;
    }
    if (a3 != NULL) {
        v5 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v4 = (struct s_1401b42f0_2 *)a1->f0x18_64;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1, a3);
        }
    }
    a1->f0x18_64 = (uint64_t)a3;
    return;
}

struct class_14669ff50 *class_14669ff50::ctor(void *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14669ff50_vtbl *)((void *)&g_14669ff50));
    this->f0x8_64 = (uint64_t)a2;
    sub_144e08970(((struct s_144dec7b0_1 *)(((char *)((void *)this)) + 16)));
    this->f0x38_64 = 0;
    this->f0x40_32 = 3;
    this->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 101) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 118) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xa0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0xb8_64 = 0;
    }
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    return this;
}

void *sub_1401b4500(struct s_1401b4500_0 *a1, struct s_1401b4500_1 *a2)
{
    uint64_t v1, v2, v8;
    void *v3, *v9;
    struct s_145078050_0 *v4;
    struct class_1465e68c0 *v5;
    struct s_1401b4a40_1 *v6;
    uint32_t v7;
    uint64_t local_38;

    v1 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
    v2 = *(uint64_u *)(v1 + 40);
    if (v2 != 0) {
        sub_1401b4700(a2, ((void *)(v1 + 32)), v2);
    }
    if ((uint8_t)sub_145077f30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) != 0) {
        v3 = (void *)sub_1401bb320(a2);
    } else {
        v3 = (void *)sub_1401b4750(a2);
    }
    v4 = (struct s_145078050_0 *)sub_1450778c0(a2);
    local_38 = (uint64_t)v3;
    if (v3 != NULL) {
        if ((uint8_t)sub_145077f30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) == 0) {
            if ((uint8_t)sub_1401b46f0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) == 0) goto L_b7;
        }
        v5 = (struct class_1465e68c0 *)sub_1401b4980(v4, ((struct class_1465e67d0 *)(*(uint64_u *)(a2->f0x18_64 + 24))));
        if ((uint8_t)sub_1401b4ab0(((struct s_1401baad0_0 *)(((char *)((void *)v5)) + 48)), a2, v3) != 0) {
            local_38 = (uint64_t)v5;
            v5->vt->vf13(v5, 1.0f);
        }
    L_b7:
        sub_1401b47c0(v4, a2, &local_38, VCALL(v3, 25)(v3));
        v6 = (struct s_1401b4a40_1 *)local_38;
        if (v6 != NULL) {
            v7 = a2->f0x38_32;
            if (__builtin_expect(!!(v7 != 1), 1)) {
                if (v7 == 0 || v7 == 3) {
                    v6 = (struct s_1401b4a40_1 *)sub_1401b4790(v4, v6);
                    *(uint8_t *)(((char *)((void *)v6)) + 80) = *(uint8_t *)(((char *)((void *)v6)) + 80) | 2;
                    sub_140459510(((struct s_140459510_0 *)(v6)), ((struct class_1465e67d0 *)(*(uint64_u *)(a2->f0x18_64 + 24))));
                    sub_1401b4b20(v6, v7 == 3);
                }
                return (void *)v6;
            }
            v6 = (struct s_1401b4a40_1 *)sub_1401b4790(v4, v6);
            if (v6 != NULL) {
                return (void *)v6;
            }
        }
    }
    v8 = a2->f0x8_32;
    if (*(uint64_u *)(a1->f0x10_64 + v8 * 48) != 0) {
        v9 = (void *)(a1->f0x60_64 + v8 * 96);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)(v9)) + 80))) & 7) != 0) {
            v6 = (struct s_1401b4a40_1 *)sub_1420cc4e0(((struct s_1401b3190_0 *)(v9)), ((struct s_1401b60d0_0 *)(v4)), ((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
            *(uint32_u *)(a1->f0x60_64 + (uint64_t)a2->f0x8_32 * 96 + 8) = 1;
            return (void *)v6;
        }
    }
    return NULL;
}

int32_t sub_1401b46f0(struct s_144da64b0_0 *a1)
{
    return sub_1401b4710(a1);
}

void sub_1401b4700(struct s_1401b4700_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x20_64 = a3;
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

int32_t sub_1401b4710(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0xac277a90, 0x53a83bf), 191);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 191);
}

uint64_t sub_1401b4750(struct s_1401b4750_0 *a1)
{
    if ((uint32_t)sub_145242f60(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32)))) != 13) {
        return sub_1401b9a40(a1);
    }
    return sub_1401b4e40(a1);
}

struct s_145078050_1 *sub_1401b4790(struct s_145078050_0 *a1, struct s_1401b4a40_1 *a2)
{
    struct s_145078050_1 *v1;

    v1 = (struct s_145078050_1 *)sub_1401b4920(a2);
    sub_145078050(a1, v1);
    return v1;
}

__regs_t sub_1401b47c0(struct s_145078050_0 *a1, struct s_1401b47c0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v9;
    struct s_1401b47c0_33 *v7, *v8;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    sub_145077f80(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_3c);
    v1 = local_3c;
    v2 = v1 + 1;
    if (__builtin_expect(!!(v2 <= 1), 0)) {
        return __regs(  v2,   xmm0);
    }
    sub_1401b4b60(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_40);
    v3 = local_40;
    if (__builtin_expect(!!(v3 != 3), 0)) {
        v4 = v3 + 1;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        v6 = *(int32_u *)(g_146766eb4 + (v4 << 2)) + (uint64_t)g_146766eb4;
        switch (v4) {
        case 0: case 3:
            break;
        case 1:
            v7 = (struct s_1401b47c0_33 *)a2->f0x18_64;
            a4 = VCALL(v7, 11)(v7);
            v5 = 0;
            break;
        case 2:
            v8 = (struct s_1401b47c0_33 *)a2->f0x18_64;
            a4 = VCALL(v8, 8)(v8);
            v5 = (rbp & 0xffffffffffffff00) | 2;
            break;
        default:
            __indirect_jump(__undef64(),   v6,   g_146766eb4,   a2,   v5,   a3,   a1,   a4,   r10,   r11,   &local_40,   v1,   a4);
        }
    } else {
        v5 = (rbp & 0xffffffffffffff00) | 2;
        a4 = ((uint64_t)(sub_1401b5870()));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1401bac30)(a1, v1, *(uint64_u *)(a2->f0x18_64 + 24), *(uint64_u *)a3, a4, (uint8_t)v5,   &xmm0,   &v9);
    *(uint64_u *)a3 = v9;
    return __regs(  v9,   xmm0);
}

void sub_1401b4890(struct s_144da64b0_0 *a1, void *a2)
{
    sub_144390460(a1, a2); return;
}

int32_t sub_1401b48a0(int32_t a1)
{
    uint32_t v1;

    if (a1 < 345713302) {
        if (a1 == -2133147850) {
            return 0;
        }
        if (__builtin_expect(!!(a1 == -1956273002), 0)) {
            return 5;
        }
        if (__builtin_expect(!!(a1 == -875357945), 1)) {
            return 3;
        }
        v1 = 0xffffffff;
    } else if (a1 > 1856138287) {
        if (a1 == 1856138288) {
            v1 = 6;
        } else {
            if (a1 == 2108655914) {
                return 4;
            }
            v1 = 0xffffffff;
        }
    } else {
        if (a1 == 345713302) {
            return 2;
        }
        if (__builtin_expect(!!(a1 == 987395860), 1)) {
            return 1;
        }
        v1 = 0xffffffff;
    }
    return v1;
}

void *sub_1401b4920(struct s_1401b4a40_1 *a1)
{
    struct class_1465e69a0 *v1;

    v1 = (struct class_1465e69a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa58)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e69a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v1 == NULL) {
            return NULL;
        }
    }
    ((struct class_1465e69a0 *)(v1))->ctor(a1);
    return (void *)v1;
}

struct class_1465e68c0 *sub_1401b4980(struct s_145078050_0 *a1, struct s_1401b49e0_1 *a2)
{
    struct class_1465e68c0 *v1;

    v1 = (struct class_1465e68c0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafab8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e68c0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 256, 16);
    }
    ((struct class_1465e68c0 *)(v1))->ctor(a2);
    sub_145078050(a1, v1);
    return v1;
}

struct class_1465e68c0 *class_1465e68c0::ctor(struct class_1465e67d0 *a2)
{
    uint32_t v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e68c0_vtbl *)((void *)&g_1465e68c0));
    this->f0x20_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x38_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)&g_149aafa30;
    this->f0xf0_32 = 0x3f800000;
    this->f0x1c_32 = 5;
    return this;
}

struct class_1465e69a0 *class_1465e69a0::ctor(struct class_1465e68c0 *a2)
{
    uint32_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e69a0_vtbl *)((void *)&g_1465e69a0));
    this->f0x20_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x28_64 = (uint64_t)a2;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)&g_149aafa30;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x7f7fffff7f7fffff;
    this->f0x50_8 = this->f0x50_8 & 0xfc;
    this->f0x18_64 = 0x100000000;
    return this;
}

int32_t sub_1401b4ab0(struct s_1401baad0_0 *a1, struct s_1401b4ab0_1 *a2, void *a3)
{
    if ((uint8_t)sub_145077f30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) != 0) {
        return sub_1401b9e30(a1, a2, ((uint64_t)(a3)));
    }
    if ((uint8_t)sub_1401b46f0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) == 0) {
        return 0;
    }
    return sub_1401b9350(a1, a2, ((uint64_t)(a3)));
}

void sub_1401b4b20(struct s_1401b4b20_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (void *)a1->f0x20_64;
        v2 = VCALL(v1, 26)(v1);
        v3 = v2 != 0;
    } else {
        v3 = 0;
    }
    a1->f0x50_8 = (a1->f0x50_8 & 0xfe) | v3;
    return;
}

void sub_1401b4b60(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401b4b90(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401b4df0(local_14);
    return;
}

void sub_1401b4b90(struct s_144da64b0_0 *a1, void *a2)
{
    sub_1443904c0(a1, a2); return;
}

struct class_1465e60a0 *class_1465e60a0::ctor(uint32_t a2)
{
    ((struct class_1465e6060 *)((struct class_1465e6060 *)this))->ctor(a2);
    this->vt = ((struct class_1465e60a0_vtbl *)((void *)&g_1465e60a0));
    return this;
}

float sub_1401b4bc0(struct s_1401b4bc0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1401b4bc0_32 *v2, *v3;
    uint8_t v4, v8, v12, v16;
    uint32_t v5, v6, v9, v10, v13, v14, v17;
    void *v7, *v11, *v15, *v18;
    float v19, v20;

    v1 = a1->f0x20_64;
    v2 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v1 != 1 ? v2 : NULL;
    v4 = v3->f0x7_8;
    if (__builtin_expect(!!(v4 != 3), 0)) {
        if (v4 != 0) {
            if (v4 != 2) {
                v5 = 0;
            } else {
                if (v3->f0x5_8 == 0) {
                    v6 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
                    v7 = (void *)(uint64_t)(-v6 & (uint32_t)(v6 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
                } else {
                    v8 = v3->f0x6_8;
                    v7 = ((char *)((void *)v3)) + 8;
                    if (v8 != 0) {
                        if (v8 != 1) {
                            v9 = 0;
                        } else {
                            v9 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
                        }
                    } else {
                        v9 = *(uint32_u *)v2 << 2;
                    }
                    v3 = (struct s_1401b4bc0_32 *)(uint64_t)v9;
                }
                v5 = *(uint32_u *)(((char *)(v7)) + (uint64_t)v3);
            }
        } else {
            if (v3->f0x5_8 == 0) {
                v10 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
                v11 = (void *)(uint64_t)(-v10 & (uint32_t)(v10 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
            } else {
                v12 = v3->f0x6_8;
                v11 = ((char *)((void *)v3)) + 8;
                if (v12 != 0) {
                    if (v12 != 1) {
                        v13 = 0;
                    } else {
                        v13 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
                    }
                } else {
                    v13 = *(uint32_u *)v2 << 2;
                }
                v3 = (struct s_1401b4bc0_32 *)(uint64_t)v13;
            }
            v5 = *(uint32_u *)(((char *)(v11)) + (uint64_t)v3 + ((uint64_t)a2 << 2));
        }
    } else {
        if (v3->f0x5_8 == 0) {
            v14 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v15 = (void *)(uint64_t)(-v14 & (uint32_t)(v14 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v16 = v3->f0x6_8;
            v15 = ((char *)((void *)v3)) + 8;
            if (v16 != 1) {
                if (v16 != 0) {
                    v17 = 0;
                } else {
                    v17 = *(uint32_u *)v2 << 2;
                }
            } else {
                v17 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
            }
            v3 = (struct s_1401b4bc0_32 *)(uint64_t)v17;
        }
        v18 = ((char *)(v15)) + (uint64_t)v3;
        v19 = *(float_u *)v18;
        v20 = *(float_u *)(((char *)(v18)) + 4);
        v5 = as_u32(f32_fma(v19, (float)(int64_t)(uint64_t)(uint32_t)sub_145076750(((char *)(v18)) + 12, a2, *(uint32_u *)(((char *)(v18)) + 8)), v20));
    }
    return as_f32(v5);
}

int8_t sub_1401b4dc0(uint32_t a1, uint8_t a2)
{
    struct s_1401b4dc0_32 *v1;
    uint8_t v2;

    v1 = ((struct s_1401b4dc0_32 *)(*(ptr_u *)&g_14ab7ef10));
    if (__builtin_expect(!!(v1->f0x24b_8 == 1 && (a2 & 8) == 0), 0)) {
        v2 = (a1 & 0xfffffffe) == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1401b4df0(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > -279072681), 0)) {
        if (a1 == -279072680) {
            return 2;
        }
        if (a1 == 1262980008) {
            return 0;
        }
        v1 = 0xffffffff;
    } else if (a1 == -1868977180) {
        v1 = 3;
    } else {
        if (__builtin_expect(!!(a1 == -1479166736), 0)) {
            return 1;
        }
        v1 = 0xffffffff;
    }
    return v1;
}

uint64_t sub_1401b4e40(struct s_1401b4e40_0 *a1)
{
    struct s_1401b87f0_0 *v1;
    struct s_144da64b0_0 *v2;
    struct s_1401b63d0_1 *v3;
    uint32_t v4, v5, v16, v24, v25, v28, v29, v30, v33, v34, v35;
    struct class_1465e6b60 *v6;
    uint128_t v7, v8, v9, v10;
    uint64_t v11, v17, v22, v26, v31, v36, v40;
    struct s_1401bbb20_2 *v12;
    struct s_1401bbb20_1 *v13;
    bool v14;
    uint8_t v15;
    struct class_1465eaa80 *v18;
    struct s_1401b63d0_0 *v19;
    struct s_1401b63d0_2 *v20;
    struct s_1401b4e40_35 *v21;
    struct s_1401b4e40_37 *v23;
    void *v27, *v32, *v37;
    struct s_1401b63d0_2 *v38;
    struct s_1401b4e40_33 *v39;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1bc;
    uint8_t local_1b8[8];
    uint8_t local_1a8[33];
    uint8_t local_178[16];
    uint8_t local_168[33];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_1401b87f0_0 *)sub_1450778c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    local_1c8 = 0;
    local_1d0 = 0;
    local_1f0 = 0;
    if ((uint8_t)sub_1401b5620(a1, &local_1c8, &local_1d0, &local_1f0) == 0) {
        return 0;
    }
    v3 = (struct s_1401b63d0_1 *)local_1d0;
    sub_1450782d0(v2, &local_1bc);
    v4 = local_1bc;
    if (__builtin_expect(!!(v4 > 2), 0)) {
        if (v4 > 8) {
            return 0;
        }
        v5 = v4 & 0x1f;
        if (lshr32(336, v5) & 1) {
            v6 = (struct class_1465e6b60 *)local_1c8;
        } else if (lshr32(40, v5) & 1) {
            *(uint32_u *)local_1b8 = 0x275822c4;
            local_128 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_1a8)), &local_128);
            *(uint8_t *)&local_1a8[32] = 0;
            sub_1401bb6d0(v2, ((struct s_140005a50_0 *)(local_1b8)), 0);
            if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
                v7 = *(uint32_u *)(a1->f0x0_64 + 44);
                sub_140004380();
                *(uint64_u *)local_178 = 0;
                *(ptr_u *)&local_178[8] = (void *)sub_14438f350;
                *(uint128_u *)local_168 = 0;
                sub_1443902a0(v2, &local_1e8, local_178, v7);
                if (__builtin_expect(!!(*(uint32_u *)&local_1b8[4] == 0), 0)) {
                    v8 = local_1e8;
                    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
                    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
                    local_a8 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
                    sub_144384620(((struct s_1400f5270_32 *)(local_1a8)), &local_a8);
                } else {
                    local_b8 = local_1e8;
                    sub_144e46a00(((struct s_1400f5270_32 *)(local_1a8)), &local_b8);
                }
                v12 = (struct s_1401bbb20_2 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1b8)));
            } else {
                sub_1401bb1b0(v2, ((struct s_1400189b0_35 *)(local_178)));
                v12 = (struct s_1401bbb20_2 *)sub_145079070(((struct s_1401bae50_2 *)(local_1b8)), a1, ((struct s_1443912b0_2 *)(local_178)), 0, 0, 1);
            }
            if (v12 == NULL) {
                return 0;
            }
            *(uint32_u *)local_178 = 0x275822c4;
            local_138 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_168)), &local_138);
            *(uint8_t *)&local_168[32] = 0;
            sub_145078ec0(v2, ((struct s_140005a50_0 *)(local_178)), 0);
            v13 = (struct s_1401bbb20_1 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_178)));
            if (v13 == NULL) {
                return 0;
            }
            v14 = v4 == 5;
            v15 = (uint8_t)sub_1401b81b0(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))));
            v6 = (struct class_1465e6b60 *)sub_1401bba50(((struct s_140063300_0 *)(v1)), v13, v12, v14, v15);
        } else {
            if (v4 != 7) {
                return 0;
            }
            if (a1->f0x18_64 == 0) {
                return 0;
            }
            *(uint32_u *)local_1b8 = 0x275822c4;
            local_118 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_1a8)), &local_118);
            *(uint8_t *)&local_1a8[32] = 0;
            sub_145078ec0(v2, ((struct s_140005a50_0 *)(local_1b8)), 0);
            v16 = *(uint32_u *)&local_1b8[4];
            if (__builtin_expect(!!((uint8_t)sub_144f84ae0(local_178, v16) == 0), 1)) {
                local_f8 = 0;
                sub_144e46a00(((struct s_1400f5270_32 *)(local_1a8)), &local_f8);
                v6 = (struct class_1465e6b60 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1b8)));
            } else {
                *(uint32_u *)&local_1b8[4] = (uint32_t)sub_1401b82a0(v16);
                local_c8 = 0;
                sub_144e46a00(((struct s_1400f5270_32 *)(local_1a8)), &local_c8);
                v17 = ((uint64_t)(sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1b8)))));
                if (v17 == 0) {
                    v6 = NULL;
                } else {
                    v18 = (struct class_1465eaa80 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa70)));
                    if (__builtin_expect(!!(v18 == NULL), 0)) {
                        v18 = (struct class_1465eaa80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 112, 16);
                        if (v18 == NULL) goto L_b23;
                    }
                    ((struct class_146209118 *)((struct class_146209118 *)v18))->ctor_14();
                    v18->f0x10_32 = 0;
                    v18->f0x18_32 = 0x3f800000;
                    v18->vt = ((struct class_1465eaa80_vtbl *)((void *)&g_1465eaa80));
                    v18->f0x24_32 = 0;
                    v18->f0x28_64 = (uint64_t)v18 + 48;
                    v18->f0x40_64 = (uint64_t)v18 + 72;
                    v18->f0x38_64 = 1;
                    v18->f0x58_64 = (uint64_t)v18 + 96;
                    v18->f0x50_64 = 1;
                    v18->f0x68_32 = 0x3f800000;
                    v18->f0x6c_8 = v18->f0x6c_8 & 0xfc;
                    v18->f0x1c_64 = 0x100000002;
                L_b23:
                    local_d8 = 0;
                    v19 = (struct s_1401b63d0_0 *)sub_1401b87f0(v1, &local_d8);
                    v20 = (struct s_1401b63d0_2 *)local_1f0;
                    local_e8 = 0;
                    v21 = (struct s_1401b4e40_35 *)sub_1401b5500(((struct s_140063300_0 *)(v1)), v19, v3, v20, ((uint64_t)(&local_e8)));
                    v22 = ((uint64_t)(sub_144f01ca0(v21)));
                    *(ptr_u *)local_78 = &local_1e8;
                    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_78[8] = (void *)sub_144391670;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1401b5b50(a1, v22, ((struct s_140007b80_0 *)(local_78)));
                    v23 = ((struct class_1465e67d0 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
                    v24 = v18->f0x24_32;
                    if (__builtin_expect(!!(v24 == v18->f0x20_32), 0)) {
                        v25 = v24 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14438ea50)(((char *)((void *)v18)) + 32, (v24 > 1 ? v25 : 1) + v24, v25);
                        v26 = v18->f0x24_32;
                    } else {
                        v26 = v24;
                    }
                    v27 = (void *)v18->f0x28_64;
                    v18->f0x24_32 = v26 + 1;
                    if (v27 != NULL) {
                        *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 3)) = v23;
                        v28 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                    }
                    v29 = v18->f0x3c_32;
                    if (__builtin_expect(!!(v29 == v18->f0x38_32), 0)) {
                        v30 = v29 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14438ea50)(((char *)((void *)v18)) + 56, (v29 > 1 ? v30 : 1) + v29, v30);
                        v31 = v18->f0x3c_32;
                    } else {
                        v31 = v29;
                    }
                    v32 = (void *)v18->f0x40_64;
                    v18->f0x3c_32 = v31 + 1;
                    if (v32 != NULL) {
                        *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v21;
                        v33 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    }
                    v34 = v18->f0x54_32;
                    if (__builtin_expect(!!(v34 == v18->f0x50_32), 0)) {
                        v35 = v34 >> 1;
                        ((void (*)(FD_ANYARGS))sub_14222f020)(((char *)((void *)v18)) + 80, (v34 > 1 ? v35 : 1) + v34, (uint8_t)v35);
                        v36 = v18->f0x54_32;
                    } else {
                        v36 = v34;
                    }
                    v37 = (void *)v18->f0x58_64;
                    v18->f0x54_32 = v36 + 1;
                    *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 2)) = 0xbf800000;
                    v18->f0x6c_8 = v18->f0x6c_8 | 2;
                    v6 = (struct class_1465e6b60 *)sub_1401bbcd0(v1, v18, v17, *(uint32_u *)local_178);
                }
            }
        }
    } else {
        v6 = (struct class_1465e6b60 *)local_1c8;
    }
    if (v6 != NULL) {
        if (a1->f0x38_32 == 2) {
            v6 = (struct class_1465e6b60 *)sub_1401b4790(((struct s_140063300_0 *)(v1)), ((struct class_1465e68c0 *)(v6)));
            v3 = (struct s_1401b63d0_1 *)sub_140459350(((struct s_140063300_0 *)(v1)), v3);
        }
        v38 = (struct s_1401b63d0_2 *)local_1f0;
        local_108 = 0;
        v39 = (struct s_1401b4e40_33 *)sub_1401b5500(((struct s_140063300_0 *)(v1)), ((struct class_1465e68c0 *)(v6)), v3, v38, ((uint64_t)(&local_108)));
        v40 = ((uint64_t)(sub_144f01ca0(v39)));
        *(ptr_u *)local_98 = local_1b8;
        *(ptr_u *)&local_98[16] = (void *)sub_140004380;
        *(ptr_u *)&local_98[8] = (void *)sub_144391670;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1401b5b50(a1, v40, ((struct s_140007b80_0 *)(local_98)));
        v39->f0x20_8 = (uint8_t)sub_145077fb0(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))));
        return (uint64_t)v39;
    }
    return 0;
}

struct s_1401b63d0_16 *sub_1401b5500(struct s_145078050_0 *a1, struct s_1401b63d0_0 *a2, struct s_1401b63d0_1 *a3, struct s_1401b63d0_2 *a4, uint64_t a5)
{
    struct s_1401b63d0_16 *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a5;
    v1 = (struct s_1401b63d0_16 *)sub_1401b63d0(a2, a3, a4, &local_28);
    sub_145078000(a1, 0, v1);
    return v1;
}

int32_t sub_1401b5550(struct s_1401b5550_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 38)(a1);
    if ((uint8_t)v1 != 0) {
        sub_1450b1cc0(a1, a2);
    }
    return v1;
}

int8_t class_1465ea210__vf3(struct class_1465ea210 *self, void *a2)
{
    void *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 24);
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 8)(v1);
    v3 = (uint32_t)sub_1401b55e0(v2, self->f0x50_32);
    self->f0x54_32 = v3;
    if (v3 != -1) {
        sub_1450b1cc0(((struct class_1465e9810 *)(self)), a2);
    }
    return v3 != -1;
}

int32_t sub_1401b55e0(struct s_1400746e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_4;

    if (__builtin_expect(!!(a2 == 0xde7ecd51), 0)) {
        return sub_144e05fa0(a1);
    }
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if ((uint8_t)sub_1400746e0(a1, a2, &local_4) == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = local_4;
    }
    return v1;
}

int8_t sub_1401b5620(struct s_1401b5620_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_2c;

    *(uint64_u *)a2 = 0;
    sub_1450782d0(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))), &local_2c);
    v1 = local_2c;
    if (v1 > 7 || !(((uint32_t)168 >> (v1 & 0x1f)) & 1)) {
        v2 = sub_1401b65e0(a1);
        *(uint64_u *)a2 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    v3 = sub_1401b5dc0(a1);
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return 0;
    }
    v4 = sub_1401b57c0(a1);
    *(uint64_u *)a4 = v4;
    return v4 != 0;
}

void sub_1401b56b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x4e68e142, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_1401b5710(int32_t a1)
{
    if (__builtin_expect(!!(a1 > -1240117234), 0)) {
        if (__builtin_expect(!!(a1 < -343949120), 0)) {
            if (a1 == -1240117233) {
                return 4;
            }
            if (a1 == -643949686) {
                return 6;
            }
        } else {
            if (a1 == -343949120) {
                return 7;
            }
            if (a1 == 342173443) {
                return 8;
            }
            if (a1 == 1735250728) {
                return 2;
            }
        }
    } else if (a1 < -2075002545) {
        if (a1 == -2113447475) {
            return 5;
        }
        if (a1 == -2086911273) {
            return 3;
        }
    } else {
        if (a1 == -2075002545) {
            return 9;
        }
        if (a1 == -1865932104) {
            return 1;
        }
        if (a1 == -1589872145) {
            return 0;
        }
    }
    return 9;
}

uint64_t sub_1401b57c0(struct s_1401b57c0_0 *a1)
{
    struct s_144da64b0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1401b5920_0 *v4;
    uint8_t local_1c[12];

    *(uint32_u *)local_1c = 0x275822c4;
    if (__builtin_expect(!!((int32_t)sub_144debc60(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32)))) > 1), 0)) {
        v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        v2 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3c_8);
    } else {
        v2 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3c_8);
        v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    }
    if ((uint8_t)v2 != 0) {
        sub_1401b6e10(v1, ((struct s_140005a50_0 *)(local_1c)), 0);
    } else {
        sub_145078300(v1, ((struct s_140005a50_0 *)(local_1c)), 0);
    }
    v3 = *(uint32_u *)&local_1c[4];
    if (v3 == 0) {
        return ((uint64_t)(sub_1401b5870()));
    }
    v4 = (struct s_1401b5920_0 *)sub_1401b5990(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140005a50_0 *)(local_1c)));
    if (v4 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1401b5920(v4, v3, *(uint32_u *)&local_1c[8])));
}

struct class_1465e96e0 *sub_1401b5870(void)
{
    return ((struct class_1465e96e0 *)(*(ptr_u *)&g_149aafbe0));
}

void *sub_1401b5880(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436caa0(a1, a2);
    return a2;
}

int32_t sub_1401b58a0(struct s_1401b58a0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 24);
    sub_140092f40(((struct s_140092f40_0 *)(((char *)((void *)a1)) + 80)), a1->f0x60_32, v1);
    v2 = sub_14505bd10(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = sub_1401b5910(a1->f0x50_32, ((struct s_140005d90_0 *)(a1->f0x58_64)));
        if ((uint32_t)v3 == -1) {
            v3 = sub_144e05fa0(((struct class_146699e40 *)(VCALL(v1, 8)(v1))));
        }
        a1->f0x64_32 = v3;
    }
    return v2;
}

int32_t sub_1401b5910(uint32_t a1, struct s_1401b5a00_0 *a2)
{
    return sub_1401b5a00(a2, a1);
}

void *sub_1401b5920(struct s_1401b5920_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_1401b71d0(((struct s_1401b60d0_0 *)(a1)), a2, a3);
    }
    if (v1 - 2 <= 1) {
        return ((void *)(sub_1401b77c0(((struct s_1401b77c0_0 *)(a1)), a2)));
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1403df4b0(&local_1c, a3);
        v2 = (void *)sub_14438e150(((struct s_1401b6250_0 *)(a1)), a2, local_1c);
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_1401b5990(struct s_1401b5990_0 *a1, struct s_1401ef860_0 *a2, struct s_1401b5990_2 *a3)
{
    struct s_145077900_1 *v1;
    void *v2;
    uint8_t local_21[1];

    v1 = (struct s_145077900_1 *)sub_144f21750(((struct s_1401ef860_0 *)(a1->f0x2a0_64)), a3->f0x0_32, a3->f0x4_32, a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f21630(a3, ((struct s_1401ef860_0 *)(a1->f0x2a0_64)), a2, local_21) != 0) {
            v2 = (void *)sub_145077900(a1, v1);
            return v2;
        }
    }
    return NULL;
}

int32_t sub_1401b5a00(struct s_1401b5a00_0 *a1, uint64_t a2)
{
    struct s_1401b5a00_33 *v1;
    struct s_1401b5a00_34 *v2;
    uint64_t v3, v13, v18;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v19;
    bool v15, v20;
    struct s_1401b5a00_35 *v16;

    if (__builtin_expect(!!(a1->f0x9c_32 != 0), 1)) {
        v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(a1->f0x8_64 + 128)));
        if (v1 != NULL) {
            v2 = (struct s_1401b5a00_34 *)v1->f0x40_64;
            if (v2 != NULL) {
                v3 = v2->f0x1b8_64;
                if (a1->f0xa8_64 == v3) goto L_b14;
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 32)), v2);
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 56)), v2);
                sub_1407d39d0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 80)), v2);
                a1->f0xa8_64 = v3;
                a2 = (uint32_t)a2;
                goto L_b14;
            }
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        if (-v4 != 0) {
            do {
                pause();
                v5 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
            } while (-v5 != 0);
        }
        sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 32)));
        v6 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
        v7 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
        if (-v7 != 0) {
            do {
                pause();
                v8 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
            } while (-v8 != 0);
        }
        sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 56)));
        v9 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
        v10 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
        if (-v10 != 0) {
            do {
                pause();
                v11 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
            } while (-v11 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_1407d3ba0)(((char *)((void *)a1)) + 80, 255);
        v12 = atomic_add32((uint64_t)&a1->f0x50_32, 1);
        a1->f0xa8_64 = 0;
        a2 = (uint32_t)a2;
        for (;;) {
        L_b14:
            v13 = a1->f0x20_32;
            for (;;) {
                if ((uint32_t)v13 == -1) break;
                v14 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v13, (uint32_t)(v13 + 1));
                v15 = (uint32_t)v13 == v14;
                if ((uint32_t)v13 != v14) {
                    v13 = v15 ? v13 : (uint64_t)v14;
                } else {
                    v16 = (struct s_1401b5a00_35 *)sub_140005d90(a1, a2, 0);
                    if (v16 == NULL) {
                        v17 = 0xffffffff;
                    } else {
                        v17 = v16->f0x38_32;
                    }
                    v18 = a1->f0x20_32;
                    for (;;) {
                        v19 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v18, (uint32_t)(v18 - 1));
                        v20 = (uint32_t)v18 == v19;
                        if ((uint32_t)v18 == v19) {
                            return v17;
                        }
                        v18 = v20 ? v18 : (uint64_t)v19;
                    }
                }
            }
            pause();
        }
    }
    return 0xffffffff;
}

void sub_1401b5b50(struct s_1401b5b50_0 *a1, uint64_t a2, struct s_1401b5b50_2 *a3)
{
    struct s_1401b5b50_32 *v1;
    struct s_144da64b0_0 *v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6, v7;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = (struct s_1401b5b50_32 *)a1->f0x0_64;
    v2 = (struct s_144da64b0_0 *)v1->f0x20_64;
    v3 = v1->f0x40_32;
    v4 = (void *)sub_1401b6910(v1, a1->f0x8_32, a2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 - 1 <= 1) {
            local_58 = 0;
            local_5c = 0;
            sub_144390a80(v2, &local_58);
            sub_144390ab0(v2, &local_5c);
            sub_14045a030(v1, 0xf5d26b83, v4, local_58, local_5c, v3 == 1);
        }
    } else {
        v5 = a1->f0x8_32;
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(&local_58, v2);
        } else {
            ((fn_t)v7)(&local_58, v6, v2);
        }
        sub_145079460(v1, v4, ((struct s_1443912b0_2 *)(&local_58)), v5, 0);
    }
    return;
}

int32_t sub_1401b5c30(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = sub_145078380(a1);
    if ((uint32_t)v1 == 3) {
        sub_1401b68c0(a1, local_24);
        v2 = (uint64_t)local_24;
    } else {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) != 0) {
            sub_1401b7760(a1, local_28);
            v2 = (uint64_t)local_28;
        } else {
            if ((uint8_t)sub_1401b5d00((uint32_t)v1) == 0) {
                if ((uint32_t)v1 - 11 > 1) {
                    return sub_14436be30(sub_140092790(a1, 0x7f723049, 0x53a83bf));
                }
                return sub_1401b5d10(a1);
            }
            if (a2 != 0) {
                sub_14436ca80(a1);
                return 0xffffffff;
            }
            sub_14436c9e0(a1, local_2c);
            v2 = (uint64_t)local_2c;
        }
    }
    return *(uint32_u *)v2;
}

int8_t sub_1401b5d00(uint32_t a1)
{
    return a1 - 28 < 7;
}

int32_t sub_1401b5d10(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0xffb140e0, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

int32_t sub_1401b5d70(uint32_t a1)
{
    return a1 != 0x6fa34840 ? (uint32_t)(a1 != 0xb8ccc339) + 1 : 0;
}

int8_t sub_1401b5d90(struct s_1401b5d90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 12;
    }
    return v2;
}

uint64_t sub_1401b5dc0(struct s_1401b5dc0_0 *a1)
{
    uint64_t v1, v5, v9;
    struct s_1401b5dc0_33 *v2, *v7;
    uint128_t v3;
    struct s_144da64b0_0 *v4, *v6;
    uint32_t v8;
    uint8_t local_78[33];
    uint8_t local_48[32];

    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
        *(uint32_u *)local_78 = 0x275822c4;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[24] = 0x3f80000000000000;
        *(uint8_t *)&local_78[32] = 0;
        v1 = sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
        v2 = (struct s_1401b5dc0_33 *)a1->f0x0_64;
        v3 = v2->f0x2c_32;
        v4 = (struct s_144da64b0_0 *)v2->f0x20_64;
        sub_140004380();
        if ((uint8_t)v1 == 0) {
            sub_144390410(v4, ((struct s_140005a50_0 *)(local_78)), v3);
        } else {
            sub_144390730(v4, ((struct s_140005a50_0 *)(local_78)), v3);
        }
        v5 = ((uint64_t)(sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140032130_32 *)(local_78)))));
    } else {
        v6 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        *(uint32_u *)local_78 = 0x275822c4;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[24] = 0x3f80000000000000;
        *(uint8_t *)&local_78[32] = 0;
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) != 0) {
            sub_1401b7130(v6, ((struct s_140005a50_0 *)(local_78)), 0);
            v5 = ((uint64_t)(sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140032130_32 *)(local_78)))));
            if (v5 == 0) {
                return 0;
            }
            v7 = (struct s_1401b5dc0_33 *)a1->f0x0_64;
            v8 = a1->f0x8_32;
            sub_1401b6c20(v6, ((struct s_1400189b0_35 *)(local_48)));
            v9 = (uint64_t)local_48;
        } else {
            sub_145078410(v6, ((struct s_140005a50_0 *)(local_78)), 0);
            v5 = ((uint64_t)(sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140032130_32 *)(local_78)))));
            if (v5 == 0) {
                return 0;
            }
            v7 = (struct s_1401b5dc0_33 *)a1->f0x0_64;
            v8 = a1->f0x8_32;
            sub_1401b5f60(v6, ((struct s_1400189b0_35 *)(local_48)));
            v9 = (uint64_t)local_48;
        }
        sub_1450785a0(v7, sub_144f01ca0(((void *)(v5))), ((struct s_140c91f00_32 *)(v9)), v8);
    }
    return v5;
}

void *sub_1401b5f40(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436cd10(a1, a2);
    return a2;
}

void sub_1401b5f60(struct s_144da64b0_0 *a1, struct s_145079060_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0xcc96d7e0);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0xfb0212c6);
    }
    local_28 = u128(0x3f80000000000000, 0x0);
    sub_14528c8f0(a2, v1, &local_28);
    return;
}

void *sub_1401b5fb0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd2ffb0be, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_1401b6010(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x17dd5733, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void sub_1401b6060(struct s_1401b6060_0 *a1, uint64_t a2)
{
    if (a1->f0x48_32 != 0) {
        sub_1401b83c0(((struct s_1401b83c0_0 *)(a1)), a2); return;
    }
    sub_1401b6070(((struct s_1401b6070_0 *)(a1)), a2); return;
}

void sub_1401b6070(struct s_1401b6070_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_14256fa00(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    return;
}

void *sub_1401b60d0(struct s_1401b60d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1401b6330_1 *v2;
    struct class_1465e6120 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2;
    v2 = (struct s_1401b6330_1 *)sub_144e589e0(a1->f0x94_32, ((void *)(a1->f0x98_64)), v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_140092cc0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), v1) == 0) {
            v3 = NULL;
        } else {
            local_38 = *(uint128_t *)a3;
            v3 = (struct class_1465e6120 *)sub_14438aa90(a2, &local_38);
            sub_1401b7720(((struct s_140063300_0 *)(a1)), 3, v3);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v3 = (struct class_1465e6120 *)sub_1401b6330(&local_28, v2);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (void *)v3;
}

uint64_t sub_1401b6170(struct s_1401b6170_0 *a1, struct s_1401b6170_1 *a2)
{
    uint32_t v1;
    struct class_1465e6120 *v2;
    uint64_t v3, v5, v6;
    uint128_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x14_32;
    if (__builtin_expect(!!(v1 != 21), 0)) {
        if (v1 != 1) {
            if (v1 == 0) {
                local_68 = *(uint128_t *)a2;
                v2 = (struct class_1465e6120 *)sub_14438bda0(((struct s_140063300_0 *)(a1)), &local_68);
                return (uint64_t)v2;
            }
            if (v1 - 22 <= 5) {
                v3 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
                if (v3 != 0) {
                    local_28 = *(uint128_t *)a2;
                    v2 = (struct class_1465e6120 *)sub_14438d530(((struct s_140063300_0 *)(a1)), a2->f0x14_32, v3, &local_28);
                    return (uint64_t)v2;
                }
            }
            return 0;
        }
        v4 = *(uint128_t *)a2;
        v5 = (uint64_t)local_58;
    } else {
        v6 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            local_38 = *(uint128_t *)a2;
            v2 = (struct class_1465e6120 *)sub_1401b75b0(((struct s_140063300_0 *)(a1)), a2->f0x14_32, v6, &local_38);
            return (uint64_t)v2;
        }
        v4 = *(uint128_t *)a2;
        v5 = (uint64_t)local_48;
    }
    *(uint128_t *)v5 = v4;
    v2 = (struct class_1465e6120 *)sub_1401b6250(((struct s_1401b6250_0 *)(a1)), ((void *)(v5)));
    return (uint64_t)v2;
}

void *sub_1401b6250(struct s_1401b6250_0 *a1, void *a2)
{
    struct s_1401b6330_1 *v1;
    struct class_1465e6120 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1401b6330_1 *)sub_1401b62c0(a1->f0x74_32, ((void *)(a1->f0x78_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_38 = *(uint128_t *)a2;
        v2 = (struct class_1465e6120 *)sub_1401bb900(&local_38);
        sub_1401b7720(((struct s_140063300_0 *)(a1)), 1, v2);
    } else {
        local_28 = *(uint128_t *)a2;
        v2 = (struct class_1465e6120 *)sub_1401b6330(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (void *)v2;
}

void *sub_1401b62c0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1401b62c0_32 *v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, 1, 0)   != 0) {
                v5 = v4->f0x20_64;
                return (void *)(v5 == 0 ? v5 : (uint64_t)v4);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = NULL;
    }
    return v1;
}

int8_t sub_1401b6320(struct s_1401b6320_0 *a1, uint32_t a2)
{
    return a1->f0x28_32 == a2;
}

struct class_1465e6120 *sub_1401b6330(void *a1, struct s_1401b6330_1 *a2)
{
    struct class_1465e6120 *v1;
    uint32_t v2, v4;
    struct s_1401b6330_1 *v3;
    uint128_t local_28;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    if (v1->f0x28_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1401b6330_1 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)a2;
    }
    local_28 = *(uint128_t *)a1;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_28);
    return v1;
}

struct s_1401b63d0_16 *sub_1401b63d0(struct s_1401b63d0_0 *a1, struct s_1401b63d0_1 *a2, struct s_1401b63d0_2 *a3, void *a4)
{
    struct s_1401b63d0_16 *v1;
    struct s_1401b63d0_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v11;
    struct s_1401b63d0_0 *v4;
    struct s_1401b63d0_1 *v7;
    struct s_1401b63d0_2 *v10;
    uint128_t local_48;

    v1 = (struct s_1401b63d0_16 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1401b63d0_16 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        if (v1 != NULL) {
            ((struct class_1465e67d0 *)((struct class_1465e67d0 *)v1))->ctor();
        }
    } else {
        ((struct class_1465e67d0 *)((struct class_1465e67d0 *)v1))->ctor();
    }
    v2 = (struct s_1401b63d0_32 *)VCALL(v1, 25)(v1);
    if (v2->f0x30_64 != (uint64_t)a1) {
        v3 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v4 = (struct s_1401b63d0_0 *)v2->f0x30_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        v2->f0x30_64 = (uint64_t)a1;
    }
    if (__builtin_expect(!!(v2->f0x38_64 != (uint64_t)a2), 1)) {
        v6 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v7 = (struct s_1401b63d0_1 *)v2->f0x38_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        v2->f0x38_64 = (uint64_t)a2;
    }
    if (v2->f0x40_64 != (uint64_t)a3) {
        v9 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v10 = (struct s_1401b63d0_2 *)v2->f0x40_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        v2->f0x40_64 = (uint64_t)a3;
    }
    local_48 = *(uint128_t *)a4;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_48);
    return v1;
}

struct class_1465e67d0 *class_1465e67d0::ctor()
{
    struct class_1465ea650 *v1;
    struct s_1401b6510_32 *v2;
    void *v3;
    uint32_t v4, v5;

    this->ctor_2();
    this->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v1 = (struct class_1465ea650 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb98)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465ea650 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        if (v1 == NULL) {
            v2 = (struct s_1401b6510_32 *)this->f0x28_64;
            if (v2 == NULL) {
                return this;
            }
            v1 = NULL;
            v3 = ((char *)((void *)this)) + 40;
            goto L_b8;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->vt = ((struct class_1465ea650_vtbl *)((void *)&g_1465ea650));
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0xffffffff;
    v1->f0x28_32 = 13;
    if (__builtin_expect(!!(this->f0x28_64 == (uint64_t)v1), 1)) {
        return this;
    }
    v4 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v2 = (struct s_1401b6510_32 *)this->f0x28_64;
    if (v2 == NULL) {
        v3 = ((char *)((void *)this)) + 40;
        *(ptr_u *)v3 = v1;
        return this;
    }
    v3 = ((char *)((void *)this)) + 40;
L_b8:
    v5 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (v5 != 1) {
        *(ptr_u *)v3 = v1;
        return this;
    }
    VCALL(v2, 0)(v2, 1);
    *(ptr_u *)v3 = v1;
    return this;
}

uint64_t sub_1401b65e0(struct s_1401b65e0_0 *a1)
{
    uint64_t v1, v6, v7, v8;
    struct s_144da64b0_0 *v2, *v4, *v9;
    struct s_1401b65e0_32 *v3;
    uint128_t v5;
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_a8[33];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[32];

    *(uint32_u *)local_b8 = 0x275822c4;
    local_78 = 0;
    sub_144df5050(((struct s_1400f5270_32 *)(local_a8)), &local_78);
    *(uint8_t *)&local_a8[32] = 0;
    v1 = sub_144da4370(((uint64_t)local_a8 & 0xffffffffffffff00) | a1->f0x3c_8);
    v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1401b6c70(v2, ((struct s_140005a50_0 *)(local_b8)), 0);
    } else {
        sub_145078ec0(v2, ((struct s_140005a50_0 *)(local_b8)), 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
        v3 = (struct s_1401b65e0_32 *)a1->f0x0_64;
        v4 = (struct s_144da64b0_0 *)v3->f0x20_64;
        if (__builtin_expect(!!(*(uint32_u *)&local_b8[4] == 0), 0)) {
            sub_144390190(v4, local_58);
            sub_144384620(((struct s_1400f5270_32 *)(local_a8)), local_58);
        } else {
            sub_144391190(((struct s_1400548c0_2 *)(local_d8)), ((uint64_t)(local_b8)), a1->f0x10_64, v3->f0x230_64, a1->f0x20_64);
            v5 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            *(ptr_u *)local_48 = local_d8;
            *(ptr_u *)&local_48[8] = (void *)sub_1443911b0;
            *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1443900d0(v4, local_68, local_48, v5);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_a8)), local_68);
        }
        v6 = ((uint64_t)(sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_b8)))));
    } else {
        v7 = a1->f0x20_64;
        v8 = a1->f0x28_64;
        v9 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        if (__builtin_expect(!!(*(uint32_u *)&local_b8[4] == 0), 0)) {
            sub_144390220(v9, ((struct s_1400189b0_35 *)(local_d8)));
        } else {
            sub_1401b67a0(v9, ((struct s_1400189b0_35 *)(local_d8)));
        }
        *(v256_u *)local_48 = *(v256_u *)local_d8;
        v6 = ((uint64_t)(sub_145079070(((struct s_1401bae50_2 *)(local_b8)), a1, ((struct s_1443912b0_2 *)(local_48)), v7, v8, 0)));
    }
    return v6;
}

void sub_1401b67a0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0xde888178);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x5d6681e7);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

void *sub_1401b67f0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436cf80(a1, a2);
    return a2;
}

void *sub_1401b6810(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xa73e03f7, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void *sub_1401b6860(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xbd3fa1f6, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_1401b68c0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xc687fa57, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void *sub_1401b6910(struct s_1401b6910_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_1401b6910_32 *v4;
    struct s_144da64b0_0 *v6;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    local_50 = a3;
    if (__builtin_expect(!!(a1->f0x44_32 - 1 >= 2), 1)) {
        return (void *)a3;
    }
    v1 = (void *)a1->f0x50_64;
    v2 = (uint64_t)a2 << 4;
    v3 = ((char *)(v1)) + v2;
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
        v4 = (struct s_1401b6910_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0660)));
        if (v4 == NULL) {
            v4 = (struct s_1401b6910_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
            if (v4 == NULL) goto L_b5;
        }
        v4->f0x10_64 = 0;
        *(uint64_u *)(((char *)((void *)v4)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v4)) + 40) = 0x3f8000003f800000;
        v4->f0x30_8 = 0;
    L_b5:
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_145e0e0e0(v5);
        }
        *(ptr_u *)v3 = v4;
        v1 = (void *)a1->f0x50_64;
    }
    v6 = (struct s_144da64b0_0 *)a1->f0x20_64;
    if (a3 != 0) {
        sub_1401b6a90(((struct s_1401b6910_32 *)(*(uint64_u *)(((char *)(v1)) + v2))), a3);
        sub_140198500(*(uint64_u *)(a1->f0x50_64 + v2), &local_50);
        v1 = (void *)a1->f0x50_64;
        a3 = local_50;
    }
    sub_1404598d0(*(uint64_u *)(((char *)(v1)) + v2), &local_40);
    local_48 = 0;
    local_44 = 0;
    sub_140458a60(v6, &local_44);
    sub_140458a90(v6, &local_48);
    sub_14045a030(a1, 0xc49e0888, ((void *)(local_40)), local_44, local_48, a1->f0x44_32 == 1);
    return (void *)a3;
}

void sub_1401b6a90(struct s_1401b6a90_0 *a1, uint64_t a2)
{
    a1->f0x30_8 = 0;
    a1->f0x10_64 = a2;
    return;
}

struct s_1401b6aa0_0 *sub_1401b6aa0(struct s_1401b6aa0_0 *a1, struct s_1401b6aa0_1 *a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v6, *v8;
    uint64_t v4, v7;

    v1 = a2->f0x48_32;
    a1->f0x48_32 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x8_8 = a2->f0x8_8;
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x18_64 = (uint64_t)a1 + 32;
        a1->f0x10_64 = 4;
        v2 = a2->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x18_64;
            v4 = (uint64_t)v2 << 3;
            sub_145f0a430(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 16)), v2);
            memcpy(((void *)(a1->f0x18_64)), v3, v4);
            a1->f0x14_32 = v2;
        }
    } else {
        a1->f0x8_64 = (uint64_t)&a1->f0x10_64;
        a1->f0x0_64 = 4;
        v5 = a2->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a2->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            if (__builtin_expect(!!(v5 > 4), 0)) {
                v8 = (void *)sub_144d9c140(8, v7);
                if (v8 == NULL) {
                    v8 = ((char *)((void *)a1)) + 16;
                }
                a1->f0x8_64 = (uint64_t)v8;
                a1->f0x0_32 = v5;
            } else {
                if (v5 == 1) {
                    a1->f0x10_64 = *(uint64_u *)v6;
                    goto L_1401b6afa;
                }
                v8 = ((char *)((void *)a1)) + 16;
            }
            memcpy(v8, v6, v7);
        L_1401b6afa:
            a1->f0x4_32 = v5;
        }
        a1->f0x40_64 = a2->f0x40_64;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    }
    return a1;
}

void *sub_1401b6bc0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xe3bfedd2, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void sub_1401b6c20(struct s_144da64b0_0 *a1, struct s_145079060_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x764827df);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0xb8431f4);
    }
    local_28 = u128(0x3f80000000000000, 0x0);
    sub_14528c8f0(a2, v1, &local_28);
    return;
}

uint64_t sub_1401b6c70(struct s_144da64b0_0 *a1, struct s_1401b6c70_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    sub_145078ec0(a1, a2, a3);
    sub_1401b6cd0(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = v1;
    } else {
        a2->f0x0_32 = v1;
        v3 = sub_1401b6da0(a1);
        a2->f0x4_32 = v3;
        v2 = sub_145078490((uint32_t)v3);
        if ((uint8_t)v2 != 0) {
            v2 = sub_1401b6ce0(a1, 0);
            a2->f0x8_32 = v2;
        }
    }
    return v2;
}

void sub_1401b6cd0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_1443905c0(a1, a2); return;
}

int32_t sub_1401b6ce0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_1401b6da0(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) != 0) {
            sub_14436c310(a1, local_20);
            v2 = (uint64_t)local_20;
            return *(uint32_u *)v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
            if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                return sub_14436be30(sub_140092790(a1, 0xf6c6abd6, 0x53a83bf));
            }
            return sub_14436c520(a1);
        }
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_14436c460(a1, local_24);
            v2 = (uint64_t)local_24;
            return *(uint32_u *)v2;
        }
        sub_14436c500(a1);
        return 0xffffffff;
    }
    sub_1401b6dc0(a1, local_1c);
    v2 = (uint64_t)local_1c;
    return *(uint32_u *)v2;
}

int32_t sub_1401b6da0(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x628fc919, 0x53a83bf));
}

void *sub_1401b6dc0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x81e12ea0, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint64_t sub_1401b6e10(struct s_144da64b0_0 *a1, struct s_1401b6e10_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    sub_145078300(a1, a2, a3);
    sub_1401b6e70(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = v1;
    } else {
        a2->f0x0_32 = v1;
        v3 = sub_1401b6da0(a1);
        a2->f0x4_32 = v3;
        v2 = sub_145078490((uint32_t)v3);
        if ((uint8_t)v2 != 0) {
            v2 = sub_1401b6ce0(a1, 0);
            a2->f0x8_32 = v2;
        }
    }
    return v2;
}

void sub_1401b6e70(struct s_144da64b0_0 *a1, void *a2)
{
    sub_144390620(a1, a2); return;
}

void *sub_1401b6e80(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x692a5a3c, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_1401b6ee0(struct s_1401b6ee0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1401b6ee0_32 *v2, *v12;
    struct class_1465e6120 *v3;
    uint128_t v4, v10;
    struct class_1465e9810 *v5, *v6, *v7;
    uint32_t v8, v9, v11, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2;
    v2 = (struct s_1401b6ee0_32 *)sub_1455cb930(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_14438bb70(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), v1) == 0) {
            v3 = NULL;
        } else {
            v4 = *(uint128_t *)a3;
            v3 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v3 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
            }
            ((struct class_1465e6120 *)(v3))->ctor();
            v3->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
            v5 = (struct class_1465e9810 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb20)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v5 = (struct class_1465e9810 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
                if (v5 == NULL) {
                    v6 = (struct class_1465e9810 *)v3->f0x28_64;
                    v5 = NULL;
                    goto L_b21;
                }
            }
            ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v5))->ctor(0xffffffff);
            v5->f0x50_32 = 0;
            v5->f0x58_64 = 0;
            v5->f0x60_64 = 0xffffffff00000000;
            v5->f0x110_32 = 10;
            v5->f0x114_8 = v5->f0x114_8 & 0xfe;
            v5->vt = ((struct class_1465e9810_vtbl *)((void *)&g_1465e9810));
            v5->f0x28_32 = 10;
            v7 = (struct class_1465e9810 *)v3->f0x28_64;
            if (v7 != v5) {
                v8 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v6 = (struct class_1465e9810 *)v3->f0x28_64;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                L_b21:
                    v9 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                    if (v9 == 1) {
                        v6->vt->vf0(v6, 1);
                    }
                }
                v3->f0x28_64 = (uint64_t)v5;
                v7 = v5;
            }
            v7->f0x60_32 = a2;
            local_58 = v4;
            sub_144e474c0(((char *)((void *)v3)) + 48, &local_58);
            sub_1401b7720(((struct s_140063300_0 *)(a1)), 4, v3);
        }
    } else {
        v10 = *(uint128_t *)a3;
        v3 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e6120 *)(v3))->ctor();
        v3->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
        if (v3->f0x28_64 != (uint64_t)v2) {
            v11 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v12 = (struct s_1401b6ee0_32 *)v3->f0x28_64;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v3->f0x28_64 = (uint64_t)v2;
        }
        local_48 = v10;
        sub_144e474c0(((char *)((void *)v3)) + 48, &local_48);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (uint64_t)v3;
}

uint64_t sub_1401b7130(struct s_144da64b0_0 *a1, struct s_1401b7130_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14436c2b0(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436c500(a1);
    } else {
        sub_1401b71b0(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_1401b6da0(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1401b6ce0(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

void *sub_1401b71b0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436c580(a1, a2);
    return a2;
}

void *sub_1401b71d0(struct s_1401b71d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c0[24];
    uint8_t local_a0[24];
    uint8_t local_80[24];
    uint8_t local_60[24];
    uint8_t local_40[24];
    uint8_t local_20[24];

    if (__builtin_expect(!!(a2 > 34), 0)) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_1401b5870();
    case 1:
        return sub_1401b7860(((struct s_1401b6250_0 *)(a1)));
    case 2:
        return ((void *)(sub_14438d6a0(((struct s_140c3de90_0 *)(a1)))));
    case 3:
        return sub_1401b8430(a1, a3);
    case 4:
        return ((void *)(sub_14438d6e0(((struct s_1401b7430_0 *)(a1)), a3)));
    case 5:
        return ((void *)(sub_14438d830(((struct s_1401b7430_0 *)(a1)), a3)));
    case 6:
        return ((void *)(sub_14438d720(((struct s_1401b7430_0 *)(a1)), a3)));
    case 7:
        return ((void *)(sub_14438d760(((struct s_1401b7430_0 *)(a1)), a3)));
    case 8:
        return ((void *)(sub_14438d7a0(((struct s_1401b7430_0 *)(a1)), a3)));
    case 9:
        return ((void *)(sub_14438d7e0(((struct s_1401b7430_0 *)(a1)), a3)));
    case 10:
        return ((void *)(sub_1401b7430(((struct s_1401b7430_0 *)(a1)), a3)));
    case 11:
        return ((void *)(sub_1401b7470(a1, a3)));
    case 12:
        return ((void *)(sub_1401b9c40(a1, a3)));
    case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        return NULL;
    case 28:
        *(ptr_u *)local_20 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_20[8] = (void *)sub_14438d870;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_20;
        break;
    case 29:
        *(ptr_u *)local_e0 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e0[8] = (void *)sub_14438d8d0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_e0;
        break;
    case 30:
        *(ptr_u *)local_40 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[8] = (void *)sub_14438d880;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_40;
        break;
    case 31:
        *(ptr_u *)local_80 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_80[8] = (void *)sub_14438d8a0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_80;
        break;
    case 32:
        *(ptr_u *)local_60 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[8] = (void *)sub_14438d890;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_60;
        break;
    case 33:
        *(ptr_u *)local_a0 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a0[8] = (void *)sub_14438d8b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_a0;
        break;
    case 34:
        *(ptr_u *)local_c0 = &local_e8;
        local_e8 = (uint64_t)a1;
        *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_c0[8] = (void *)sub_14438d8c0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_c0;
        break;
    default:
        __unreachable();
    }
    *(uint64_u *)(v2 + 24) = v1;
    v3 = (void *)sub_14438abd0(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a3, ((struct s_140007b80_0 *)(v2)));
    return v3;
}

uint64_t sub_1401b7430(struct s_1401b7430_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1455cb930(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2)));
    if (v1 == 0) {
        return sub_14438ddc0(a1, a2);
    }
    return v1;
}

uint64_t sub_1401b7470(struct s_1401b7470_0 *a1, uint32_t a2)
{
    struct class_1465e6f40 *v1;

    v1 = (struct class_1465e6f40 *)sub_1401b7510(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_140092d10(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a1->f0x1c_32), a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e6f40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e6f40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        }
        ((struct class_1465e6f40 *)(v1))->ctor(a2);
        sub_145078170(a1, 7, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

void *sub_1401b7510(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1401b7510_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, 11, a3)   != 0) {
                v5 = v4->f0x20_64;
                return (void *)(v5 == 0 ? v5 : (uint64_t)v4);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = NULL;
    }
    return v1;
}

int8_t sub_1401b7580(struct s_1401b7580_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x28_32 != a2), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 12)(a1);
        v1 = (uint32_t)v2 == a3;
    }
    return v1;
}

struct class_1465e6120 *sub_1401b75b0(struct s_145078050_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct class_1465e6120 *v1;
    struct class_1465ea470 *v2;
    struct s_1401b75b0_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_48;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    v2 = (struct class_1465ea470 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbc8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea470 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct s_1401b75b0_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_1401b763e;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b10;
        }
    }
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v2))->ctor(a2, a3);
    v2->vt = ((struct class_1465ea470_vtbl *)((void *)&g_1465ea470));
    if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)v2), 0)) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_1401b75b0_32 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        L_b10:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        }
        *(ptr_u *)v4 = v2;
    }
L_1401b763e:
    local_48 = *(uint128_t *)a4;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_48);
    sub_1401b7720(a1, 6, v1);
    return v1;
}

struct class_1465e71e0 *class_1465e71e0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)this))->ctor(a2);
    this->vt = ((struct class_1465e71e0_vtbl *)((void *)&g_1465e71e0));
    this->f0x30_64 = a3;
    return this;
}

void sub_1401b7720(struct s_145078050_0 *a1, uint8_t a2, struct class_1465e6120 *a3)
{
    sub_145078170(a1, a2, ((struct class_1465e9810 *)(a3->vt->vf19(a3))));
    sub_145078050(a1, ((struct class_1465e68c0 *)(a3))); return;
}

void *sub_1401b7760(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x68e2d65a, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_1401b77c0(struct s_1401b77c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 21), 0)) {
        if (a2 == 0) {
            return ((uint64_t)(sub_1401b5870()));
        }
        if (a2 == 1) {
            return ((uint64_t)(sub_1401b7860(((struct s_1401b6250_0 *)(a1)))));
        }
        if (a2 - 22 < 6) {
            v1 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
            if (v1 != 0) {
                return ((uint64_t)(sub_14438e8c0(a1, a2, v1)));
            }
        }
        return 0;
    }
    v2 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
    if (v2 != 0) {
        return ((uint64_t)(sub_14438e910(a1, v2)));
    }
    return ((uint64_t)(sub_1401b7860(((struct s_1401b6250_0 *)(a1)))));
}

void *sub_1401b7860(struct s_1401b7860_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x74_32 == 0), 0)) {
        sub_145078170(a1, 1, ((struct class_1465e9810 *)(sub_1401bbf00())));
    }
    return *(ptr_u *)a1->f0x78_64;
}

uint64_t sub_1401b78a0(struct s_1401b78a0_0 *a1, struct s_1401b78a0_1 *a2, struct s_1401b71d0_0 *a3, struct s_144da64b0_0 *a4, uint64_t a5)
{
    struct s_144da64b0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v10, v14, v17, v23, v25, v27, v29;
    struct class_1465e6a80 *v4;
    struct s_1401bae50_0 *v7;
    struct s_1401b78a0_38 *v8;
    void *v9, *v16, *v24, *v28;
    struct s_1401b78a0_34 *v11;
    struct s_1401b8900_1 *v12;
    struct s_1401b8900_3 *v13;
    struct s_1401b78a0_36 *v15;
    uint8_t v18;
    struct s_1401b4a40_1 *v19;
    struct s_1401b78a0_32 *v20;
    uint128_t v21, v26;
    struct s_1401b8360_1 *v22;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint8_t local_1a8[12];
    uint8_t local_198[33];
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[33];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_144da64b0_0 *)a5;
    local_1c0 = a2->f0x10_64;
    sub_1401b8170(a4, &local_15c);
    v2 = local_15c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 != 1 && v2 != 3), 0)) {
            if (v2 != 2) {
                return 0;
            }
            *(uint32_u *)local_1a8 = 0x275822c4;
            local_f8 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_198)), &local_f8);
            *(uint8_t *)&local_198[32] = 0;
            if (__builtin_expect(!!((uint8_t)sub_145077f30(a4) == 0), 0)) {
                if ((uint32_t)sub_145242f60(a4) != 13) {
                    sub_14045a310(v1, ((struct s_140005a50_0 *)(local_1a8)), 0);
                } else {
                    sub_145078ec0(v1, ((struct s_140005a50_0 *)(local_1a8)), 0);
                }
            } else {
                sub_1401ba120(v1, ((struct s_1401ba120_1 *)(local_1a8)));
            }
            v3 = sub_1401bb670(a4);
            *(uint32_u *)&local_1a8[4] = (uint32_t)sub_1401b82a0(*(uint32_u *)&local_1a8[4]);
            v4 = (struct class_1465e6a80 *)sub_1401bae50(((struct s_14019cdd0_0 *)(local_1c0)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1a8)));
            if (v4 == NULL) {
                return 0;
            }
            if (__builtin_expect(!!(a2->f0x38_32 != 4), 0)) {
                v4 = (struct class_1465e6a80 *)sub_1401b4790(((struct s_140063300_0 *)(a3)), ((struct class_1465e68c0 *)(v4)));
                local_1b8 = (uint64_t)v4;
            } else {
                local_1b8 = 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_144f21430(a4) == 0), 0)) {
                local_108 = 0;
                *(uint32_u *)local_158 = 0x275822c4;
                sub_144df5050(((struct s_1400f5270_32 *)(local_148)), &local_108);
                *(uint8_t *)&local_148[32] = 0;
                *(uint32_u *)&local_158[8] = (uint32_t)sub_144f214d0(v1, 0);
                v5 = sub_144f215a0(v1);
                *(uint32_u *)local_158 = 0x275822c4;
                if (*(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24) == 0) {
                    return 0;
                }
                v6 = sub_1401b82a0((uint32_t)v5);
                v7 = (struct s_1401bae50_0 *)local_1c0;
                *(uint32_u *)&local_158[4] = v6;
                v8 = (struct s_1401b78a0_38 *)sub_1401bae50(v7, ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_158)));
                if (v8 == NULL) {
                    return 0;
                }
                v9 = *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24);
                v10 = VCALL(v9, 1)(v9);
                v11 = (struct s_1401b78a0_34 *)sub_1401bbb80(((struct s_140063300_0 *)(a3)), v4, ((struct s_140003340_34 *)(v8)), (uint32_t)v10, (uint32_t)v3 == 1);
                if (v11 == NULL) {
                    return 0;
                }
                v12 = (struct s_1401b8900_1 *)sub_1401b71d0(a3, *(uint32_u *)&local_158[4], *(uint32_u *)&local_158[8]);
                if (v12 == NULL) {
                    return 0;
                }
                if (__builtin_expect(!!(a2->f0x38_32 == 0), 0)) {
                    sub_140459510(((struct s_140459510_0 *)(local_1b8)), v11);
                }
                v13 = (struct s_1401b8900_3 *)VCALL(v8, 25)(v8);
                local_1d0 = 0;
                *(uint8_t *)local_1d8 = 0;
                v14 = ((uint64_t)(sub_1401b84f0(a3, v12, v11, v13, *(uint64_u *)local_1d8, local_1d0)));
                return v14;
            }
            *(uint32_u *)local_158 = 0x275822c4;
            local_118 = 0;
            sub_144df5050(((struct s_1400f5270_32 *)(local_148)), &local_118);
            *(uint8_t *)&local_148[32] = 0;
            *(uint32_u *)&local_158[8] = (uint32_t)sub_144f214d0(v1, 0);
            *(uint32_u *)&local_158[4] = (uint32_t)sub_144f215a0(v1);
            sub_140092c30(v1, &local_1ac);
            *(uint32_u *)local_158 = local_1ac;
            if (*(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24) == 0) {
                return 0;
            }
            *(uint32_u *)&local_158[4] = (uint32_t)sub_1401b82a0(*(uint32_u *)&local_158[4]);
            v15 = (struct s_1401b78a0_36 *)sub_1401bae50(((struct s_14019cdd0_0 *)(local_1c0)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_158)));
            if (v15 == NULL) {
                return 0;
            }
            v16 = *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24);
            v17 = VCALL(v16, 1)(v16);
            v11 = (struct s_1401b78a0_34 *)sub_1401bbb80(((struct s_140063300_0 *)(a3)), v4, ((struct s_140003340_34 *)(v15)), (uint32_t)v17, (uint32_t)v3 == 1);
            if (v11 == NULL) {
                return 0;
            }
            sub_140092fd0(v1, &local_1ac);
            v12 = (struct s_1401b8900_1 *)sub_1401b8430(a3, local_1ac);
            if (v12 == NULL) {
                return 0;
            }
            if (__builtin_expect(!!(a2->f0x38_32 == 0), 0)) {
                sub_140459510(((struct s_140459510_0 *)(local_1b8)), v11);
            }
            v13 = (struct s_1401b8900_3 *)VCALL(v15, 25)(v15);
            local_1d0 = 0;
            *(uint8_t *)local_1d8 = 0;
            v14 = ((uint64_t)(sub_1401b84f0(a3, v12, v11, v13, *(uint64_u *)local_1d8, local_1d0)));
            return v14;
        }
        v18 = 0;
        v19 = NULL;
    } else if ((uint8_t)sub_1401b8160(a4) != 0) {
        *(uint32_u *)local_1a8 = 0x275822c4;
        local_c8 = 0;
        sub_144df5050(((struct s_1400f5270_32 *)(local_198)), &local_c8);
        *(uint8_t *)&local_198[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145077f30(a4) != 0), 1)) {
            sub_1401ba120(a4, ((struct s_1401ba120_1 *)(local_1a8)));
        } else if ((uint32_t)sub_145242f60(a4) != 13) {
            sub_14045a310(a4, ((struct s_140005a50_0 *)(local_1a8)), 0);
        } else {
            sub_145078410(a4, ((struct s_140005a50_0 *)(local_1a8)), 0);
        }
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0) {
            sub_14438f4e0(v1, local_98);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_198)), local_98);
            v19 = (struct s_1401b4a40_1 *)sub_1401bae50(((struct s_14019cdd0_0 *)(local_1c0)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1a8)));
        } else {
            sub_1401b8230(v1, ((struct s_1400189b0_35 *)(local_158)));
            v19 = (struct s_1401b4a40_1 *)sub_145079070(((struct s_1401bae50_2 *)(local_1a8)), a2, ((struct s_1443912b0_2 *)(local_158)), 0, 0, 0);
        }
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(a2->f0x38_32 != 4), 0)) {
            v19 = (struct s_1401b4a40_1 *)sub_1401b4790(((struct s_140063300_0 *)(a3)), v19);
            if (v19 != NULL) {
                v18 = (uint8_t)sub_1401b81b0(a4);
            } else {
                v18 = 0;
                v19 = NULL;
            }
        } else {
            v18 = (uint8_t)sub_1401b81b0(a4);
        }
    } else {
        v18 = 0;
        v19 = NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f21430(a4) == 0), 1)) {
        *(uint32_u *)local_1a8 = 0x275822c4;
        local_d8 = 0;
        sub_144df5050(((struct s_1400f5270_32 *)(local_198)), &local_d8);
        *(uint8_t *)&local_198[32] = 0;
        *(uint32_u *)&local_1a8[8] = (uint32_t)sub_144f214d0(v1, 0);
        *(uint32_u *)&local_1a8[4] = (uint32_t)sub_144f215a0(v1);
        v20 = ((struct s_14019fcc0_40 *)(*(ptr_u *)&g_14ab7ef10));
        *(uint32_u *)local_1a8 = 0x275822c4;
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v20->f0x232_8) == 0), 0)) {
            sub_144391190(((struct s_1400548c0_2 *)(local_158)), ((uint64_t)(local_1a8)), a2->f0x10_64, *(uint64_u *)(a2->f0x0_64 + 560), *(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24));
            v21 = *(uint32_u *)(a2->f0x0_64 + 44);
            sub_140004380();
            *(ptr_u *)local_80 = local_158;
            *(ptr_u *)&local_80[8] = (void *)sub_1443911b0;
            *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_14438f520(v1, local_b8, local_80, v21);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_198)), local_b8);
            v22 = (struct s_1401b8360_1 *)sub_1401bae50(((struct s_14019cdd0_0 *)(local_1c0)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1a8)));
        } else {
            v23 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
            v24 = (void *)(v23 + 16);
            v25 = *(uint64_u *)(v23 + 24);
            sub_1401b8230(v1, ((struct s_1400189b0_35 *)(local_158)));
            v22 = (struct s_1401b8360_1 *)sub_145079070(((struct s_1401bae50_2 *)(local_1a8)), a2, ((struct s_1443912b0_2 *)(local_158)), v25, ((uint64_t)(v24)), 0);
        }
        if (v22 == NULL) {
            return 0;
        }
        v14 = ((uint64_t)(sub_1401b82d0(a3, v22, v18, v19)));
        return v14;
    }
    *(uint32_u *)local_1a8 = 0x275822c4;
    local_e8 = 0;
    sub_144df5050(((struct s_1400f5270_32 *)(local_198)), &local_e8);
    *(uint8_t *)&local_198[32] = 0;
    *(uint32_u *)&local_1a8[8] = (uint32_t)sub_144f214d0(v1, 0);
    *(uint32_u *)&local_1a8[4] = (uint32_t)sub_144f215a0(v1);
    sub_140092c30(v1, local_158);
    *(uint32_u *)local_1a8 = *(uint32_u *)local_158;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0) {
        sub_144391190(((struct s_1400548c0_2 *)(local_158)), ((uint64_t)(local_1a8)), a2->f0x10_64, *(uint64_u *)(a2->f0x0_64 + 560), *(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48 + 24));
        v26 = *(uint32_u *)(a2->f0x0_64 + 44);
        sub_140004380();
        *(ptr_u *)local_60 = local_158;
        *(ptr_u *)&local_60[8] = (void *)sub_1443911b0;
        *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_14438f520(v1, local_a8, local_60, v26);
        sub_144e46a00(((struct s_1400f5270_32 *)(local_198)), local_a8);
        v11 = (struct s_1401b78a0_34 *)sub_1401bae50(((struct s_14019cdd0_0 *)(local_1c0)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_1a8)));
    } else {
        v27 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
        v28 = (void *)(v27 + 16);
        v29 = *(uint64_u *)(v27 + 24);
        sub_1401b8230(v1, ((struct s_1400189b0_35 *)(local_158)));
        v11 = (struct s_1401b78a0_34 *)sub_145079070(((struct s_1401bae50_2 *)(local_1a8)), a2, ((struct s_1443912b0_2 *)(local_158)), v29, ((uint64_t)(v28)), 0);
    }
    if (v11 == NULL) {
        return 0;
    }
    sub_140092fd0(v1, local_158);
    v12 = (struct s_1401b8900_1 *)sub_1401b8430(a3, *(uint32_u *)local_158);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_1401b8900_3 *)VCALL(v11, 25)(v11);
    local_1d0 = (uint64_t)v19;
    *(uint8_t *)local_1d8 = v18;
    v14 = ((uint64_t)(sub_1401b84f0(a3, v12, v11, v13, *(uint64_u *)local_1d8, local_1d0)));
    return v14;
}

int32_t sub_1401b8160(struct s_144da64b0_0 *a1)
{
    return sub_1401b81f0(a1);
}

int32_t sub_1401b8170(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_14;

    sub_1401b81a0(a1, &local_14);
    v1 = sub_1401b81c0(local_14);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_1401b81a0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436f970(a1, a2); return;
}

int32_t sub_1401b81b0(struct s_144da64b0_0 *a1)
{
    return sub_1401b85a0(a1);
}

int32_t sub_1401b81c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0x14652703) {
        v1 = 3;
    } else {
        if (a1 == 0x7d2bdfe9) {
            return 2;
        }
        if (a1 == 0x73ed1a90) {
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1401b81f0(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0xd2fb1715, 0x8fd9cabf), 191);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 191);
}

void sub_1401b8230(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x46223ee6);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0xf5c0d781);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

struct s_1401b8280_0 *sub_1401b8280(struct s_1401b8280_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}

int32_t sub_1401b82a0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1;
    v2 = a1 - 4;
    if (v2 <= 30 && ((uint32_t)0x7ffffc7f >> (v2 & 0x1f)) & 1) {
        v1 = *(uint32_u *)(g_1465ec72c + ((uint64_t)v2 << 2));
    }
    return v1;
}

void *sub_1401b82d0(struct s_1401b82d0_0 *a1, struct s_1401b8360_1 *a2, uint8_t a3, struct s_1401b8360_3 *a4)
{
    struct class_1465e7310 *v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e7310 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbe8)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e7310 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        }
        ((struct class_1465e7310 *)(v1))->ctor(a2, a3, a4);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v1)));
    }
    return (void *)v1;
}

struct class_1465e7310 *class_1465e7310::ctor(struct class_1465e67d0 *a2, uint8_t a3, struct class_1465e68c0 *a4)
{
    uint32_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465e7310_vtbl *)((void *)&g_1465e7310));
    this->f0x18_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x20_64 = (uint64_t)a4;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    }
    this->f0x28_8 = (this->f0x28_8 & 0xfc) | a3;
    return this;
}

void sub_1401b83c0(struct s_1401b83c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_14256fa00(((struct s_1401b6070_0 *)(((char *)((void *)a1)) + 16)), v2);
        v3 = a1->f0x14_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v3 + 1;
    if (v4 != NULL) {
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}

void *sub_1401b8430(struct s_1401b8430_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct class_1465ea210 *v2;

    v1 = a2;
    v2 = (struct class_1465ea210 *)sub_144e589e0(a1->f0x94_32, ((void *)(a1->f0x98_64)), v1);
    if (v2 != NULL) {
        return (void *)v2;
    }
    if ((uint8_t)sub_140092cc0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), v1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct class_1465ea210 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb80)));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct class_1465ea210 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        }
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
        v2->vt = ((struct class_1465ea210_vtbl *)((void *)&g_1465ea210));
        v2->f0x50_32 = a2;
        v2->f0x54_32 = 0xffffffff;
        v2->f0x58_8 = v2->f0x58_8 & 0xfe;
        v2->f0x28_32 = 3;
        sub_145078170(a1, 3, ((struct class_1465e9810 *)(v2)));
    }
    return (void *)v2;
}

void *sub_1401b84f0(struct s_1401b84f0_0 *a1, struct s_1401b8900_1 *a2, struct s_1401b8900_2 *a3, struct s_1401b8900_3 *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;
    struct class_1465e73a0 *v3;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct class_1465e73a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc00)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct class_1465e73a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 72, 16);
        }
        ((struct class_1465e73a0 *)(v3))->ctor(a2, a3, a4, v1, v2);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (void *)v3;
}

int32_t sub_1401b85a0(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x7d694016, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}

void *sub_1401b85e0(struct s_1401b85e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1401b8860_1 *v2;
    struct class_1465e67d0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2;
    v2 = (struct s_1401b8860_1 *)sub_144e589e0(a1->f0x94_32, ((void *)(a1->f0x98_64)), v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_140092cc0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), v1) == 0) {
            v3 = NULL;
        } else {
            local_38 = *(uint128_t *)a3;
            v3 = (struct class_1465e67d0 *)sub_14438a950(a2, &local_38);
            sub_145078000(((struct s_140063300_0 *)(a1)), 3, v3);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v3 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v2);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (void *)v3;
}

uint64_t sub_1401b8680(struct s_1401b8680_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1401b8860_1 *v2;
    struct class_1465e67d0 *v3;
    uint128_t local_28;

    v1 = a2;
    v2 = (struct s_1401b8860_1 *)sub_1455cb930(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_14438bb70(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), v1) == 0) {
            v3 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v3 = (struct class_1465e67d0 *)sub_14438bbb0(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v3);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v3 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v2);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v3)));
    }
    return (uint64_t)v3;
}

uint64_t sub_1401b8720(struct s_1401b8720_0 *a1, struct s_1401b8720_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    struct class_1465e67d0 *v3;
    uint128_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x24_32;
    if (__builtin_expect(!!(v1 != 21), 0)) {
        if (v1 - 22 <= 5) {
            v2 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
            if (v2 == 0) {
                return 0;
            }
            local_28 = *(uint128_t *)a2;
            v3 = (struct class_1465e67d0 *)sub_1401ba330(((struct s_140063300_0 *)(a1)), a2->f0x24_32, v2, &local_28);
            return (uint64_t)v3;
        }
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 0) {
                return 0;
            }
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v3 = (struct class_1465e67d0 *)sub_14438ac50(((struct s_140063300_0 *)(a1)), &local_68);
            return (uint64_t)v3;
        }
        v4 = *(uint128_t *)a2;
        v5 = (uint64_t)local_58;
    } else {
        v6 = ((uint64_t)(sub_1450b1cd0(((struct s_142ba1040_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 64))))));
        if (v6 != 0) {
            local_38 = *(uint128_t *)a2;
            v3 = (struct class_1465e67d0 *)sub_1401b9210(((struct s_140063300_0 *)(a1)), a2->f0x24_32, v6, &local_38);
            return (uint64_t)v3;
        }
        v4 = *(uint128_t *)a2;
        v5 = (uint64_t)local_48;
    }
    *(uint128_t *)v5 = v4;
    v3 = (struct class_1465e67d0 *)sub_1401b87f0(((struct s_1401b6250_0 *)(a1)), ((void *)(v5)));
    return (uint64_t)v3;
}

void *sub_1401b87f0(struct s_1401b87f0_0 *a1, void *a2)
{
    struct s_1401b8860_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1401b8860_1 *)sub_1401b62c0(a1->f0x74_32, ((void *)(a1->f0x78_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_38 = *(uint128_t *)a2;
        v2 = (struct class_1465e67d0 *)sub_1401bb200(&local_38);
        sub_145078000(((struct s_140063300_0 *)(a1)), 1, v2);
    } else {
        local_28 = *(uint128_t *)a2;
        v2 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (void *)v2;
}

struct class_1465e67d0 *sub_1401b8860(void *a1, struct s_1401b8860_1 *a2)
{
    struct class_1465e67d0 *v1;
    uint32_t v2, v4;
    struct s_1401b8860_1 *v3;
    uint128_t local_28;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    if (v1->f0x28_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1401b8860_1 *)v1->f0x28_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v1->f0x28_64 = (uint64_t)a2;
    }
    local_28 = *(uint128_t *)a1;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_28);
    return v1;
}

struct class_1465e73a0 *class_1465e73a0::ctor(struct s_1401b8900_1 *a2, struct class_1465e67d0 *a3, struct s_1401b8900_1 *a4, uint8_t a5, uint64_t a6)
{
    struct class_1465e73a0 *self = this;
    uint8_t v1;
    struct s_1401b8900_32 *v2, *v9;
    uint32_t v3, v5, v6, v8, v10, v11, v12, v14;
    struct s_1401b8900_1 *v4;
    struct s_1401b8900_2 *v7;
    struct s_1401b8900_3 *v13;

    v1 = a5;
    v2 = (struct s_1401b8900_32 *)a6;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 0;
    *(uint128_u *)&self->f0x18_64 = 0;
    self->f0x28_8 = self->f0x28_8 & 0xfc;
    self->vt = ((struct class_1465e73a0_vtbl *)((void *)&g_1465e73a0));
    *(uint128_u *)&self->f0x30_64 = 0;
    self->f0x40_32 = 0xffffffff;
    v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v4 = (struct s_1401b8900_1 *)self->f0x30_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    self->f0x30_64 = (uint64_t)a2;
    if (self->f0x18_64 != (uint64_t)a3) {
        v6 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v7 = (struct s_1401b8900_2 *)self->f0x18_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        self->f0x18_64 = (uint64_t)a3;
    }
    v9 = (struct s_1401b8900_32 *)self->f0x20_64;
    if (__builtin_expect(!!(v9 != v2), 0)) {
        if (v2 != NULL) {
            v10 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = (struct s_1401b8900_32 *)self->f0x20_64;
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        self->f0x20_64 = (uint64_t)v2;
    }
    if (self->f0x38_64 != (uint64_t)a4) {
        v12 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v13 = (struct s_1401b8900_3 *)self->f0x38_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
        }
        self->f0x38_64 = (uint64_t)a4;
    }
    self->f0x28_8 = (self->f0x28_8 & 0xfe) | v1;
    a4->f0x18_8 = a4->f0x18_8 | 1;
    return self;
}

uint64_t sub_1401b8a50(struct s_1401b8a50_0 *a1, uint32_t a2, void *a3)
{
    struct s_1401b8860_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_1401b8860_1 *)sub_1420cc230(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 7, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438b860(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

void sub_1401b8af0(struct s_1401b8af0_0 *a1, void *a2, uint128_t a3)
{
    struct s_1401b8af0_32 *v1;
    uint8_t v2, v8;
    uint64_t v3, v5, v6, v7, v11, v13, v16, v18, v21, v23;
    void *v4;
    uint32_t v9, v10, v12, v14, v15, v17, v19, v20, v22;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_1401b8af0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_8;
    if (v2 != 6) {
        if (v2 > 7) {
            if (__builtin_expect(!!(v2 != 8), 1)) {
                if (v2 != 11) {
                    if (v2 == 21) {
                        sub_140092750(local_a8, ((uint64_t)(v1)));
                        sub_14436de60(((struct s_140088f00_0 *)(*(uint64_u *)local_a8)), a2);
                    }
                } else {
                    v3 = v1->f0x18_64;
                    v4 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)v1 + 24);
                    v5 = sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 563));
                    v6 = *(uint64_u *)(((char *)(v4)) + 32);
                    v7 = v6 + (uint64_t)v4 + 32;
                    v8 = *(uint8_t *)((v6 != 1 ? v7 : 0) + 4);
                    if ((uint8_t)v5 == 0) {
                        if (v8 == 3) {
                            sub_1440adf00(((struct class_1465a2830 *)(v4)), a2, a3); return;
                        }
                        if (v8 == 1) {
                            if (a1->f0x8_64 == 0) {
                                sub_1440ad9d0(((struct class_1465a2830 *)(v4)), a2, a3); return;
                            }
                            *(ptr_u *)local_98 = local_a8;
                            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_98[8] = (void *)sub_144390d40;
                            *(ptr_u *)local_a8 = a1;
                            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                            sub_1440ada40(((struct class_1465a2830 *)(v4)), a2, a3, ((uint64_t)(local_98)));
                        } else if (v8 == 0) {
                            sub_144dec2a0(((struct class_1465a2830 *)(v4)), a2, a3); return;
                        }
                    } else {
                        if (v8 == 3) {
                            if (__builtin_expect(!!(a1->f0x14_32 != -1), 1)) {
                                sub_145075f20(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f), 1)) {
                                sub_145075f20(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            v9 = *(uint32_u *)v7;
                            if (v9 == 0) {
                                sub_145075f20(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            a1->f0x14_32 = v9 - 1;
                            v10 = *(uint32_u *)v7;
                            if (v10 == 0) {
                                v11 = 0;
                            } else {
                                v12 = v10;
                                v11 = 0;
                                do {
                                    v13 = ((v12 - (uint32_t)v11) >> 1) + v11;
                                    if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(((struct class_1465a2830 *)(v4)), (uint32_t)v13))) {
                                        v11 = (uint32_t)(v13 + 1);
                                    } else {
                                        v12 = v13;
                                    }
                                } while ((uint32_t)v11 < v12);
                            }
                            if ((uint32_t)v11 < v10) {
                                a1->f0x14_32 = v11;
                            }
                            sub_145075f20(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                        }
                        if (v8 != 1) {
                            if (v8 != 0) {
                                return;
                            }
                            if (a1->f0x14_32 != -1) {
                                sub_145075e70(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
                                sub_145075e70(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            v14 = *(uint32_u *)v7;
                            if (v14 == 0) {
                                sub_145075e70(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                            }
                            a1->f0x14_32 = v14 - 1;
                            v15 = *(uint32_u *)v7;
                            if (v15 == 0) {
                                v16 = 0;
                            } else {
                                v17 = v15;
                                v16 = 0;
                                do {
                                    v18 = ((v17 - (uint32_t)v16) >> 1) + v16;
                                    if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(((struct class_1465a2830 *)(v4)), (uint32_t)v18))) {
                                        v16 = (uint32_t)(v18 + 1);
                                    } else {
                                        v17 = v18;
                                    }
                                } while ((uint32_t)v16 < v17);
                            }
                            if ((uint32_t)v16 < v15) {
                                a1->f0x14_32 = v16;
                            }
                            sub_145075e70(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                        }
                        if (a1->f0x14_32 == -1) {
                            if (!(0.0f > as_f32((uint32_t)a3)) && !(as_f32((uint32_t)a3) > 1.0f)) {
                                v19 = *(uint32_u *)v7;
                                if (v19 != 0) {
                                    a1->f0x14_32 = v19 - 1;
                                    v20 = *(uint32_u *)v7;
                                    *(uint32_u *)&local_a8[12] = v20;
                                    if (v20 == 0) {
                                        v21 = 0;
                                    } else {
                                        v22 = *(uint32_u *)&local_a8[12];
                                        v21 = 0;
                                        do {
                                            v23 = ((v22 - (uint32_t)v21) >> 1) + v21;
                                            if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(((struct class_1465a2830 *)(v4)), (uint32_t)v23))) {
                                                v21 = (uint32_t)(v23 + 1);
                                            } else {
                                                v22 = v23;
                                            }
                                        } while ((uint32_t)v21 < v22);
                                    }
                                    if ((uint32_t)v21 < *(uint32_u *)&local_a8[12]) {
                                        a1->f0x14_32 = v21;
                                    }
                                }
                            }
                        }
                        if (a1->f0x8_64 == 0) {
                            sub_145075e20(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20); return;
                        }
                        *(ptr_u *)local_78 = local_a8;
                        *(ptr_u *)&local_78[8] = (void *)sub_144390d40;
                        *(ptr_u *)local_a8 = a1;
                        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_1450760b0(((struct class_1465a2830 *)(v4)), a2, a3, ((char *)((void *)a1)) + 20, ((uint64_t)(local_78)));
                    }
                }
            } else {
                sub_144debac0(local_a8, v1);
                sub_145075dc0(((struct s_140088f00_0 *)(*(uint64_u *)local_a8)), a2);
            }
        } else if (v2 == 1) {
            sub_144debac0(local_a8, v1);
            sub_144debee0(((struct s_140014c20_0 *)(*(uint64_u *)local_a8)), a2);
        }
    } else {
        sub_144debac0(local_a8, v1);
        sub_145075d60(((struct s_140088f00_0 *)(*(uint64_u *)local_a8)), a2);
    }
    return;
}

uint64_t sub_1401b8f80(struct s_1401b8f80_0 *a1, uint64_t a2, void *a3, struct s_1401b8f80_3 *a4)
{
    struct s_144370000_2 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint64_t v5, v6, v7;
    uint8_t local_48[16];
    uint8_t local_30[16];

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = (struct s_144370000_2 *)a1->f0x8_64;
    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    sub_144370000(((struct s_140092f40_0 *)(local_30)), a2, v1, 0);
    v2 = *(uint32_u *)local_30;
    if (__builtin_expect(!!((uint8_t)sub_14505bd10(v2, ((struct s_140005d90_0 *)(*(uint64_u *)&local_30[8]))) == 0), 1)) {
        return 0;
    }
    sub_140019da0(v2, local_48);
    v3 = *(uint32_u *)local_48;
    if (v3 != 0) {
        v4 = *(uint128_t *)a3;
        v5 = a4->f0x0_64;
        v6 = a4->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint128_t *)local_48 = v4;
            v7 = ((fn_t)v6)(v3, local_48);
            return v7;
        }
        *(uint128_t *)local_48 = v4;
        v7 = ((fn_t)v6)(v5, v3, local_48);
        return v7;
    }
    return 0;
}

uint64_t sub_1401b9020(struct s_1401b9020_0 *a1, uint32_t a2, void *a3)
{
    struct s_1401b8860_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_1401b8860_1 *)sub_1420cc1c0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 6, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438b710(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

uint64_t sub_1401b90c0(struct s_1401b90c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1401b8860_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_1401b8860_1 *)sub_1420cc0e0(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 8, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438b470(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

uint64_t sub_1401b9160(struct s_1401b9160_0 *a1, uint32_t a2, void *a3)
{
    struct s_14438b260_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_14438b260_1 *)sub_1401bcd00(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), 8, a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 9, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438b300(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_14438b260(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

struct class_1465e67d0 *sub_1401b9210(struct s_145078050_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct class_1465e67d0 *v1;
    struct class_1465ea470 *v2;
    struct s_1401b9210_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_48;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465ea470 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbc8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea470 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct s_1401b9210_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_1401b929e;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b10;
        }
    }
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v2))->ctor(a2, a3);
    v2->vt = ((struct class_1465ea470_vtbl *)((void *)&g_1465ea470));
    if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)v2), 0)) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_1401b9210_32 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        L_b10:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        }
        *(ptr_u *)v4 = v2;
    }
L_1401b929e:
    local_48 = *(uint128_t *)a4;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_48);
    sub_145078000(a1, 6, v1);
    return v1;
}

int32_t sub_1401b9350(struct s_1401baad0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v3;
    float v4, v5;
    uint8_t local_f8[32];
    uint8_t local_d8[172];
    uint128_t local_28;

    *(uint64_u *)&local_d8[160] = a3;
    v1 = (uint32_t)sub_1401b9530(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))));
    *(uint32_u *)&local_d8[168] = v1;
    if (__builtin_expect(!!(v1 > 23), 0)) {
        return sub_1401b9520(a1, ((struct s_1401ba470_1 *)(local_d8)));
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2:
        ((struct class_1466810b0 *)((struct class_1466810b0 *)local_f8))->ctor();
        sub_144390ae0(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_140014c20_0 *)(local_f8)));
        v2 = *(uint32_u *)&local_f8[8];
        *(uint128_t *)local_d8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        *(uint8_t *)&local_d8[16] = 0;
        break;
    case 3: case 4: case 5:
        ((struct class_146681060 *)((struct class_146681060 *)local_f8))->ctor();
        sub_1401b9550(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), local_f8);
        v3 = *(uint128_t *)&local_f8[16];
        *(uint128_t *)local_d8 = v_shuffle32x4(v_fadd32x4(v3, v3), 0, 0, 1, 2, 7);
        *(uint8_t *)&local_d8[16] = 3;
        break;
    case 6: case 7: case 8:
        ((struct class_146681100 *)((struct class_146681100 *)local_f8))->ctor();
        sub_1456aacf0(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_1401a3360_32 *)(local_f8)));
        v4 = *(float_u *)&local_f8[12];
        *(uint128_t *)local_d8 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_f8[8], (uint128_t)as_u32(v4 + v4), 0, 4, -1, -1);
        *(uint8_t *)&local_d8[16] = 1;
        break;
    case 9: case 10: case 11:
        ((struct class_146681150 *)((struct class_146681150 *)local_f8))->ctor();
        sub_144390b00(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_14014bac0_33 *)(local_f8)));
        v5 = *(float_u *)&local_f8[16];
        *(uint128_t *)local_d8 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_f8[8], (uint128_t)as_u32(v5 + v5), 0, 4, -1, -1), (uint128_t)*(uint32_u *)&local_f8[12], 0, 4, 1, 5);
        *(uint8_t *)&local_d8[16] = 2;
        break;
    case 12: case 13: case 14:
        sub_144390b80(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_14169f970_2 *)(local_d8)));
        break;
    case 15: case 16: case 17:
        sub_144390be0(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_1401b3800_1 *)(local_d8)));
        break;
    case 18: case 19: case 20:
        ((struct class_1466811f0 *)((struct class_1466811f0 *)local_f8))->ctor();
        sub_144390d10(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_1401a3360_32 *)(local_f8)));
        local_28 = *(uint64_u *)&local_f8[8];
        sub_140090630(((struct s_140090630_0 *)(local_d8)), &local_28);
        break;
    case 21: case 22: case 23:
        sub_144390b40(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))), ((struct s_14014bac0_33 *)(local_d8)));
        break;
    default:
        __unreachable();
    }
    return sub_1401b9520(a1, ((struct s_1401ba470_1 *)(local_d8)));
}

int32_t sub_1401b9520(struct s_1401baad0_0 *a1, struct s_1401ba470_1 *a2)
{
    return sub_1401ba470(a1, a2);
}

int32_t sub_1401b9530(struct s_144da64b0_0 *a1)
{
    return sub_1401b9580(sub_140092790(a1, 0xff0792f0, 0x53a83bf));
}

void sub_1401b9550(struct s_144da64b0_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_1401b95d0(a1, &local_28);
    *(uint128_t *)(((char *)(a2)) + 16) = local_28;
    return;
}

int32_t sub_1401b9580(uint64_t a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, a1);
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_1401b97a0(local_14);
    }
    return v2;
}

void sub_1401b95d0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0xdd3824d8))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

struct s_1401b9610_0 *sub_1401b9610(struct s_1401b9610_0 *a1, struct s_1401b9610_1 *a2)
{
    struct s_1401b9610_33 *v1, *v3, *v9;
    int32_t v2, v6, v8, v13, v14, v15;
    struct s_1401b9610_1 *v4;
    struct s_1401b9610_34 *v5, *v7;
    struct s_1403d5b30_0 *v10;
    struct s_1401b9610_32 *v11;
    struct s_1401bbc80_0 *v12;
    uint32_t local_24;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x8_64 + 24)));
    a1->f0x10_64 = (uint64_t)v1;
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 2;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0x800000008;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    v3 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x8_64 + 24)));
    a1->f0x100_64 = VCALL(v3, 3)(v3, a2, 0x800000008);
    a1->f0x108_32 = 1;
    a1->f0x10c_16 = 0;
    v4 = (struct s_1401b9610_1 *)a1->f0x0_64;
    v5 = (struct s_1401b9610_34 *)v4->f0x10_64;
    if (a1->f0x8_64 != (uint64_t)v5) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v7 = (struct s_1401b9610_34 *)a1->f0x8_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        a1->f0x8_64 = (uint64_t)v5;
        v4 = (struct s_1401b9610_1 *)a1->f0x0_64;
    }
    sub_140019da0(v4->f0x0_32, &local_24);
    a1->f0x18_32 = local_24;
    v9 = (struct s_1401b9610_33 *)a1->f0x10_64;
    v10 = (struct s_1403d5b30_0 *)VCALL(v9, 8)(v9, &local_24);
    a1->f0xf8_64 = sub_1450b1c60(v10);
    v11 = ((struct s_140092db0_0 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    if (v10 != NULL) {
        v12 = (struct s_1401bbc80_0 *)v11->f0x48_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_1401bbc80(v12, v10);
        }
    }
    v13 = v11->f0x20_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if (v13 - 1 > 8) {
            return a1;
        }
        v14 = (uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(a2->f0x8_64 + 24))));
        if (v14 > 3) {
            return a1;
        }
        v15 = *(uint32_u *)(g_1465ec7a8 + ((uint64_t)v14 << 2));
    } else {
        if ((uint32_t)sub_144f8a660(((struct class_14633c140 *)(*(uint64_u *)(a2->f0x8_64 + 24)))) > 2) {
            return a1;
        }
        v15 = 0;
    }
    a1->f0x1c_32 = v15;
    return a1;
}

int32_t sub_1401b97a0(int32_t a1)
{
    if (a1 > 732315460) {
        if (__builtin_expect(!!(a1 < 1104871678), 0)) {
            if (a1 > 915307926) {
                if (a1 == 915307927) {
                    return 7;
                }
                if (__builtin_expect(!!(a1 == 988825975), 0)) {
                    return 14;
                }
                if (a1 == 1036461359) {
                    return 21;
                }
            } else {
                if (a1 == 732315461) {
                    return 23;
                }
                if (a1 != 781188331 && a1 == 841552172) {
                    return 20;
                }
            }
        } else if (a1 < 1627416948) {
            if (a1 == 1104871678) {
                return 22;
            }
            if (a1 == 1582688186) {
                return 16;
            }
            if (a1 == 1605791456) {
                return 24;
            }
        } else if (a1 > 1737689561) {
            if (a1 == 1737689562) {
                return 10;
            }
            if (a1 == 1983126422) {
                return 5;
            }
        } else {
            if (a1 == 1627416948) {
                return 17;
            }
            if (a1 == 1726446234) {
                return 1;
            }
        }
    } else if (a1 < -426796133) {
        if (__builtin_expect(!!(a1 > -890813457), 0)) {
            if (a1 == -890813456) {
                return 2;
            }
            if (__builtin_expect(!!(a1 == -719412503), 0)) {
                return 11;
            }
            if (__builtin_expect(!!(a1 == -540611434), 1)) {
                return 3;
            }
        } else {
            if (a1 == -1635512314) {
                return 12;
            }
            if (a1 == -1389406327) {
                return 18;
            }
            if (a1 == -1311343161) {
                return 6;
            }
        }
    } else if (a1 < 274048019) {
        if (a1 == -426796133) {
            return 9;
        }
        if (a1 == -122765551) {
            return 19;
        }
        if (a1 == 49887795) {
            return 8;
        }
    } else if (a1 > 466729090) {
        if (a1 == 466729091) {
            return 4;
        }
        if (a1 == 521758099) {
            return 13;
        }
    } else {
        if (a1 == 274048019) {
            return 0;
        }
        if (a1 == 419163985) {
            return 15;
        }
    }
    return 0xffffffff;
}

struct class_1465e6f40 *class_1465e6f40::ctor(uint32_t a2)
{
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)this))->ctor(0xffffffff);
    this->vt = ((struct class_1465e6f40_vtbl *)((void *)&g_1465e6f40));
    this->f0x28_32 = 11;
    this->f0x30_32 = a2;
    return this;
}

int8_t class_1465e7090::vf38(struct s_1401b99f0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    this->f0x34_8 = 255;
    v1 = sub_144f62d00(((struct class_146696f80 *)(*(uint64_u *)(((char *)(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a2->f0x0_64)), a2->f0x1c_32))) + 8))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0x34_8;
    } else {
        v3 = *(uint8_t *)((int32_t)this->f0x30_32 + v1 + 144);
        this->f0x34_8 = v3;
        v2 = v3;
    }
    return v2 != 255;
}

uint64_t sub_1401b9a40(struct s_1401b9a40_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    struct s_1401b9a40_33 *v2;
    struct s_1401b9a40_32 *v3;
    struct s_144da64b0_0 *v4, *v9;
    uint64_t v8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_98[8];
    uint8_t local_88[33];
    uint128_t local_58;

    *(uint32_u *)local_98 = 0x275822c4;
    local_58 = 0;
    sub_144df5050(((struct s_1400f5270_32 *)(local_88)), &local_58);
    *(uint8_t *)&local_88[32] = 0;
    sub_14045a310(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))), ((struct s_140005a50_0 *)(local_98)), 0);
    sub_1452436f0(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))), &local_bc);
    v1 = local_bc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 - 1 > 1), 0)) {
            return 0;
        }
        v2 = (struct s_1401b9a40_33 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_98)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1401b9a40_32 *)a1->f0x0_64;
        v4 = (struct s_144da64b0_0 *)v3->f0x20_64;
        local_b8 = 0;
        local_c0 = 0;
        sub_144390a80(v4, &local_b8);
        sub_144390ab0(v4, &local_c0);
        v5 = *(uint32_u *)&local_98[4];
        v6 = local_c0;
        v7 = local_b8;
        v8 = ((uint64_t)(sub_144f01ca0(v2)));
        if (v5 == 0) {
            sub_1443914d0(((struct s_1443914d0_0 *)(v3)), v8, v7, v6, v1 == 1);
        } else {
            sub_14045a030(v3, 0xf5d26b83, ((void *)(v8)), v7, v6, v1 == 1);
        }
    } else {
        v9 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        if (__builtin_expect(!!(*(uint32_u *)&local_98[4] == 0), 0)) {
            sub_14438f660(v9, ((struct s_1400189b0_35 *)(&local_b8)));
        } else {
            sub_1401b9bf0(v9, ((struct s_1400189b0_35 *)(&local_b8)));
        }
        v2 = (struct s_1401b9a40_33 *)sub_145079070(((struct s_1401bae50_2 *)(local_98)), a1, ((struct s_1443912b0_2 *)(&local_b8)), 0, 0, 0);
        if (v2 == NULL) {
            return 0;
        }
    }
    v2->f0x20_8 = (uint8_t)sub_145077fb0(((struct s_1400525e0_35 *)(*(uint64_u *)(a1->f0x0_64 + 32))));
    return (uint64_t)v2;
}

void sub_1401b9bf0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0xc4202659);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0xf5d26b83);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

uint64_t sub_1401b9c40(struct s_1401b9c40_0 *a1, uint32_t a2)
{
    struct class_1465e7090 *v1;

    v1 = (struct class_1465e7090 *)sub_1401b9d30(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_140092d10(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a1->f0x0_64)), a1->f0x1c_32), a2) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e7090 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbb0)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e7090 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        }
        ((struct class_1465e7090 *)(v1))->ctor(a2);
        sub_145078170(a1, 7, ((struct class_1465e9810 *)(v1)));
    }
    return (uint64_t)v1;
}

void *sub_1401b9ce0(struct s_1401b9ce0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 24);
    v2 = VCALL(v1, 3)(v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192);
        if (v3 != 255) {
            v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != 0) {
                return (void *)(v4 + 32);
            }
        }
    }
    return NULL;
}

void *sub_1401b9d30(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1401b9d30_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, 12, a3)   != 0) break;
            v3 = v3 + 8;
            if (v2 == v3) {
                return NULL;
            }
        }
        v5 = v4->f0x20_64;
        v1 = (void *)(v5 == 0 ? v5 : (uint64_t)v4);
    }
    return v1;
}

struct class_1465e7090 *class_1465e7090::ctor(uint32_t a2)
{
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)this))->ctor(0xffffffff);
    this->vt = ((struct class_1465e7090_vtbl *)((void *)&g_1465e7090));
    this->f0x28_32 = 12;
    this->f0x30_32 = a2;
    return this;
}

int8_t class_1465e6f40::vf38(struct s_1401b99f0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    this->f0x34_8 = 255;
    v1 = sub_144f62d00(((struct class_146696f80 *)(*(uint64_u *)(((char *)(sub_1401b9ce0(((struct s_14019cdd0_34 *)(a2->f0x0_64)), a2->f0x1c_32))) + 8))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0x34_8;
    } else {
        v3 = *(uint8_t *)((int32_t)this->f0x30_32 + v1 + 142);
        this->f0x34_8 = v3;
        v2 = v3;
    }
    return v2 != 255;
}

int32_t sub_1401b9e30(struct s_1401baad0_0 *a1, struct s_1401b9e30_1 *a2, uint64_t a3)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint8_t local_d8[172];

    local_fc = 0xffffffff;
    sub_1401b9f00(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_fc);
    ((int8_t (*)(FD_ANYARGS))sub_1401b9f70)(*(uint64_u *)(a2->f0x0_64 + 32),   &v1);
    ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_f8))->ctor(((void *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((void *)(*(uint64_u *)(a2->f0x10_64 + 672))));
    if ((uint8_t)sub_1401ba020(&local_100, a2) != 0) {
        v2 = local_fc;
        v3 = local_100;
        *(uint64_u *)&local_d8[160] = 0;
        *(uint32_u *)&local_d8[168] = 0xffffffff;
        if ((uint8_t)sub_1401baf00(((struct s_1401baf00_0 *)(local_d8)), a3, v3, v2, (uint32_t)v1) != 0) {
            v4 = sub_1401b9520(a1, ((struct s_1401ba470_1 *)(local_d8)));
            return v4;
        }
    }
    return 0;
}

int32_t sub_1401b9f00(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_14;

    sub_1401b9fc0(a1, &local_14);
    v1 = sub_1401b9f30(local_14);
    *(uint32_u *)a2 = v1;
    return v1;
}

int32_t sub_1401b9f30(int32_t a1)
{
    if (!(a1 > 781188330)) {
        if (a1 == -1208110635) {
            return 2;
        }
        if (a1 == -205097792) {
            return 0;
        }
    } else {
        if (a1 != 781188331) {
            if (a1 == 818489837) {
                return 1;
            }
        }
    }
    return 0xffffffff;
}

int8_t sub_1401b9f70(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x4cd89873))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    return sub_144debee0(v1, &local_1c);
}

void sub_1401b9fc0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x36955fb0, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_1401ba020(void *a1, struct s_1401ba020_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t local_41[1];
    uint8_t local_40[12];
    uint32_t local_34;
    uint8_t local_30[32];

    *(uint32_u *)local_40 = 0x275822c4;
    sub_1401ba120(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), ((struct s_1401ba120_1 *)(local_40)));
    ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_30))->ctor(((void *)(*(uint64_u *)(a2->f0x0_64 + 560))), ((void *)(*(uint64_u *)(a2->f0x10_64 + 672))));
    sub_1401ba1b0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_34);
    v1 = local_34;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if (v1 == -1) {
            return 0 & 1;
        }
        if (v1 != 2) {
            return 1 & 1;
        }
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_30))->vf4(local_41, a1, *(uint32_u *)local_40, *(uint32_u *)&local_40[8]);
        v2 = (uint64_t)local_41;
    } else {
        ((struct class_1465e85b0 *)((struct class_1465e85b0 *)local_30))->vf3(local_41, a1, *(uint32_u *)local_40, *(uint32_u *)&local_40[8]);
        v2 = (uint64_t)local_41;
    }
    return *(uint8_t *)v2 & 1;
}

void *class_1465e85b0::vf3(void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    sub_14436fed0(a2, a3, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)), a4, a5, 1);
    return a2;
}

int8_t sub_1401ba120(struct s_144da64b0_0 *a1, struct s_1401ba120_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_1401ba270(a1, &local_1c);
    a2->f0x0_32 = local_1c;
    sub_1401ba1b0(a1, &local_1c);
    v1 = local_1c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == -1) {
            return 0;
        }
        if (v1 == 1) {
            a2->f0x4_64 = 21;
            return 1;
        }
        if (v1 != 2) {
            return 1;
        }
        a2->f0x4_32 = 28;
        sub_14436c810(a1, local_20);
        v2 = (uint64_t)local_20;
    } else {
        a2->f0x4_32 = 10;
        sub_1401ba2d0(a1, local_20);
        v2 = (uint64_t)local_20;
    }
    v3 = *(uint32_u *)v2;
    a2->f0x8_32 = v3;
    return 1;
}

void sub_1401ba1b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_1401ba210(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_1401ba1e0(local_14);
    return;
}

int32_t sub_1401ba1e0(uint32_t a1)
{
    if (a1 == 0x8aa47699) {
        return 0;
    }
    if (a1 == 0x108e0592) {
        return 2;
    }
    if (a1 != 0x3e0ac7de) {
        return 0xffffffff;
    }
    return 1;
}

void sub_1401ba210(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xb764fc7e, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_1401ba270(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xe39993c8, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_1401ba2d0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x3c302b6a, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

struct class_1465e67d0 *sub_1401ba330(struct s_145078050_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct class_1465e67d0 *v1;
    struct class_1465ea340 *v2;
    struct s_1401ba330_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_48;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465ea340 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafbc8)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea340 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        if (v2 == NULL) {
            v3 = (struct s_1401ba330_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_1401ba3be;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b10;
        }
    }
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v2))->ctor(a2, a3);
    v2->vt = ((struct class_1465ea340_vtbl *)((void *)&g_1465ea340));
    if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)v2), 0)) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_1401ba330_32 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        L_b10:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        }
        *(ptr_u *)v4 = v2;
    }
L_1401ba3be:
    local_48 = *(uint128_t *)a4;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_48);
    sub_145078000(a1, 6, v1);
    return v1;
}

int32_t sub_1401ba470(struct s_1401baad0_0 *a1, struct s_1401ba470_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v41, v42, v43,
        v45, v48;
    uint64_t v3, v4, v7, v10, v14, v18, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v44, v46, v47;
    uint8_t local_178[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[24];
    uint8_t local_48[24];
    uint8_t local_30[24];

    v1 = a2->f0xa8_32;
    if (__builtin_expect(!!(v1 <= 24), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a2->f0x0_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                *(uint32_u *)&local_178[16] = v2;
                ((void (*)(FD_ANYARGS))sub_1456aadc0)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v4 = v3 + 16;
            v5 = atomic_add32(v4, 1);
            *(uint32_u *)&local_178[16] = v2;
            ((void (*)(FD_ANYARGS))sub_1456aadc0)(a1, local_178, 40);
            goto L_b25;
        case 1:
            v6 = a2->f0x0_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (v3 == 0) {
                *(uint32_u *)&local_178[16] = v6;
                ((void (*)(FD_ANYARGS))sub_1443834e0)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v7 = v3 + 16;
            v8 = atomic_add32(v7, 1);
            *(uint32_u *)&local_178[16] = v6;
            ((void (*)(FD_ANYARGS))sub_1443834e0)(a1, local_178, 40);
            goto L_b25;
        case 2:
            v9 = a2->f0x0_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (v3 == 0) {
                *(uint32_u *)&local_178[16] = v9;
                ((void (*)(FD_ANYARGS))sub_144383510)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v10 = v3 + 16;
            v11 = atomic_add32(v10, 1);
            *(uint32_u *)&local_178[16] = v9;
            ((void (*)(FD_ANYARGS))sub_144383510)(a1, local_178, 40);
            goto L_b25;
        case 3:
            local_78 = *(uint128_t *)a2;
            sub_1401baab0(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), &local_78);
            sub_1401bba20(a1, ((struct s_1401baaf0_1 *)(local_178)));
            rsi = (uint64_t)local_178;
            break;
        case 4:
            local_88 = *(uint128_t *)a2;
            sub_1401baab0(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), &local_88);
            sub_1401baaf0(a1, ((struct s_1401baaf0_1 *)(local_178)));
            rsi = (uint64_t)local_178;
            break;
        case 5:
            local_98 = *(uint128_t *)a2;
            sub_1401baab0(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), &local_98);
            sub_1456aac00(a1, ((struct s_1401baaf0_1 *)(local_178)));
            rsi = (uint64_t)local_178;
            break;
        case 6:
            v12 = a2->f0x0_32;
            v13 = a2->f0x4_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (v3 == 0) {
                *(uint32_u *)&local_178[16] = v13;
                *(uint32_u *)&local_178[20] = v12;
                ((void (*)(FD_ANYARGS))sub_144383570)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v14 = v3 + 16;
            v15 = atomic_add32(v14, 1);
            *(uint32_u *)&local_178[16] = v13;
            *(uint32_u *)&local_178[20] = v12;
            ((void (*)(FD_ANYARGS))sub_144383570)(a1, local_178, 40);
            goto L_b25;
        case 7:
            v16 = a2->f0x0_32;
            v17 = a2->f0x4_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (v3 == 0) {
                *(uint32_u *)&local_178[16] = v17;
                *(uint32_u *)&local_178[20] = v16;
                ((void (*)(FD_ANYARGS))sub_1443835a0)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v18 = v3 + 16;
            v19 = atomic_add32(v18, 1);
            *(uint32_u *)&local_178[16] = v17;
            *(uint32_u *)&local_178[20] = v16;
            ((void (*)(FD_ANYARGS))sub_1443835a0)(a1, local_178, 40);
            goto L_b25;
        case 8:
            v20 = a2->f0x0_32;
            v21 = a2->f0x4_32;
            v3 = a2->f0xa0_64;
            *(uint64_u *)local_178 = v3;
            if (v3 == 0) {
                *(uint32_u *)&local_178[16] = v21;
                *(uint32_u *)&local_178[20] = v20;
                ((void (*)(FD_ANYARGS))sub_1456aacc0)(a1, local_178, 40);
                rsi = v3;
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v22 = v3 + 16;
            v23 = atomic_add32(v22, 1);
            *(uint32_u *)&local_178[16] = v21;
            *(uint32_u *)&local_178[20] = v20;
            ((void (*)(FD_ANYARGS))sub_1456aacc0)(a1, local_178, 40);
            goto L_b25;
        case 9:
            local_b8 = *(uint128_t *)a2;
            ((void (*)(FD_ANYARGS))sub_144e0a8d0)(local_48, &local_b8, 40);
            sub_1401bab20(((struct s_1401bab20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(local_48)));
            sub_1401bb170(a1, ((struct s_1401bab50_1 *)(local_178)));
            v24 = (uint64_t)local_178;
            rsi = (uint64_t)local_48;
            v3 = *(uint64_u *)v24;
            goto L_b4;
        case 10:
            local_c8 = *(uint128_t *)a2;
            ((void (*)(FD_ANYARGS))sub_144e0a8d0)(local_30, &local_c8, 40);
            sub_1401bab20(((struct s_1401bab20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(local_30)));
            sub_1456aadf0(a1, ((struct s_1401bab50_1 *)(local_178)));
            v25 = (uint64_t)local_178;
            rsi = (uint64_t)local_30;
            v3 = *(uint64_u *)v25;
            goto L_b4;
        case 11:
            local_a8 = *(uint128_t *)a2;
            ((void (*)(FD_ANYARGS))sub_144e0a8d0)(local_60, &local_a8, 40);
            sub_1401bab20(((struct s_1401bab20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(local_60)));
            sub_1401bab50(a1, ((struct s_1401bab50_1 *)(local_178)));
            v26 = (uint64_t)local_178;
            rsi = (uint64_t)local_60;
            v3 = *(uint64_u *)v26;
            goto L_b4;
        case 12:
            sub_144383d90(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14390f4a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v27 = 12;
            sub_1401bbda0(a1, v27, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 13:
            sub_144383d90(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14390f4a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v28 = 13;
            sub_1401bbda0(a1, v28, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 14:
            sub_144383d90(local_178, ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14390f4a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v29 = 14;
            sub_1401bbda0(a1, v29, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 15:
            sub_1401bbd20(((struct s_1401bbd20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), a2);
            rsi = (uint64_t)local_178;
            v30 = 15;
            sub_1401bbda0(a1, v30, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 16:
            sub_1401bbd20(((struct s_1401bbd20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), a2);
            rsi = (uint64_t)local_178;
            v31 = 16;
            sub_1401bbda0(a1, v31, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 17:
            sub_1401bbd20(((struct s_1401bbd20_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), a2);
            rsi = (uint64_t)local_178;
            v32 = 17;
            sub_1401bbda0(a1, v32, ((struct s_1401baaf0_1 *)(rsi)));
            break;
        case 18:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v33 = 18;
            sub_1401bbe50(a1, v33, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 19:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v34 = 19;
            sub_1401bbe50(a1, v34, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 20:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v35 = 20;
            sub_1401bbe50(a1, v35, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 21:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v36 = 21;
            sub_1401bbe50(a1, v36, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 22:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v37 = 22;
            sub_1401bbe50(a1, v37, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 23:
            sub_1401bbd70(((struct s_1401bbd70_0 *)(local_178)), ((struct s_140003340_34 *)(a2->f0xa0_64)), ((struct s_14002b5a0_0 *)(a2)));
            rsi = (uint64_t)local_178;
            v38 = 23;
            sub_1401bbe50(a1, v38, ((struct s_1401bab50_1 *)(rsi)));
            break;
        case 24:
            v39 = a2->f0xa0_64;
            if (v39 == 0) {
                ((void (*)(FD_ANYARGS))sub_1401baad0)(a1, 0, 40);
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v40 = v39 + 16;
            v41 = atomic_add32(v40, 1);
            ((void (*)(FD_ANYARGS))sub_1401baad0)(a1, v39, 40);
            v42 = atomic_add32(v40, 0xffffffff);
            v43 = (rsi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v42 != 1), 0)) {
                return v43;
            }
            VCALL(v39, 0)(v39, 1, &g_146766928);
            return v43;
        default:
            __unreachable();
        }
        v3 = *(uint64_u *)rsi;
    L_b4:
        if (v3 == 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        v44 = v3 + 16;
        v45 = atomic_add32(v44, 0xffffffff);
        if (v45 == 1) {
            v46 = *(uint64_u *)v3;
            ((fn_t)*(uint64_u *)v46)(v3, 1);
        }
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return 0;
L_b25:
    v47 = v3 + 16;
    v48 = atomic_add32(v47, 0xffffffff);
    if (v48 != 1) {
        rsi = v3;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v46 = *(uint64_u *)v3;
    rsi = v3;
    ((fn_t)*(uint64_u *)v46)(v3, 1);
    return (rsi & 0xffffffffffffff00) | 1;
}

void *sub_1401baab0(void *a1, struct s_1401baab0_1 *a2, void *a3)
{
    uint32_t v1;

    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    return a1;
}

void sub_1401baad0(struct s_1401baad0_0 *a1, struct s_1401baad0_1 *a2)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    a1->f0x8_32 = 24;
    return;
}

void sub_1401baaf0(struct s_1401baaf0_0 *a1, struct s_1401baaf0_1 *a2)
{
    struct s_1401baaf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401baaf0_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x8_32 = 4;
    return;
}

struct s_1401bab20_0 *sub_1401bab20(struct s_1401bab20_0 *a1, struct s_1401bab20_1 *a2, struct s_1401bab20_2 *a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    a1->f0x10_64 = (uint64_t)&g_146681150;
    a1->f0x18_64 = a3->f0x8_64;
    a1->f0x20_32 = a3->f0x10_32;
    return a1;
}

void sub_1401bab50(struct s_1401bab50_0 *a1, struct s_1401bab50_1 *a2)
{
    struct s_1401bab50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401bab50_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = (uint64_t)&g_146681150;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x8_32 = 11;
    return;
}

uint64_t sub_1401bab90(struct s_1401bab90_0 *a1, uint32_t a2, void *a3)
{
    struct s_1401b8860_1 *v1;
    struct class_1465e67d0 *v2;
    uint128_t local_28;

    v1 = (struct s_1401b8860_1 *)sub_1420cc150(a1->f0xa4_32, ((void *)(a1->f0xa8_64)), a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_140092d40(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 24))), 5, a2) == 0) {
            v2 = NULL;
        } else {
            local_28 = *(uint128_t *)a3;
            v2 = (struct class_1465e67d0 *)sub_14438b5c0(a2, &local_28);
            sub_145078000(((struct s_140063300_0 *)(a1)), 4, v2);
        }
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = (struct class_1465e67d0 *)sub_1401b8860(&local_28, v1);
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v2)));
    }
    return (uint64_t)v2;
}

__regs_t sub_1401bac30(struct s_145078050_0 *a1, uint32_t a2, struct s_1401badc0_1 *a3, struct s_1401badc0_2 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    struct s_1401badc0_3 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v7;
    struct s_1401bac30_32 *v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_1401badc0_3 *)a5;
    v2 = a6;
    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(a2 != 4), 0)) {
        v4 = a2 + 1;
        v5 = *(int32_u *)(g_146766be0 + (v4 << 2)) + (uint64_t)g_146766be0;
        switch (v4) {
        case 0:
            return __regs(  0,   xmm0);
        case 1:
            return __regs(  (uint64_t)a4,   xmm0);
        case 2:
            v6 = (struct s_1401bac30_32 *)sub_1456aac30();
            ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
            v7 = (uint64_t)&g_1465eb8e0;
            break;
        case 3:
            v6 = (struct s_1401bac30_32 *)sub_1456aac30();
            ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
            v7 = (uint64_t)&g_1465eb9d0;
            break;
        case 4:
            v6 = (struct s_1401bac30_32 *)sub_1456aac30();
            ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
            v7 = (uint64_t)&g_1465ebac0;
            break;
        case 5: case 6:
            v6 = (struct s_1401bac30_32 *)sub_1456aac30();
            ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
            v7 = (uint64_t)&g_1465ebca0;
            break;
        case 7:
            v6 = (struct s_1401bac30_32 *)sub_1456aac30();
            ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
            v7 = (uint64_t)&g_1465ebd90;
            break;
        default:
            __indirect_jump(__undef64(),   g_146766be0,   v5,   v4,   v1,   v3,   a1,   a4,   a3,   a4,   r10,   r11,   a3);
        }
    } else {
        v6 = (struct s_1401bac30_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafad0)));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v6 = (struct s_1401bac30_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e6d20 *)((struct class_1465e6d20 *)v6))->ctor(a3, a4, v1, v2);
        v7 = (uint64_t)&g_1465ebbb0;
    }
    v6->f0x0_64 = v7;
    ((void (*)(FD_ANYARGS))sub_145078050)(a1, v6,   &xmm0);
    return __regs(  (uint64_t)v6,   xmm0);
}

struct class_1465e6d20 *class_1465e6d20::ctor(struct class_1465e67d0 *a2, struct s_140003340_34 *a3, struct s_140003340_34 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = a5;
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e6d20_vtbl *)((void *)&g_1465e6d20));
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_149aafa30;
    this->f0x30_64 = (uint64_t)a2;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x38_64 = (uint64_t)a3;
    v3 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    this->f0x40_64 = (uint64_t)a4;
    v4 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    this->f0x48_8 = v1;
    this->f0x49_8 = 1;
    this->f0x4c_32 = 0xffffffff;
    this->f0x1c_32 = 8;
    return this;
}

void *sub_1401bae50(struct s_1401bae50_0 *a1, struct s_1401ef860_0 *a2, struct s_1401bae50_2 *a3)
{
    struct s_145077900_1 *v1;
    struct s_145079380_0 *v2;
    uint64_t v3;
    void *v4;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145077900_1 *)sub_144f21750(((struct s_1401ef860_0 *)(a1->f0x2a0_64)), a3->f0x0_32, a3->f0x4_32, a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145079380_0 *)sub_145077900(a1, v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = a3->f0x4_64;
    *(uint32_u *)&local_58[16] = (uint32_t)(v3 >> 32);
    *(uint32_u *)&local_58[20] = v3;
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a3->f0x20_8) != 0), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        sub_14022bfc0(&local_38, local_58);
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        sub_144e46d90(&local_28, local_68);
    }
    v4 = (void *)sub_145079380(v2, ((struct s_14000c2f0_35 *)(local_68)));
    return v4;
}

int8_t sub_1401baf00(struct s_1401baf00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5, v6;
    uint8_t local_48[32];

    v1 = a5;
    a1->f0xa0_64 = a2;
    if (__builtin_expect(!!(a3 != 3), 0)) {
        if (__builtin_expect(!!(a3 > 10), 1)) {
            return 1;
        }
        v2 = a3;
        switch (v2) {
        case 0:
            a1->f0xa8_32 = (uint32_t)sub_1406af070(3, a4);
            ((struct class_146681060 *)((struct class_146681060 *)local_48))->ctor((uint64_t)(&rax));
            sub_1456aabf0(local_48);
            sub_144e485f0(local_48, v1);
            v3 = *(uint128_t *)&local_48[16];
            *(uint128_t *)a1 = v_shuffle32x4(v_fadd32x4(v3, v3), 0, 0, 1, 2, 7);
            a1->f0x10_8 = 3;
            break;
        case 1:
            a1->f0xa8_32 = (uint32_t)sub_1406af070(0, a4);
            ((struct class_1466810b0 *)((struct class_1466810b0 *)local_48))->ctor((uint64_t)(&rax));
            sub_1456aac70(((struct s_140014c20_0 *)(local_48)));
            sub_1456aacb0(((struct s_1400044d0_16 *)(local_48)), v1);
            v4 = *(uint32_u *)&local_48[8];
            *(uint128_t *)a1 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            a1->f0x10_8 = 0;
            break;
        case 2:
            a1->f0xa8_32 = (uint32_t)sub_1406af070(6, a4);
            ((struct class_146681100 *)((struct class_146681100 *)local_48))->ctor((uint64_t)(&rax));
            sub_144375a90(((struct s_140007210_32 *)(local_48)));
            sub_144375ac0(((struct s_140007210_32 *)(local_48)), v1);
            v5 = *(float_u *)&local_48[12];
            *(uint128_t *)a1 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_48[8], (uint128_t)as_u32(v5 + v5), 0, 4, -1, -1);
            a1->f0x10_8 = 1;
            break;
        case 3:
            rax = *(int32_u *)(g_146766c1c + (v2 << 2)) + (uint64_t)g_146766c1c;
            break;
        case 4: case 7: case 10:
            return 0;
        case 5: case 6:
            rax = sub_1406af070(21, a4);
            a1->f0xa8_32 = rax;
            sub_1401bb130(((struct s_14002b5a0_0 *)(a1)));
            sub_1401bb150(((struct s_1401bb150_0 *)(a1)), v1);
            break;
        case 8:
            rax = sub_1406af070(15, a4);
            a1->f0xa8_32 = rax;
            sub_1401bbe90(a1);
            sub_1401bbdf0(a1, v1);
            a1->f0x90_32 = 1;
            break;
        case 9:
            rax = sub_1406af070(12, a4);
            a1->f0xa8_32 = rax;
            sub_144375aa0(((struct s_140003730_35 *)(a1)));
            sub_144375ae0(((struct s_1400e0280_47 *)(a1)), v1);
            break;
        default:
            __unreachable();
        }
    } else {
        a1->f0xa8_32 = (uint32_t)sub_1406af070(9, a4);
        ((struct class_146681150 *)((struct class_146681150 *)local_48))->ctor((uint64_t)(&rax));
        sub_1401bb130(((struct s_14002b5a0_0 *)(local_48)));
        sub_1401bb150(((struct s_1401bb150_0 *)(local_48)), v1);
        v6 = *(float_u *)&local_48[16];
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&local_48[8], (uint128_t)as_u32(v6 + v6), 0, 4, -1, -1), (uint128_t)*(uint32_u *)&local_48[12], 0, 4, 1, 5);
        a1->f0x10_8 = 2;
    }
    return 1;
}

void sub_1401bb130(struct s_1401bb130_0 *a1)
{
    a1->f0x8_64 = 0x3f8000003f800000;
    a1->f0x10_32 = 0x3f000000;
    return;
}

void sub_1401bb150(struct s_1401bb150_0 *a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    a1->f0x10_f32 = a2 * a1->f0x10_f32;
    a1->f0x8_64 = v_fmul32x4((uint128_t)a1->f0x8_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}

void sub_1401bb170(struct s_1401bb170_0 *a1, struct s_1401bb170_1 *a2)
{
    struct s_1401bb170_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401bb170_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = (uint64_t)&g_146681150;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x8_32 = 9;
    return;
}

void sub_1401bb1b0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0xec8b244);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x7c0d38f6);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

struct class_1465e67d0 *sub_1401bb200(void *a1)
{
    struct class_1465e67d0 *v1;
    struct class_1465ea780 *v2;
    struct s_1401bb200_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e67d0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa40)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e67d0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e67d0 *)(v1))->ctor_2();
    v1->vt = ((struct class_1465e67d0_vtbl *)((void *)&g_1465e67d0));
    v2 = (struct class_1465ea780 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb50)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea780 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v2 == NULL) {
            v3 = (struct s_1401bb200_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_1401bb285;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b10;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465ea780_vtbl *)((void *)&g_1465ea780));
    v2->f0x28_32 = 1;
    if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)v2), 0)) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_1401bb200_32 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        L_b10:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        }
        *(ptr_u *)v4 = v2;
    }
L_1401bb285:
    local_38 = *(uint128_t *)a1;
    sub_144e469e0(((struct s_1400f5270_32 *)(((char *)((void *)v1)) + 48)), &local_38);
    return v1;
}

void *sub_1401bb320(struct s_1401bb320_0 *a1)
{
    struct s_144da64b0_0 *v1;
    struct s_145077900_1 *v2;
    struct s_145078050_0 *v3;
    uint64_t v4, v5, v7, v9, v10, v13, v15, v16;
    uint128_t v6, v8;
    struct s_145078990_0 *v11;
    struct s_1401b63d0_1 *v12;
    uint32_t v14, v18;
    struct s_1401bb320_32 *v17;
    struct s_1401b63d0_2 *v19;
    struct s_145078050_0 *v20;
    struct s_1401b4a40_1 *v21;
    struct s_1401b63d0_16 *v22;
    uint8_t local_128[16];
    uint8_t local_104[28];
    uint8_t local_e8[24];
    uint128_t local_c8;
    uint8_t local_b8[40];
    uint8_t local_88[32];

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    *(uint32_u *)local_104 = 0x275822c4;
    if ((uint8_t)sub_1401ba120(v1, ((struct s_1401ba120_1 *)(local_104))) == 0) {
        return NULL;
    }
    v2 = (struct s_145077900_1 *)sub_144f21750(((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x10_64 + 672))), *(uint32_u *)local_104, *(uint32_u *)&local_104[4], ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_145078050_0 *)sub_145077900(((struct s_14019cdd0_0 *)(a1->f0x10_64)), v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562));
    *(ptr_u *)&local_104[20] = v3;
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        sub_14438fa40(v1, local_b8);
        v5 = *(uint64_u *)&local_104[4];
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = ((uint64_t)(uint32_t)v5 << 32) | (uint32_t)(v5 >> 32);
        v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), 0));
        v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
        *(uint64_u *)&local_b8[32] = v7;
        v10 = sub_145079380(((struct s_1401b60d0_0 *)(v3)), ((struct s_14000c2f0_35 *)(local_b8)));
        *(uint64_u *)&local_104[12] = v10;
        if (v10 == 0) {
            return NULL;
        }
        sub_14438fa80(v1, local_e8);
        v11 = ((struct s_1401b60d0_0 *)(*(ptr_u *)&local_104[20]));
        *(uint64_u *)&local_e8[16] = v7;
        v12 = (struct s_1401b63d0_1 *)sub_145078990(v11, ((struct s_1401b6170_1 *)(local_e8)));
        if (v12 == NULL) {
            return NULL;
        }
        v13 = (uint32_t)v5;
        v14 = (uint32_t)(v5 >> 32);
    } else {
        v13 = *(uint64_u *)&local_104[4];
        v15 = ((uint64_t)(uint32_t)v13 << 32) | (uint32_t)(v13 >> 32);
        *(uint64_u *)&local_b8[32] = v15;
        sub_1401bb5f0(v1, ((struct s_1400189b0_35 *)(local_e8)));
        *(uint128_u *)local_128 = 0;
        v16 = ((uint64_t)(sub_145079170(v3, ((struct s_14000c2f0_35 *)(local_b8)), a1, ((struct s_1443912b0_2 *)(local_e8)), *(uint64_u *)local_128, __unset(stack_30), 0)));
        if (__builtin_expect(!!(v16 == 0), 0)) {
            return NULL;
        }
        *(uint64_u *)&local_104[12] = v16;
        *(uint64_u *)&local_e8[16] = v15;
        v12 = (struct s_1401b63d0_1 *)sub_145078990(((struct s_1401b60d0_0 *)(v3)), ((struct s_1401b6170_1 *)(local_e8)));
        if (v12 == NULL) {
            return NULL;
        }
        v17 = (struct s_1401bb320_32 *)a1->f0x0_64;
        v18 = a1->f0x8_32;
        v14 = v13 >> 32;
        sub_1401bb630(v1, ((struct s_1400189b0_35 *)(local_88)));
        sub_1450785a0(v17, sub_144f01ca0(v12), ((struct s_140c91f00_32 *)(local_88)), v18);
    }
    v19 = (struct s_1401b63d0_2 *)sub_1401b5920(((struct s_140057c80_38 *)(*(uint64_u *)&local_104[20])), (uint32_t)v13, v14);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = (struct s_145078050_0 *)sub_1450778c0(a1);
        v21 = ((struct class_1465e68c0 *)(*(ptr_u *)&local_104[12]));
        if (a1->f0x38_32 == 2) {
            v21 = (struct s_1401b4a40_1 *)sub_1401b4790(v20, v21);
            v12 = (struct s_1401b63d0_1 *)sub_140459350(v20, v12);
        }
        local_c8 = 0;
        v22 = (struct s_1401b63d0_16 *)sub_1401b5500(v20, v21, v12, v19, ((uint64_t)(&local_c8)));
        return (void *)v22;
    }
    return NULL;
}

void sub_1401bb5f0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = sub_140019d80(a1, 0xc207e9cb);
    local_18 = 0;
    sub_145079030(a2, v1, &local_18);
    return;
}

void sub_1401bb630(struct s_144da64b0_0 *a1, struct s_145079060_0 *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = sub_140019d80(a1, 0xc6580fd6);
    local_18 = u128(0x3f80000000000000, 0x0);
    sub_14528c8f0(a2, v1, &local_18);
    return;
}

int32_t sub_1401bb670(struct s_144da64b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = 0xffffffff;
    if ((uint8_t)sub_145077f30(a1) == 0) {
        if ((uint8_t)sub_1401b46f0(a1) != 0) {
            v1 = sub_1401b9530(a1);
            return sub_1456aac80((uint32_t)v1);
        }
        v2 = 0xffffffff;
    } else {
        sub_1401b9f00(a1, &local_14);
        v2 = local_14;
    }
    return v2;
}

uint64_t sub_1401bb6d0(struct s_144da64b0_0 *a1, struct s_1401bb6d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14436be90(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436c1a0(a1);
    } else {
        sub_1401bb750(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_1401bb880(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1401bb7b0(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

void *sub_1401bb750(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x84e1443d, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

int32_t sub_1401bb7b0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = sub_1401bb880(a1);
    if (__builtin_expect(!!((uint32_t)v1 == 3), 0)) {
        sub_14436bf30(a1, local_24);
        v2 = (uint64_t)local_24;
    } else {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f21610((uint32_t)v1) == 0), 0)) {
            if ((uint8_t)sub_1401b5d00((uint32_t)v1) == 0) {
                if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                    return sub_14436be30(sub_140092790(a1, 0x60290edb, 0x53a83bf));
                }
                return sub_14436c1c0(a1);
            }
            if (a2 != 0) {
                sub_14436c1a0(a1);
                return 0xffffffff;
            }
            sub_14436c100(a1, local_2c);
            v2 = (uint64_t)local_2c;
        } else {
            sub_1401bb8a0(a1, local_28);
            v2 = (uint64_t)local_28;
        }
    }
    return *(uint32_u *)v2;
}

int32_t sub_1401bb880(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x32711796, 0x53a83bf));
}

void *sub_1401bb8a0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x42ff7e0b, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

struct class_1465e6120 *sub_1401bb900(void *a1)
{
    struct class_1465e6120 *v1;
    struct class_1465ea780 *v2;
    struct s_1401bb900_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint128_t local_38;

    v1 = (struct class_1465e6120 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9c8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e6120 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6120 *)(v1))->ctor();
    v1->vt = ((struct class_1465e6120_vtbl *)((void *)&g_1465e6120));
    v2 = (struct class_1465ea780 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb50)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct class_1465ea780 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v2 == NULL) {
            v3 = (struct s_1401bb900_32 *)v1->f0x28_64;
            if (v3 == NULL) goto L_1401bb985;
            v2 = NULL;
            v4 = ((char *)((void *)v1)) + 40;
            goto L_b10;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v2))->ctor(0xffffffff);
    v2->vt = ((struct class_1465ea780_vtbl *)((void *)&g_1465ea780));
    v2->f0x28_32 = 1;
    if (__builtin_expect(!!(v1->f0x28_64 != (uint64_t)v2), 0)) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v3 = (struct s_1401bb900_32 *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = ((char *)((void *)v1)) + 40;
        L_b10:
            v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        } else {
            v4 = ((char *)((void *)v1)) + 40;
        }
        *(ptr_u *)v4 = v2;
    }
L_1401bb985:
    local_38 = *(uint128_t *)a1;
    sub_144e474c0(((char *)((void *)v1)) + 48, &local_38);
    return v1;
}

void sub_1401bba20(struct s_1401bba20_0 *a1, struct s_1401bba20_1 *a2)
{
    struct s_1401bba20_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401bba20_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x8_32 = 3;
    return;
}

struct class_1465e6b60 *sub_1401bba50(struct s_145078050_0 *a1, struct s_1401bbb20_1 *a2, struct s_1401bbb20_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1465e6b60 *v2;

    v1 = a5;
    if (__builtin_expect(!!(a4 != 0), 1)) {
        v2 = (struct class_1465e6b60 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafaa0)));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct class_1465e6b60 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
            if (v2 == NULL) {
                sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
                return v2;
            }
        }
        ((struct class_1465e6c40 *)((struct class_1465e6c40 *)v2))->ctor(a2, a3, v1);
        sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
        return v2;
    }
    v2 = (struct class_1465e6b60 *)sub_145f0a3f0();
    if (v2 != NULL) {
        ((struct class_1465e6b60 *)(v2))->ctor(a2, a3);
        sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
        return v2;
    }
    v2 = NULL;
    sub_145078050(a1, ((struct class_1465e68c0 *)(v2)));
    return v2;
}

struct class_1465e6c40 *class_1465e6c40::ctor(struct s_140003340_34 *a2, struct s_140003340_34 *a3, uint8_t a4)
{
    ((struct class_1465e6b60 *)((struct class_1465e6b60 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465e6c40_vtbl *)((void *)&g_1465e6c40));
    this->f0x30_8 = a4;
    return this;
}

struct class_1465e6b60 *class_1465e6b60::ctor(struct s_140003340_34 *a2, struct s_140003340_34 *a3)
{
    uint32_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e6b60_vtbl *)((void *)&g_1465e6b60));
    this->f0x20_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x28_64 = (uint64_t)a3;
    v2 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    this->f0x30_8 = 0;
    this->f0x1c_32 = 7;
    return this;
}

void *sub_1401bbb80(struct s_145078050_0 *a1, struct class_1465e6a80 *a2, struct s_144383dd0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t local_40;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a5 != 0), 0)) {
        a2 = (struct class_1465e6a80 *)sub_14438e9d0(a1, a3, a2);
    }
    local_40 = (uint64_t)a1;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_14438ea40;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return (void *)sub_1401bbc00(a2, a3, a4, ((struct s_140007b80_0 *)(local_38)));
}

uint64_t sub_1401bbc00(void *a1, void *a2, uint64_t a3, struct s_1401bbc00_3 *a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_c8[172];

    *(uint64_u *)&local_c8[160] = 0;
    *(uint32_u *)&local_c8[168] = 0xffffffff;
    if ((uint8_t)sub_1401baf00(((struct s_1401baf00_0 *)(local_c8)), ((uint64_t)(a2)), (uint32_t)a3, 0, 0x3f800000) == 0) {
        return 0;
    }
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v3 = ((fn_t)v2)(a1, __noarg, a3, 0);
    } else {
        v3 = ((fn_t)v2)(v1, a1, a3, 0);
    }
    if ((uint8_t)sub_1401b9520(((struct s_1401baad0_0 *)(v3 + 48)), ((struct s_1401ba470_1 *)(local_c8))) != 0) {
        return v3;
    }
    return 0;
}

void sub_1401bbc80(struct s_1401bbc80_0 *a1, struct s_1403d5b30_0 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x2c_32 = 0xffffffff;
        sub_1403d5b30(a2, v2, ((char *)((void *)a1)) + 44);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_1401bbcd0(void *a1, struct class_1465eaa80 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a4;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14438ea40;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return (void *)sub_1401bbc00(a2, ((void *)(a3)), v1, ((struct s_140007b80_0 *)(local_20)));
}

struct s_1401bbd20_0 *sub_1401bbd20(struct s_1401bbd20_0 *a1, struct s_1401bbd20_1 *a2, void *a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    a1->f0x10_64 = (uint64_t)&g_146681330;
    memcpy(((char *)((void *)a1)) + 32, ((char *)(a3)) + 16, 132);
    return a1;
}

struct s_1401bbd70_0 *sub_1401bbd70(struct s_1401bbd70_0 *a1, struct s_1401bbd70_1 *a2, struct s_1401bbd70_2 *a3)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    a1->f0x10_64 = (uint64_t)&g_146681240;
    a1->f0x18_64 = a3->f0x8_64;
    a1->f0x20_32 = a3->f0x10_32;
    return a1;
}

void sub_1401bbda0(struct s_1401bbda0_0 *a1, uint32_t a2, struct s_1401bbda0_2 *a3)
{
    struct s_1401bbda0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401bbda0_32 *)a3->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a3->f0x8_32;
    a1->f0x10_64 = (uint64_t)&g_146681330;
    memcpy(((char *)((void *)a1)) + 32, ((char *)((void *)a3)) + 32, 132);
    a1->f0x8_32 = a2;
    return;
}

void sub_1401bbdf0(void *a1, float a2)
{
    uint128_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)(a1)) + 16;
    *(uint128_t *)v3 = v_fmul32x4(v2, *(uint128_u *)v3);
    v4 = ((char *)(a1)) + 32;
    *(uint128_t *)v4 = v_fmul32x4(v2, *(uint128_u *)v4);
    v5 = ((char *)(a1)) + 48;
    *(uint128_t *)v5 = v_fmul32x4(v2, *(uint128_u *)v5);
    v6 = ((char *)(a1)) + 64;
    *(uint128_t *)v6 = v_fmul32x4(v2, *(uint128_u *)v6);
    v7 = ((char *)(a1)) + 80;
    *(uint128_t *)v7 = v_fmul32x4(v2, *(uint128_u *)v7);
    v8 = ((char *)(a1)) + 96;
    *(uint128_t *)v8 = v_fmul32x4(v2, *(uint128_u *)v8);
    v9 = ((char *)(a1)) + 112;
    *(uint128_t *)v9 = v_fmul32x4(v2, *(uint128_u *)v9);
    v10 = ((char *)(a1)) + 128;
    *(uint128_t *)v10 = v_fmul32x4(v2, *(uint128_u *)v10);
    return;
}

void sub_1401bbe50(struct s_1401bbe50_0 *a1, uint32_t a2, struct s_1401bbe50_2 *a3)
{
    struct s_1401bbe50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401bbe50_32 *)a3->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    a1->f0x8_32 = a3->f0x8_32;
    a1->f0x10_64 = (uint64_t)&g_146681240;
    a1->f0x18_64 = a3->f0x18_64;
    a1->f0x20_32 = a3->f0x20_32;
    a1->f0x8_32 = a2;
    return;
}

void sub_1401bbe90(void *a1)
{
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 32) = 0x3f000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0xbf0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 48) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 56) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 64) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 72) = 0x3f000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 80) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 88) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 96) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)(a1)) + 104) = 0xbf0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 112) = 0xbf0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 120) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 128) = 0xbf0000003f000000;
    *(uint64_u *)(((char *)(a1)) + 136) = 0x3f000000bf000000;
    return;
}

void *sub_1401bbf00(void)
{
    struct class_1465ea780 *v1;

    v1 = (struct class_1465ea780 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb50)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465ea780 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v1 == NULL) {
            return NULL;
        }
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->vt = ((struct class_1465ea780_vtbl *)((void *)&g_1465ea780));
    v1->f0x28_32 = 1;
    return (void *)v1;
}
