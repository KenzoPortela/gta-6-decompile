#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d300.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/streaming/streaming_142355b00.h"
#include "americas/src/sub_story/game/streaming/streaming_142355b30.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"

uint64_t sub_145836d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146860d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146860d70)), ((uint64_t)(sub_1422ffbd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142355b00)), ((uint64_t)(sub_142355b30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146860d37 = sub_14130d300();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871d60());
    }
    return (uint64_t)v1;
}
