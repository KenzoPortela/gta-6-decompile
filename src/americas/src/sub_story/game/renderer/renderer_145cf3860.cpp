#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7d60.h"
#include "americas/src/sub_story/game/animation/animation_145873e00.h"
#include "americas/src/sub_story/game/camera/camera_145885230.h"
#include "americas/src/sub_story/game/stats/stats_14589b850.h"
#include "americas/src/sub_story/game/streaming/streaming_145beec90.h"
#include "americas/src/sub_story/game/animation/animation_145ec4740.h"

uint64_t sub_145cf3860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cee98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cee98)), ((uint64_t)(sub_145ec4740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142be7d60)));
        *(uint64_u *)&g_1469cec8b = sub_145873e00();
        *(uint64_u *)&g_1469ced53 = sub_145885230();
        *(uint64_u *)&g_1469cee1b = sub_14589b850();
    }
    return (uint64_t)v1;
}
