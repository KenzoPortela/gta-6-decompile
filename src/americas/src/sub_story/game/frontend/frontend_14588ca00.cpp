#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_14100ac70.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a8a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/camera/camera_143b639d0.h"
#include "americas/src/sub_story/game/camera/camera_143b642c0.h"
#include "americas/src/sub_story/game/camera/camera_143b642d0.h"
#include "americas/src/sub_story/game/camera/camera_143b64610.h"
#include "americas/src/sub_story/game/scene/scene_145da1c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9180.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91b0.h"

uint64_t sub_14588ca00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0d110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0d110)), ((uint64_t)(sub_145ef9180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cde20)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_143b639d0)));
        *(uint64_u *)&g_146c0d08f = sub_14588ca60();
    }
    return (uint64_t)v1;
}

uint64_t sub_14588ca60(void)
{
    return sub_14588ca70();
}

uint64_t sub_14588ca70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0cfa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0cfa0)), ((uint64_t)(sub_143b64270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b64280)), ((uint64_t)(sub_14100ac70)), ((uint64_t)(sub_143b642b0)));
        *(uint64_u *)&g_146c0c83f = sub_14588cb10();
        *(uint64_u *)&g_146c0cbda = sub_14588cb20();
        *(uint64_u *)&g_146c0ccee = sub_14588cb10();
        sub_141293be0(&g_146c0cd7e, 0xe4df46d5);
        sub_141293be0(&g_146c0cda6, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_14588cb10(void)
{
    return sub_14588cb30();
}

uint64_t sub_14588cb20(void)
{
    return sub_14588cb80();
}

uint64_t sub_14588cb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c0e0)), ((uint64_t)(sub_145ef91b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da1c40)), ((uint64_t)(sub_143b64610)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14588cb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0c788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0c788)), ((uint64_t)(sub_143b642c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207a8a0)), ((uint64_t)(sub_143b642d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
