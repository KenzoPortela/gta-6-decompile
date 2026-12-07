#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7f8a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9a20.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141911c00.h"
#include "americas/src/sub_story/game/network/network_141912390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14494f5e0.h"
#include "americas/src/sub_story/game/network/network_1458627c0.h"

uint64_t sub_145e7f8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db4230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db4230)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141911c00)), ((uint64_t)(sub_14494f5e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db41a2 = sub_1458627c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141912390());
    }
    return (uint64_t)v1;
}
