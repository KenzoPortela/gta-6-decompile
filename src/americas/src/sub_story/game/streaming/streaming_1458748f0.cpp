#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458748f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_143cee430.h"
#include "americas/src/sub_story/game/system/system_1456e1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874960.h"
#include "americas/src/sub_story/game/network/network_145efcba0.h"

uint64_t sub_1458748f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f950)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee430)), ((uint64_t)(sub_145efcba0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c2f8d3 = sub_145874960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874960());
    }
    return (uint64_t)v1;
}
