#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3fe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca520.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca550.h"

uint64_t sub_145aa3fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b81e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b81e8)), ((uint64_t)(sub_1425ca4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425ca4e0)), ((uint64_t)(sub_1425ca520)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468b816f = sub_145aa4040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4040(void)
{
    return sub_145aa4050();
}

uint64_t sub_145aa4050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b8120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b8120)), ((uint64_t)(sub_1425ca550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
