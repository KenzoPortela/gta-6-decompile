#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9f7f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f2cb0.h"
#include "americas/src/sub_story/game/control/control_1422f2cc0.h"
#include "americas/src/sub_story/game/control/control_1422f2cf0.h"
#include "americas/src/sub_story/game/text/text_1459ba530.h"
#include "americas/src/sub_story/game/weapons/weapons_145ca0aa0.h"

uint64_t sub_145c9f7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685c280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685c280)), ((uint64_t)(sub_1422f2cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0aa0)), ((uint64_t)(sub_1422f2cc0)), ((uint64_t)(sub_1422f2cf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ba530());
    }
    return (uint64_t)v1;
}
