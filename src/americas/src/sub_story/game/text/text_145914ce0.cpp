#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145914ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a020.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/text/text_142ae60c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6110.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6120.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae62f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae9a00.h"
#include "americas/src/sub_story/game/script/script_142ae9a40.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145806970.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a79d0.h"
#include "americas/src/sub_story/game/script/script_145cec830.h"
#include "americas/src/sub_story/game/script/script_145ec1c40.h"

uint64_t sub_145914ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146989d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146989d80)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae60c0)), ((uint64_t)(sub_145ec1c40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146989d03 = sub_145914d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914d50(void)
{
    return sub_145914d60();
}

uint64_t sub_145914d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146989c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146989c70)), ((uint64_t)(sub_142ae6220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6230)), ((uint64_t)(sub_142ae6260)), ((uint64_t)(sub_142ae6270)));
        *(uint64_u *)&g_1469897c8 = sub_140435740();
        *(uint64_u *)&g_146989824 = sub_145914e20();
        *(uint64_u *)&g_146989880 = sub_145914e20();
        *(uint64_u *)&g_14698991c = sub_145914e20();
        *(uint64_u *)&g_1469899b8 = sub_145914e30();
        *(uint64_u *)&g_146989b1c = sub_145914e10();
        *(uint64_u *)&g_146989baf = sub_145914e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145914e10(void)
{
    return sub_145914e40();
}

uint64_t sub_145914e20(void)
{
    return sub_145914ea0();
}

uint64_t sub_145914e30(void)
{
    return sub_145914f00();
}

uint64_t sub_145914e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146981328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146981328)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9a40)), ((uint64_t)(sub_145cec830)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145806970());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146981570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146981570)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9a00)), ((uint64_t)(sub_1459a79d0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145806970());
    }
    return (uint64_t)v1;
}

uint64_t sub_145914f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb1c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb1c50)), ((uint64_t)(sub_1441a91c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441a91d0)), ((uint64_t)(sub_1441a9200)), ((uint64_t)(sub_142dd3840)));
    }
    return (uint64_t)v1;
}
