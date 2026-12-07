#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac1f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350300.h"
#include "americas/src/sub_story/game/frontend/frontend_142350310.h"
#include "americas/src/sub_story/game/frontend/frontend_142350320.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac250.h"
#include "americas/src/sub_story/game/network/network_145b2c3b0.h"

uint64_t sub_1458ac1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468626b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468626b8)), ((uint64_t)(sub_142350300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b2c3b0)), ((uint64_t)(sub_142350310)), ((uint64_t)(sub_142350320)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ac250());
    }
    return (uint64_t)v1;
}
