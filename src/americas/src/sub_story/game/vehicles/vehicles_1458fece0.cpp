#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ed2170.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142993d40.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b20.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b30.h"
#include "americas/src/sub_story/game/animation/animation_142bb1b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/scene/scene_1431c23c0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2a70.h"
#include "americas/src/sub_story/game/scene/scene_1431c2aa0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2af0.h"
#include "americas/src/sub_story/game/task/ai_1431c64e0.h"
#include "americas/src/sub_story/game/task/ai_1431c64f0.h"
#include "americas/src/sub_story/game/task/ai_1431c65f0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7270.h"
#include "americas/src/sub_story/game/peds/peds_1431c7280.h"
#include "americas/src/sub_story/game/audio/audio_1431c7290.h"
#include "americas/src/sub_story/game/audio/audio_1431c72c0.h"
#include "americas/src/sub_story/game/peds/peds_1431c77d0.h"
#include "americas/src/sub_story/game/peds/peds_1431c77e0.h"
#include "americas/src/sub_story/game/animation/animation_143984560.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"
#include "americas/src/sub_story/game/text/text_1458d4220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901880.h"
#include "americas/src/sub_story/game/animation/animation_145b25d40.h"
#include "americas/src/sub_story/game/physics/physics_145ba5a80.h"
#include "americas/src/sub_story/game/scene/scene_145d3f300.h"

uint64_t sub_1458fece0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad2818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad2818)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c23c0)), ((uint64_t)(sub_145ba5a80)), ((uint64_t)(sub_1457980f0)));
        *(uint8_t *)&g_146ad27ef = 7;
        *(uint32_u *)&g_146ad27fe = 369;
        *(uint64_u *)&g_146ad279a = sub_1458fed70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fed60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fed60(void)
{
    return sub_1458fedd0();
}

uint64_t sub_1458fed70(void)
{
    return sub_1458fed80();
}

uint64_t sub_1458fed80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6c00)), ((uint64_t)(sub_1431c65f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fedd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad1740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad1740)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c2a70)), ((uint64_t)(sub_145d3f300)), ((uint64_t)(sub_1457980f0)));
        *(uint8_t *)&g_146ad05e2 = 7;
        *(uint32_u *)&g_146ad05f1 = 246;
        *(uint64_u *)&g_146ad058d = sub_1458ff040();
        *(uint8_t *)&g_146ad06ce = 7;
        *(uint32_u *)&g_146ad06dd = 244;
        *(uint64_u *)&g_146ad0679 = sub_1458c1fc0();
        *(uint64_u *)&g_146ad0774 = sub_1458ff050();
        *(uint8_t *)&g_146ad0800 = 7;
        *(uint32_u *)&g_146ad080f = 247;
        *(uint8_t *)&g_146ad0877 = 7;
        *(uint32_u *)&g_146ad0886 = 248;
        *(uint8_t *)&g_146ad0913 = 8;
        *(uint32_u *)&g_146ad0922 = 240;
        *(uint64_u *)&g_146ad08be = sub_1458d47b0();
        *(uint8_t *)&g_146ad09af = 8;
        *(uint32_u *)&g_146ad09be = 242;
        *(uint64_u *)&g_146ad095a = sub_1458ff060();
        *(uint8_t *)&g_146ad0a17 = 7;
        *(uint32_u *)&g_146ad0a26 = 249;
        *(uint8_t *)&g_146ad0a7f = 7;
        *(uint32_u *)&g_146ad0a8e = 250;
        *(uint8_t *)&g_146ad0b1b = 7;
        *(uint32_u *)&g_146ad0b2a = 251;
        *(uint64_u *)&g_146ad0ac6 = sub_1458d4230();
        *(uint8_t *)&g_146ad0bb7 = 7;
        *(uint32_u *)&g_146ad0bc6 = 252;
        *(uint64_u *)&g_146ad0b62 = sub_1458d4240();
        *(uint8_t *)&g_146ad0c53 = 7;
        *(uint32_u *)&g_146ad0c62 = 253;
        *(uint64_u *)&g_146ad0bfe = sub_1458d4220();
        *(uint8_t *)&g_146ad0cef = 7;
        *(uint32_u *)&g_146ad0cfe = 254;
        *(uint64_u *)&g_146ad0c9a = sub_1458ff070();
        *(uint8_t *)&g_146ad0d8b = 7;
        *(uint32_u *)&g_146ad0d9a = 255;
        *(uint64_u *)&g_146ad0d36 = sub_1458ff080();
        *(uint8_t *)&g_146ad0e27 = 7;
        *(uint32_u *)&g_146ad0e36 = 256;
        *(uint64_u *)&g_146ad0dd2 = sub_1458d4250();
        *(uint8_t *)&g_146ad0ec3 = 7;
        *(uint32_u *)&g_146ad0ed2 = 257;
        *(uint64_u *)&g_146ad0e6e = sub_1458d4220();
        *(uint8_t *)&g_146ad0f5f = 7;
        *(uint32_u *)&g_146ad0f6e = 258;
        *(uint64_u *)&g_146ad0f0a = sub_1458ff090();
        *(uint8_t *)&g_146ad15e5 = 7;
        *(uint32_u *)&g_146ad15f4 = 259;
        *(uint64_u *)&g_146ad1590 = sub_1458ff0a0();
        *(uint8_t *)&g_146ad1681 = 7;
        *(uint32_u *)&g_146ad1690 = 260;
        *(uint64_u *)&g_146ad162c = sub_1458ff0b0();
        *(uint8_t *)&g_146ad171d = 7;
        *(uint32_u *)&g_146ad172c = 261;
        *(uint64_u *)&g_146ad16c8 = sub_1458ff030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4890());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff030(void)
{
    return sub_1458ff0c0();
}

uint64_t sub_1458ff040(void)
{
    return sub_1458ff140();
}

uint64_t sub_1458ff050(void)
{
    return sub_1458ff1a0();
}

uint64_t sub_1458ff060(void)
{
    return sub_1458ff330();
}

uint64_t sub_1458ff070(void)
{
    return sub_1458ff1f0();
}

uint64_t sub_1458ff080(void)
{
    return sub_1458ff240();
}

uint64_t sub_1458ff090(void)
{
    return sub_1458ff2e0();
}

uint64_t sub_1458ff0a0(void)
{
    return sub_1458ff290();
}

uint64_t sub_1458ff0b0(void)
{
    return sub_1458ff390();
}

uint64_t sub_1458ff0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad35b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad35b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff110());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff110(void)
{
    return ((uint64_t)(sub_1458ff120()));
}

struct class_14659e650 *sub_1458ff120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3590));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3590)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458ff140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4de8)), ((uint64_t)(sub_1431c7280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7290)), ((uint64_t)(sub_1431c72c0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ac4d73, 0xe4df46d5, 192, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bee10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bee10)), ((uint64_t)(sub_142bb1b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb1b30)), ((uint64_t)(sub_142bb1b60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac3c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac3c00)), ((uint64_t)(sub_1431c77e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef30d0)), ((uint64_t)(sub_140ed2170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac3cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac3cb8)), ((uint64_t)(sub_1431c77d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993d10)), ((uint64_t)(sub_142993d40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6ef0)), ((uint64_t)(sub_1431c64e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c64f0)), ((uint64_t)(sub_1431c6520)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad04c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad04c8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c2aa0)), ((uint64_t)(sub_145b25d40)), ((uint64_t)(sub_1457e6b20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4ee0)), ((uint64_t)(sub_1431c7270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146ac4e39 = sub_1458c1fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ff390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bda258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bda258)), ((uint64_t)(sub_143984560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bda21d = sub_145901e90();
    }
    return (uint64_t)v1;
}
