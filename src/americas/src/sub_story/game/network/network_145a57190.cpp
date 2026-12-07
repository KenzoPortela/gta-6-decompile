#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57190.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef02a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef02b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef02e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef02f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0300.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0330.h"
#include "americas/src/sub_story/game/scene/scene_145ecf5b0.h"

uint64_t sub_145a57190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a73d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a73d28)), ((uint64_t)(sub_145ecf5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef01d0)), ((uint64_t)(sub_142ef0200)), ((uint64_t)(sub_142ef0210)));
        *(uint64_u *)&g_146a7364b = sub_145a57200();
        *(uint64_u *)&g_146a73713 = sub_145a57210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57200(void)
{
    return sub_145a57270();
}

uint64_t sub_145a57210(void)
{
    return sub_145a57220();
}

uint64_t sub_145a57220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a733d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a733d0)), ((uint64_t)(sub_142ef02f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef0300)), ((uint64_t)(sub_142ef0330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a73558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a73558)), ((uint64_t)(sub_142ef02a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef02b0)), ((uint64_t)(sub_142ef02e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
