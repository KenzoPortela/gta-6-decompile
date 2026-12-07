#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b19fe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_142643bb0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1446aa3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1446aa400.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145817e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6d70.h"

uint64_t sub_145b19fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77788)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bb6d70)), ((uint64_t)(sub_142643bb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f264a = sub_145b1a050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1a050(void)
{
    return sub_145b1a060();
}

uint64_t sub_145b1a060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d742f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d742f0)), ((uint64_t)(sub_1446aa3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa3d0)), ((uint64_t)(sub_1446aa400)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d73013, 0x60767746, 0, sub_140004380);
        sub_141293be0(&g_146d7303b, 0x95fca283);
    }
    return (uint64_t)v1;
}
