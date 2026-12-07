#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f32d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_144ca7400.h"
#include "americas/src/sub_story/game/text/text_144ca7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ee60.h"

uint64_t sub_1458f32d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7c30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7400)), ((uint64_t)(sub_144ca7440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de7bf3 = sub_14586ee60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f3340());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f3340(void)
{
    return ((uint64_t)(sub_1458f3350()));
}

struct class_14659e650 *sub_1458f3350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7bb0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7bb0)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}
