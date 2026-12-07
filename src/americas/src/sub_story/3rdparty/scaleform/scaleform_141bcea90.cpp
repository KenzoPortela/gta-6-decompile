#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcea90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/text/text_144ca7a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7da0.h"
#include "americas/src/sub_story/game/peds/peds_145f39c60.h"

uint64_t sub_141bcea90(void)
{
    return sub_141bceaa0();
}

uint64_t sub_141bceaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de74f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de74f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7a80)), ((uint64_t)(sub_145f39c60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de7403 = sub_141a755a0();
        *(uint64_u *)&g_146de745f = sub_141a755a0();
        *(uint64_u *)&g_146de74bb = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b7e40());
    }
    return (uint64_t)v1;
}
