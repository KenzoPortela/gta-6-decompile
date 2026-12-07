#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca28a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/control/control_1423295e0.h"
#include "americas/src/sub_story/game/control/control_1423295f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c6650.h"
#include "americas/src/sub_story/game/task/ai_145ca2d20.h"

uint64_t sub_145ca28a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869038)), ((uint64_t)(sub_1423295e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca2d20)), ((uint64_t)(sub_1423295f0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146869017, 0xf45b030d, 240, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6650());
    }
    return (uint64_t)v1;
}
