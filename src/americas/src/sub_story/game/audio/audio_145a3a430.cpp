#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3a430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/control/control_1423379e0.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145890da0.h"

uint64_t sub_145a3a430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468670a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468670a8)), ((uint64_t)(class_1461be3e0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423379f0)), ((uint64_t)(sub_142337a20)), ((uint64_t)(sub_142337a30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3a490());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a490(void)
{
    return sub_145a3a4a0();
}

uint64_t sub_145a3a4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867088)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_14686704f = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a3a4f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a4f0(void)
{
    return sub_145a3a500();
}

uint64_t sub_145a3a500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890da0());
    }
    return (uint64_t)v1;
}
