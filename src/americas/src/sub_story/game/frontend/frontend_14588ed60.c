#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ed60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_14364ad30.h"

uint64_t sub_14588ed60(void)
{
    return sub_14588ed70();
}

uint64_t sub_14588ed70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b691c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b691c0, sub_14067edf0);
        *(uint64_u *)&g_146b69183 = sub_140435740();
    }
    return (uint64_t)v1;
}
