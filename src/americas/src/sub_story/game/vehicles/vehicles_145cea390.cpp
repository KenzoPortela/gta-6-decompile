#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cea390.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141731d70.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab120.h"
#include "americas/src/sub_story/game/script/script_142ac3690.h"
#include "americas/src/sub_story/game/script/script_142ac36a0.h"

uint64_t sub_145cea390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ae968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ae968)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419ab120)), ((uint64_t)(sub_142ac3690)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ae897 = sub_141731d70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179cc80());
    }
    return (uint64_t)v1;
}
