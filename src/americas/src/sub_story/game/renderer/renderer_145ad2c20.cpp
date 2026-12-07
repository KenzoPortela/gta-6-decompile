#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9190.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fdc0.h"
#include "americas/src/sub_story/game/animation/animation_145969320.h"

uint64_t sub_145ad2c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6e50)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412a9190)), ((uint64_t)(sub_14249fc50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2c80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2c80(void)
{
    return sub_145ad2c90();
}

uint64_t sub_145ad2c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6d68)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249fd90)), ((uint64_t)(sub_14249fdc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145969320());
    }
    return (uint64_t)v1;
}
