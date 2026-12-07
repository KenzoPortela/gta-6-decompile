#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0f6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2280.h"
#include "americas/src/sub_story/game/peds/peds_1456eb670.h"
#include "americas/src/sub_story/game/control/control_145869740.h"
#include "americas/src/sub_story/game/animation/animation_145872980.h"

uint64_t sub_145d0f6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27f78)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145872980)), ((uint64_t)(sub_142dd2280)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a27dd0, 0xcf1e51de, 128, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145869740());
    }
    return (uint64_t)v1;
}
