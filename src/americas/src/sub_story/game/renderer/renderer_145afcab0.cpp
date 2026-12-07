#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afcab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f150.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14134bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a70d0.h"
#include "americas/src/sub_story/game/task/ai_141731d70.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/script/script_142ac3880.h"
#include "americas/src/sub_story/game/script/script_142ac3890.h"

uint64_t sub_145afcab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ae5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ae5a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14134bbb0)), ((uint64_t)(sub_142ac3880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469ae521 = sub_145afcb20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179cc80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afcb20(void)
{
    return sub_145afcb30();
}

uint64_t sub_145afcb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ae3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ae3e8)), ((uint64_t)(sub_142ac3980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac3990)), ((uint64_t)(sub_1415a70d0)), ((uint64_t)(sub_142ac39c0)));
        *(uint64_u *)&g_1469ae341 = sub_141731d70();
    }
    return (uint64_t)v1;
}
