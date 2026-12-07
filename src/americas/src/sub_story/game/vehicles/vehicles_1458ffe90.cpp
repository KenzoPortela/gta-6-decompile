#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_144618fe0.h"
#include "americas/src/sub_story/game/audio/audio_144618ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"

uint64_t sub_1458ffe90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d41368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d41368)), ((uint64_t)(sub_144618fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618ff0)), ((uint64_t)(sub_144619020)), ((uint64_t)(sub_144619030)));
        *(uint64_u *)&g_146d411c8 = sub_140435740();
        *(uint64_u *)&g_146d41250 = sub_14582ef00();
        *(uint64_u *)&g_146d412ec = sub_1458fff10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458fff10(void)
{
    return sub_1458ffe90();
}
