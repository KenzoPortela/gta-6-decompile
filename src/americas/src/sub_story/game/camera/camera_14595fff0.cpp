#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14595fff0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/physics/physics_145ebc600.h"
#include "americas/src/sub_story/game/physics/physics_145ebc620.h"

uint64_t sub_14595fff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692a7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692a7d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142808fa0)), ((uint64_t)(sub_142808fd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692a741 = sub_145960080();
        *(uint64_u *)&g_14692a79d = sub_145960090();
        sub_141293be0(&g_14692a6fd, 0x2195b335);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145960080(void)
{
    return sub_145960160();
}

uint64_t sub_145960090(void)
{
    return sub_1459600a0();
}

uint64_t sub_1459600a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692a478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692a478)), ((uint64_t)(sub_142808fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14692a3f7 = sub_145960100();
    }
    return (uint64_t)v1;
}

uint64_t sub_145960100(void)
{
    return sub_145960110();
}

uint64_t sub_145960110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692a368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692a368)), ((uint64_t)(sub_142808ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142809000)), ((uint64_t)(sub_145ebc600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145960160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692a170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692a170)), ((uint64_t)(sub_142809040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142809050)), ((uint64_t)(sub_142809080)), ((uint64_t)(sub_142809090)));
        *(uint64_u *)&g_146929d59 = sub_145960220();
        *(uint64_u *)&g_146929ed0 = sub_145960230();
        *(uint64_u *)&g_146929f70 = sub_145960210();
        *(uint64_u *)&g_146929fcc = sub_145960210();
        *(uint64_u *)&g_14692a028 = sub_145960210();
        *(uint64_u *)&g_14692a084 = sub_145960210();
        *(uint64_u *)&g_14692a0e0 = sub_145960210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145960210(void)
{
    return sub_145960240();
}

uint64_t sub_145960220(void)
{
    return sub_1459602a0();
}

uint64_t sub_145960230(void)
{
    return sub_1459602f0();
}

uint64_t sub_145960240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146929bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146929bc0)), ((uint64_t)(sub_1428091e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428091f0)), ((uint64_t)(sub_142809220)), ((uint64_t)(sub_142809240)));
        *(uint64_u *)&g_146929b83 = sub_141139e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459602a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146929b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146929b38)), ((uint64_t)(sub_142809270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142809280)), ((uint64_t)(sub_145ebc620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459602f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146929ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146929ca0)), ((uint64_t)(sub_1428091d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
