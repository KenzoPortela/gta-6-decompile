#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14586e090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/task/ai_1409add40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413c42a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413df320.h"
#include "americas/src/sub_story/game/renderer/renderer_1413df330.h"
#include "americas/src/sub_story/game/renderer/renderer_14176afc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423011e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423011f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142301290.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012b0.h"

uint64_t sub_14586e090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859460)), ((uint64_t)(sub_1413df320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14176afc0)), ((uint64_t)(sub_1423011e0)), ((uint64_t)(sub_1423011f0)));
        *(uint64_u *)&g_146859359 = sub_14586e110();
        *(uint64_u *)&g_1468593b5 = sub_14586e110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e120());
    }
    return (uint64_t)v1;
}

uint64_t sub_14586e110(void)
{
    return sub_14586e150();
}

uint64_t sub_14586e120(void)
{
    return ((uint64_t)(sub_14586e130()));
}

struct class_14659e650 *sub_14586e130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859310));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859310)), ((uint64_t)(sub_1413df320)));
}

uint64_t sub_14586e150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468592e0));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468592e0)), ((uint64_t)(class_1461a9078__vf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413c42a0)), ((uint64_t)(sub_1423012a0)), ((uint64_t)(sub_1423012b0)));
        *(uint64_u *)&g_1468591a9 = sub_14586e1f0();
        *(uint64_u *)&g_146859205 = sub_14586e1e0();
        *(uint64_u *)&g_146859261 = sub_14586e110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(((uint64_t)(sub_14586e220())));
    }
    return (uint64_t)v1;
}

uint64_t sub_14586e1e0(void)
{
    return ((uint64_t)(sub_14586e200()));
}

uint64_t sub_14586e1f0(void)
{
    return ((uint64_t)(sub_14586e230()));
}

struct class_14659e650 *sub_14586e200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859490));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859490)), ((uint64_t)(sub_140d0bea0)));
    }
    return v1;
}

struct class_14659e650 *sub_14586e220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859138));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859138)), ((uint64_t)(sub_1413df320)));
}

struct class_14659e650 *sub_14586e230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859990));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859990)), ((uint64_t)(sub_1409add40)));
    }
    return v1;
}
