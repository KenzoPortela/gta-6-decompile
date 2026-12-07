#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e99d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143c4b2b0.h"
#include "americas/src/sub_story/game/animation/animation_144ca63e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/renderer/renderer_145831dc0.h"

uint64_t sub_145e99d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de98d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de98d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca63e0)), ((uint64_t)(sub_144ca6420)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de9897 = sub_145774760();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145831dc0());
    }
    return (uint64_t)v1;
}
