#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0ca0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf1f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141165690.h"
#include "americas/src/sub_story/game/physics/physics_14207e980.h"
#include "americas/src/sub_story/game/physics/physics_143b9f690.h"
#include "americas/src/sub_story/game/physics/physics_143b9f6a0.h"

uint64_t sub_1459a0ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1c150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1c150)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207e980)), ((uint64_t)(sub_143b9f6a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a0d00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0d00(void)
{
    return sub_1459a0d10();
}

uint64_t sub_1459a0d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1c130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1c130)), ((uint64_t)(sub_1408cefd0)));
        *(uint64_u *)&g_146c1c0b7 = sub_141165690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141165690());
    }
    return (uint64_t)v1;
}
