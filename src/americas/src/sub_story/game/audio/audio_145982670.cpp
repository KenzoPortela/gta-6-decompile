#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145982670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142334190.h"
#include "americas/src/sub_story/game/control/control_1423341a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f8390.h"

uint64_t sub_145982670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867ca8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867ca8)), ((uint64_t)(class_1461b90f0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423341a0)), ((uint64_t)(sub_1423341d0)), ((uint64_t)(sub_1423341e0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459826d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459826d0(void)
{
    return sub_1459826e0();
}

uint64_t sub_1459826e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867c60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f8390());
    }
    return (uint64_t)v1;
}
