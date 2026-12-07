#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d30d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/network/network_145884610.h"
#include "americas/src/sub_story/game/network/network_1458933f0.h"

uint64_t sub_145d30d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac2370)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316d430)), ((uint64_t)(sub_14316d460)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ac2333 = sub_1458933f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145884610());
    }
    return (uint64_t)v1;
}
