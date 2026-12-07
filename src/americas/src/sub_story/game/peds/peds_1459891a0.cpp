#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459891a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141436d90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_142353bc0.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/network/network_14256d200.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2610.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2660.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad26a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3000.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3010.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad30a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad30e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3110.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3120.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3150.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3160.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3170.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad31b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad31c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad31f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3200.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3230.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ee010.h"
#include "americas/src/sub_story/game/frontend/frontend_145807510.h"
#include "americas/src/sub_story/game/peds/peds_145872900.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd060.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1400.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1410.h"

uint64_t sub_1459891a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146997ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146997ea0)), ((uint64_t)(sub_145ec1400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad2610)), ((uint64_t)(sub_142ad2660)), ((uint64_t)(sub_142ad26a0)));
        *(uint64_u *)&g_146997a23 = sub_145989260();
        *(uint64_u *)&g_146997a7f = sub_145989250();
        *(uint64_u *)&g_146997b03 = sub_145989250();
        *(uint64_u *)&g_146997bcb = sub_145989270();
        *(uint64_u *)&g_146997c93 = sub_145989280();
        *(uint64_u *)&g_146997d5b = sub_145989290();
        *(uint64_u *)&g_146997e23 = sub_1459892a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145989250(void)
{
    return sub_1459892b0();
}

uint64_t sub_145989260(void)
{
    return sub_145989320();
}

uint64_t sub_145989270(void)
{
    return sub_1459894e0();
}

uint64_t sub_145989280(void)
{
    return sub_145989480();
}

uint64_t sub_145989290(void)
{
    return sub_1459893c0();
}

uint64_t sub_1459892a0(void)
{
    return sub_145989370();
}

uint64_t sub_1459892b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146997938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146997938)), ((uint64_t)(sub_142ad3000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_145ec1410)), ((uint64_t)(sub_142ad3010)));
        *(uint64_u *)&g_14699782b = sub_145989310();
    }
    return (uint64_t)v1;
}

uint64_t sub_145989310(void)
{
    return sub_145989540();
}

uint64_t sub_145989320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469977b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469977b8)), ((uint64_t)(sub_142ad3090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad30a0)), ((uint64_t)(sub_142353bc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145989370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469979d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469979d0)), ((uint64_t)(sub_142ad2ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459893c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996f28)), ((uint64_t)(sub_142ad31b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad31c0)), ((uint64_t)(sub_141436d90)), ((uint64_t)(sub_142ad31f0)));
        *(uint64_u *)&g_146996eaf = sub_145989420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145989420(void)
{
    return sub_145989430();
}

uint64_t sub_145989430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996d18)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad3200)), ((uint64_t)(sub_145807510)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145989480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146997288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146997288)), ((uint64_t)(sub_142ad3160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad3170)), ((uint64_t)(sub_141728780)), ((uint64_t)(sub_142ad3150)));
        *(uint64_u *)&g_14699720f = sub_145989420();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459894e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146997428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146997428)), ((uint64_t)(sub_142ad3110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad3120)), ((uint64_t)(sub_1457ee010)), ((uint64_t)(sub_142ad3150)));
        *(uint64_u *)&g_1469973a9 = sub_145989420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145989540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469975c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469975c0)), ((uint64_t)(sub_142ad30d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d200)), ((uint64_t)(sub_145ebd060)), ((uint64_t)(sub_142ad30e0)));
        *(uint64_u *)&g_1469974ab = sub_145872970();
        *(uint64_u *)&g_146997547 = sub_145872970();
    }
    return (uint64_t)v1;
}
