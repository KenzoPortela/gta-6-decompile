#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a98030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e250.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e260.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e270.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e430.h"
#include "americas/src/sub_story/game/vfx/vfx_145935750.h"

uint64_t sub_145a98030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862e88)), ((uint64_t)(sub_14234e250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145935750)), ((uint64_t)(sub_14234e260)), ((uint64_t)(sub_14234e270)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a98090());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a98090(void)
{
    return sub_145a980a0();
}

uint64_t sub_145a980a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862dc0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
