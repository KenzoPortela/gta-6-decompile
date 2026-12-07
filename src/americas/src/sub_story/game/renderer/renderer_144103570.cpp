#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144103570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401638e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/peds/peds_1404245c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14066f050.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73c50.h"
#include "americas/src/sub_story/game/peds/peds_140ba3850.h"
#include "americas/src/sub_story/game/peds/peds_140baab30.h"
#include "americas/src/sub_story/game/network/network_140c2e150.h"
#include "americas/src/sub_story/game/renderer/renderer_140caed00.h"
#include "americas/src/sub_story/game/network/network_140d369a0.h"
#include "americas/src/sub_story/game/network/network_140d377b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2da0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/peds/peds_140f58c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/network/network_1410bce10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bde20.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f210.h"
#include "americas/src/sub_story/game/audio/audio_1412d18e0.h"
#include "americas/src/sub_story/game/network/network_1412e8220.h"
#include "americas/src/sub_story/game/streaming/streaming_1413c0060.h"
#include "americas/src/sub_story/game/peds/peds_141515730.h"
#include "americas/src/sub_story/game/network/network_142059ab0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0b70.h"
#include "americas/src/sub_story/game/peds/peds_1420b0bf0.h"
#include "americas/src/sub_story/game/peds/peds_1420b0c20.h"
#include "americas/src/sub_story/game/physics/physics_1420b0c50.h"
#include "americas/src/sub_story/game/peds/peds_1420b0c80.h"
#include "americas/src/sub_story/game/physics/physics_1420b0cb0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0ce0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0d10.h"
#include "americas/src/sub_story/game/physics/physics_1420b0d40.h"
#include "americas/src/sub_story/game/physics/physics_1420b0d70.h"
#include "americas/src/sub_story/game/physics/physics_1420b0da0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0dd0.h"
#include "americas/src/sub_story/game/peds/peds_142dc6750.h"
#include "americas/src/sub_story/game/frontend/frontend_142dc6760.h"
#include "americas/src/sub_story/game/peds/peds_14398ee90.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_1441057a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144105800.h"
#include "americas/src/sub_story/game/renderer/renderer_144105810.h"
#include "americas/src/sub_story/game/network/network_144105820.h"
#include "americas/src/sub_story/game/scene/scene_14411b0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/task/ai_145491fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145805260.h"
#include "americas/src/sub_story/game/audio/audio_145823d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145829a70.h"
#include "americas/src/sub_story/game/scene/scene_145852a60.h"
#include "americas/src/sub_story/game/physics/physics_1459ff650.h"
#include "americas/src/sub_story/game/network/network_145debf10.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void sub_144103570(struct class_1465a8b10 *a1)
{
    struct s_144103570_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_144103570_32 *)sub_144105530(a1);
    v2 = v1->f0x60_64;
    v3 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    if (v2 != 0) {
        ((fn_t)v2)(v3);
    }
    if (v3 != NULL) {
        *(ptr_u *)v3 = a1;
    }
    v1->f0x50_64 = (uint64_t)sub_144105700;
    v1->f0x58_64 = (uint64_t)sub_1401167b0;
    v1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}

void sub_1441035d0(struct class_1465a8b10 *a1)
{
    sub_144104960(a1); return;
}

void sub_1441035e0(struct class_1465a8b10 *a1)
{
    sub_1441048d0(a1); return;
}

void sub_1441035f0(struct class_1465a8b10 *a1)
{
    sub_144104840(a1); return;
}

void sub_144103600(struct class_1465a8b10 *a1)
{
    sub_1441047b0(a1); return;
}

void sub_144103610(struct class_1465a8b10 *a1)
{
    sub_144104720(a1); return;
}

void sub_144103620(struct class_1465a8b10 *a1)
{
    sub_144104690(a1); return;
}

void sub_144103630(struct class_1465a8b10 *a1)
{
    sub_144104530(a1, ((uint64_t)(sub_144104660)), 0, 0x8ca52b5f); return;
}

void sub_144103650(struct class_1465a8b10 *a1)
{
    sub_144104460(a1, ((uint64_t)(sub_1420b0d70)), 0, 0x8ca52b5f); return;
}

void sub_144103670(struct class_1465a8b10 *a1)
{
    sub_1441045d0(a1); return;
}

void sub_144103680(struct class_1465a8b10 *a1)
{
    sub_1441043c0(a1, ((uint64_t)(sub_14052acd0)), 0, 0x8ca52b5f); return;
}

void sub_1441036a0(struct class_1465a8b10 *a1)
{
    sub_144104320(a1, ((uint64_t)(sub_1420b0d40)), 0, 0x8ca52b5f); return;
}

void sub_1441036c0(struct class_1465a8b10 *a1)
{
    sub_144104280(a1, ((uint64_t)(sub_1420b0d10)), 0, 0x8ca52b5f); return;
}

void sub_1441036e0(struct class_1465a8b10 *a1)
{
    sub_1441041e0(a1, ((uint64_t)(sub_140ba3850)), 0, 0x8ca52b5f); return;
}

void sub_144103700(struct class_1465a8b10 *a1)
{
    sub_144104140(a1, ((uint64_t)(sub_140d369a0)), 0, 0x8ca52b5f); return;
}

void sub_144103720(struct class_1465a8b10 *a1)
{
    sub_1441040a0(a1, ((uint64_t)(sub_14052aca0)), 0, 0x8ca52b5f); return;
}

void sub_144103740(struct class_1465a8b10 *a1)
{
    sub_144104530(a1, ((uint64_t)(sub_144104500)), 1, 0xdb7628c); return;
}

void sub_144103760(struct class_1465a8b10 *a1)
{
    sub_144104460(a1, ((uint64_t)(sub_1420b0ce0)), 1, 0xdb7628c); return;
}

void sub_144103780(struct class_1465a8b10 *a1)
{
    sub_1441043c0(a1, ((uint64_t)(sub_1420b0cb0)), 1, 0xdb7628c); return;
}

void sub_1441037a0(struct class_1465a8b10 *a1)
{
    sub_144104320(a1, ((uint64_t)(sub_1420b0c80)), 1, 0xdb7628c); return;
}

void sub_1441037c0(struct class_1465a8b10 *a1)
{
    sub_144104280(a1, ((uint64_t)(sub_140baab30)), 1, 0xdb7628c); return;
}

void sub_1441037e0(struct class_1465a8b10 *a1)
{
    sub_1441041e0(a1, ((uint64_t)(sub_140b73c20)), 1, 0xdb7628c); return;
}

void sub_144103800(struct class_1465a8b10 *a1)
{
    sub_144104140(a1, ((uint64_t)(sub_1410bce10)), 1, 0xdb7628c); return;
}

void sub_144103820(struct class_1465a8b10 *a1)
{
    sub_1441040a0(a1, ((uint64_t)(sub_1459ff650)), 1, 0xdb7628c); return;
}

void sub_144103840(struct class_1465a8b10 *a1)
{
    sub_144104000(a1, ((uint64_t)(sub_14066f050)), 0, 0xf2a5484b); return;
}

void sub_144103860(struct class_1465a8b10 *a1)
{
    sub_144103f60(a1, ((uint64_t)(sub_1420b0c50)), 0, 0xf2a5484b); return;
}

void sub_144103880(struct class_1465a8b10 *a1)
{
    sub_144104000(a1, ((uint64_t)(sub_1420b0c20)), 1, 0xfd3ef430); return;
}

void sub_1441038a0(struct class_1465a8b10 *a1)
{
    sub_144103f60(a1, ((uint64_t)(sub_1420b0bf0)), 1, 0xfd3ef430); return;
}

void sub_1441038c0(struct class_1465a8b10 *a1)
{
    sub_144103ed0(a1); return;
}

void sub_1441038d0(struct class_1465a8b10 *a1)
{
    sub_144103e40(a1); return;
}

void sub_1441038e0(struct class_1465a8b10 *a1)
{
    sub_144103db0(a1); return;
}

void sub_1441038f0(struct class_1465a8b10 *a1)
{
    sub_144103d20(a1); return;
}

void sub_144103900(struct class_1465a8b10 *a1)
{
    sub_144103b90(a1, ((uint64_t)(sub_144103cc0)), 0, 0x316e43e9); return;
}

void sub_144103920(struct class_1465a8b10 *a1)
{
    sub_144103c30(a1); return;
}

void sub_144103930(struct class_1465a8b10 *a1)
{
    sub_144103b90(a1, ((uint64_t)(sub_145823d50)), 1, 0x8b249aa5); return;
}

void sub_144103950(struct class_1465a8b10 *a1)
{
    sub_144103b00(a1); return;
}

void sub_144103960(struct class_1465a8b10 *a1)
{
    sub_144103a70(a1); return;
}

void sub_144103970(struct class_1465a8b10 *a1)
{
    sub_1441039b0(a1); return;
}

void sub_144103980(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(((char *)(sub_145805260(((void *)(a1))))) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(((char *)(a2)) + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}

void sub_1441039b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x3000f00030001;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_1412d18e0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x8c9f2675;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

uint64_t sub_144103a40(struct s_144103a40_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1400f7490(a1->f0x9c_32)));
    if (v1 == 0) {
        return v1;
    }
    return sub_14411b0d0(v1);
}

void sub_144103a70(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x3f00000024;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_144103a40;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x1e6d27d9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103b00(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x3f00000023;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_145852a60;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x1e6d27d9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103b90(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2004b0002002c;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103c30(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2004b00020013;
    *(uint16_u *)(((char *)(v4)) + 16) = 513;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_14575e1d0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x8b249aa5;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void *sub_144103cc0(struct s_144103cc0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_142dc6750(v1)));
}

void sub_144103cf0(struct s_144103cf0_0 *a1)
{
    struct s_142dc6760_0 *v1;

    v1 = (struct s_142dc6760_0 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142dc6760(v1); return;
}

void sub_144103d20(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2004b0002000c;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_144103cf0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x316e43e9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103db0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2003b00020025;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_140f58c60;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xc39e88d7;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103e40(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2003b0002001a;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_14127f210;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xc39e88d7;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103ed0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2003b0002000b;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_1412e8220;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xc39e88d7;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144103f60(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x3000800030032;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104000(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x300080003000c;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441040a0(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020047;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104140(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020038;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441041e0(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020032;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104280(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x200060002002c;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104320(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020025;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441043c0(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020020;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104460(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x200060002000d;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104500(struct s_144104500_0 *a1)
{
    struct s_144104500_32 *v1;

    v1 = (struct s_144104500_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140b73c50(((struct s_1402339d0_0 *)(v1->f0x9a8_64))); return;
}

void sub_144104530(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000600020007;
    *(uint8_t *)(((char *)(v4)) + 16) = a3;
    *(uint8_t *)(((char *)(v4)) + 17) = 2;
    *(uint64_u *)(((char *)(v4)) + 8) = a2;
    *(uint32_u *)(((char *)(v4)) + 20) = a4;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441045d0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x200060002001b;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_140ee2da0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x8ca52b5f;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104660(struct s_144104660_0 *a1)
{
    struct s_144104660_32 *v1;

    v1 = (struct s_144104660_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14398ee90(v1->f0x8_64, ((struct s_1402339d0_0 *)(v1->f0x9a8_64))); return;
}

void sub_144104690(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x200060000000e;
    *(uint16_u *)(((char *)(v4)) + 16) = 512;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_14052a750;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x8ca52b5f;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104720(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x200050002000b;
    *(uint16_u *)(((char *)(v4)) + 16) = 513;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_141515730;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xcd6cc009;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441047b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0xe0002002c;
    *(uint16_u *)(((char *)(v4)) + 16) = 1;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_1413c0060;
    *(uint32_u *)(((char *)(v4)) + 20) = 0x6057eb42;
    *(uint8_t *)(((char *)(v4)) + 24) = 0;
    return;
}

void sub_144104840(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2003000020046;
    *(uint16_u *)(((char *)(v4)) + 16) = 769;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_145829a70;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xee23dce9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441048d0(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2001800020025;
    *(uint16_u *)(((char *)(v4)) + 16) = 769;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_140d377b0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xee23dce9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_144104960(struct class_1465a8b10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v3 = (void *)a1->f0x20_64;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 5);
    *(uint64_u *)v4 = 0x2000300020025;
    *(uint16_u *)(((char *)(v4)) + 16) = 769;
    *(ptr_u *)(((char *)(v4)) + 8) = (void *)sub_1420b0da0;
    *(uint32_u *)(((char *)(v4)) + 20) = 0xee23dce9;
    *(uint8_t *)(((char *)(v4)) + 24) = 1;
    return;
}

void sub_1441049f0(struct s_140a9e350_0 *a1)
{
    struct s_1441049f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_140a9e350(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aade8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_144104ad0(struct s_1454cdbb0_0 *a1)
{
    struct s_144104ad0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_140ee19f0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2c8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_144104bb0(struct s_144104bb0_0 *a1)
{
    struct s_140c2e150_0 *v1;
    uint32_t v2, v6, v7, v8, v10, v12;
    uint64_t v3, v9, v11, v13;
    void *v4;
    struct s_144104bb0_32 *v5;
    bool v14;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    v2 = a1->f0xec_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        do {
            sub_140c2e150(v1);
            v1 = ((struct s_140c2e150_0 *)(((char *)((void *)v1)) + 288));
            v3 = v3 - 288;
        } while (v3 != 0);
        v1 = (struct s_140c2e150_0 *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 248 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xe8_32 = 1;
    a1->f0xf0_64 = 0;
    a1->f0xc4_32 = 0;
    v4 = (void *)a1->f0xc8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 208 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0xc0_32 = 1;
    a1->f0xc8_64 = 0;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb8));
    v6 = ((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a1); return;
    }
    return;
}

void sub_144104d50(struct s_140caed00_0 *a1)
{
    struct s_144104d50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_140caed00(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab190));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_144104e30(struct s_140949a10_0 *a1)
{
    struct s_144104e30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_140949a10(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab170));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_144104f10(struct s_145491fb0_0 *a1)
{
    struct s_144104f10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_145491fb0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149c3b738));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_144104ff0(struct s_1410bde20_0 *a1)
{
    struct s_144104ff0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_1410bde20(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1441050d0(void *a1)
{
    struct s_1441050d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    ((struct class_14634d4c0 *)((struct class_14634d4c0 *)((uint64_t)a1 + 16)))->dtor();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab058));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1441051b0(struct s_1441051b0_0 *a1)
{
    struct s_14501e9e0_0 *v1;
    uint32_t v2, v5, v6, v7, v9, v11;
    uint64_t v3, v8, v10, v12;
    struct s_1441051b0_32 *v4;
    bool v13;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14501e9e0_0 *)a1->f0xa0_64;
    v2 = a1->f0x9c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = ((struct s_140324ed0_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_14501e9e0_0 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    sub_1401638e0(((struct s_14015bd30_0 *)(((char *)((void *)a1)) + 16)));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae58));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1); return;
    }
    return;
}

void sub_1441052f0(struct s_1441052f0_0 *a1)
{
    struct s_1441052f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_145224170(((struct s_140275110_33 *)(a1->f0x10_64)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae50));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_1441053d0(struct s_142059ab0_0 *a1)
{
    struct s_1441053d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_142059ab0(a1);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae40));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

int32_t sub_1441054b0(void *a1, int32_t a2)
{
    struct s_1441054b0_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v6, v7;
    void *v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aade0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        if ((int32_t)v4 >= a2) {
            return v4;
        }
        *(uint32_u *)(((char *)(a1)) + ((int64_t)(int32_t)v4 << 2)) = *(uint32_u *)((*(uint64_u *)(((char *)(v5)) + v6 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        v4 = v4 + 1;
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return v4;
}

void *sub_144105530(struct class_1465a8b10 *a1)
{
    struct s_144105530_33 *v1;
    uint16_t v2;
    uint32_t v3, v7, v8, v10, v11;
    uint8_t v4;
    uint64_t v5, v9, v12, v13, v14, v15, v16;
    void *v6;

    sub_144105710(a1);
    v1 = (struct s_144105530_33 *)sub_145791c50(((void *)(*(uint64_u *)(a1->f0x40_64 + 232))));
    v2 = a1->f0xd4_16;
    v3 = a1->f0xb4_32;
    v1->f0x13a_16 = v2;
    v4 = *(uint8_t *)(*(uint64_u *)(a1->f0x1098_64 + 56) + 399);
    if (v3 != a1->f0xb0_32) {
        v5 = v3;
        v6 = (void *)a1->f0xb8_64;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0xb4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, ((void *)(a1->f0xb8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0xb8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xb8_64 = (uint64_t)v6;
        a1->f0xb0_32 = v7;
        v5 = a1->f0xb4_32;
    }
    a1->f0xb4_32 = v5 + 1;
    *(uint16_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 1)) = v2;
    v10 = a1->f0xd4_32;
    if (__builtin_expect(!!(v10 == a1->f0xd0_32), 0)) {
        v11 = v10 >> 1;
        sub_1420b0dd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 208)), (v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
        v12 = a1->f0xd4_32;
    } else {
        v12 = v10;
    }
    v13 = a1->f0xd8_64;
    a1->f0xd4_32 = v12 + 1;
    v14 = (uint32_t)v12;
    v15 = v13 + ((v14 << 7) + (v14 << 3));
    *(uint128_u *)(v15 + 80) = 0;
    *(uint64_u *)(v15 + 96) = 0;
    *(uint32_u *)(v15 + 104) = 0x3000b;
    *(uint16_u *)(v15 + 108) = 0;
    *(uint64_u *)(v15 + 112) = 0x51400000000;
    *(uint32_u *)(v15 + 120) = 0x301ffff;
    *(uint8_t *)(v15 + 124) = v4;
    *(uint16_u *)(v15 + 125) = 768;
    *(uint64_u *)(v15 + 128) = 0xaca9bba600000000;
    v16 = a1->f0xd4_32 - 1;
    return (void *)((v16 << 7) + (v16 << 3) + a1->f0xd8_64);
}

void sub_144105700(void *a1, uint32_t a2)
{
    sub_1420b0b70(((struct s_1408f6570_0 *)(*(uint64_u *)a1)), a2, 0x3000b); return;
}

void sub_144105710(struct class_1465a8b10 *a1)
{
    struct s_144105710_33 *v1;

    v1 = (struct s_144105710_33 *)sub_145791c50(((void *)(*(uint64_u *)(a1->f0x40_64 + 232))));
    v1->f0x40_64 = (uint64_t)sub_1441057a0;
    v1->f0x7c_64 = 0x6f35e7d7625c57cc;
    v1->f0x0_64 = (uint64_t)sub_144105800;
    v1->f0x18_64 = (uint64_t)sub_144105810;
    v1->f0x20_64 = (uint64_t)sub_144105820;
    v1->f0x58_64 = (uint64_t)sub_1404245c0;
    v1->f0x74_32 = 0x4f3bb669;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, ((struct s_140006c10_32 *)(*(uint64_u *)&g_1499aade0)));
    return;
}
