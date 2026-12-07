#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d1e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142352330.h"
#include "americas/src/sub_story/game/frontend/frontend_142353050.h"
#include "americas/src/sub_story/game/frontend/frontend_142353060.h"
#include "americas/src/sub_story/game/frontend/frontend_142353090.h"
#include "americas/src/sub_story/game/frontend/frontend_1423530a0.h"
#include "americas/src/sub_story/game/audio/audio_1423827a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"

uint64_t sub_145a8d1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862040)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142352330)), ((uint64_t)(sub_142352390)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_146862007 = sub_145a8d250();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8d250(void)
{
    return sub_145a8d260();
}

uint64_t sub_145a8d260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861fb0)), ((uint64_t)(class_1461bc710__vf29)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353060)), ((uint64_t)(sub_142353090)), ((uint64_t)(sub_1423530a0)));
        *(uint64_u *)&g_146861ec9 = sub_145a8d2d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8d2d0(void)
{
    return sub_145a8d2e0();
}

uint64_t sub_145a8d2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d580)), ((uint64_t)(sub_1423827c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423827d0)), ((uint64_t)(sub_142382800)), ((uint64_t)(sub_142382810)));
        *(uint64_u *)&g_14687d3db = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
