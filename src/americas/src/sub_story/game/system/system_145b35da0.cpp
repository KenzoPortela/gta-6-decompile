#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/weapons/weapons_1449503e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1449503f0.h"
#include "americas/src/sub_story/game/animation/animation_144950400.h"
#include "americas/src/sub_story/game/animation/animation_144950460.h"
#include "americas/src/sub_story/game/streaming/streaming_145e862f0.h"

uint64_t sub_145b35da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da9a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da9a98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e862f0)), ((uint64_t)(sub_1449503e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da96a1 = sub_145b35e30();
        *(uint64_u *)&g_146da96fd = sub_141a1aea0();
        *(uint64_u *)&g_146da9759 = sub_141a1aea0();
        *(uint64_u *)&g_146da97b5 = sub_141a1aea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b35e30(void)
{
    return sub_145b35e40();
}

uint64_t sub_145b35e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da95f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da95f8)), ((uint64_t)(sub_1449503f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144950400)), ((uint64_t)(sub_144950460)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da94ad = sub_141a1aea0();
        *(uint64_u *)&g_146da9509 = sub_141a1aea0();
    }
    return (uint64_t)v1;
}
