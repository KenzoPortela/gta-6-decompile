#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da19d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_143b54a00.h"
#include "americas/src/sub_story/game/network/network_14586a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ace50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ee0.h"

uint64_t sub_145da19d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c13388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c13388)), ((uint64_t)(sub_145ef8ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143b54a00)));
        *(uint64_u *)&g_146c13307 = sub_1459acf40();
    }
    return (uint64_t)v1;
}
