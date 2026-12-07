#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_143602050.h"

uint64_t sub_1458bb6e0(void)
{
    return sub_1458bb6f0();
}

uint64_t sub_1458bb6f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b60480;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b60480, sub_14067edf0);
        *(uint64_u *)&g_146b60447 = sub_140435740();
    }
    return (uint64_t)v1;
}
