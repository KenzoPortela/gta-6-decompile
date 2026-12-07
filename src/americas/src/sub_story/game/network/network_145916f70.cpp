#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916f70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e510.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"

uint64_t sub_145916f70(void)
{
    return sub_145916f80();
}

uint64_t sub_145916f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e82e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e82e0)), ((uint64_t)(sub_1404ddc70)));
        *(uint64_u *)&g_1469e8265 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593e370());
    }
    return (uint64_t)v1;
}
