#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bcdd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd050.h"
#include "americas/src/sub_story/game/system/system_1425ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca330.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca360.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca3d0.h"
#include "americas/src/sub_story/game/physics/physics_1425ca3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca430.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca440.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca470.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_1459bcdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8a48)), ((uint64_t)(sub_145eb6f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca2f0)), ((uint64_t)(sub_1425ca330)), ((uint64_t)(sub_1425ca360)));
        *(uint64_u *)&g_1468b88c5 = sub_1459bce40();
        *(uint64_u *)&g_1468b8989 = sub_1459bce40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bce40(void)
{
    return sub_1459bce50();
}

uint64_t sub_1459bce50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8840)), ((uint64_t)(sub_1425ca3d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca3e0)), ((uint64_t)(sub_1416bd050)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b874d = sub_1459bceb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bceb0(void)
{
    return sub_1459bcec0();
}

uint64_t sub_1459bcec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b84a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b84a8)), ((uint64_t)(sub_1425ca430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca440)), ((uint64_t)(sub_1425ca470)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
