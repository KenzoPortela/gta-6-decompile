#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"

uint64_t sub_141585360(void)
{
    return sub_141585370();
}

uint64_t sub_141585370(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d446c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d446c0, sub_14067edf0);
        *(uint64_u *)&g_146d445dd = sub_145832780();
    }
    return (uint64_t)v1;
}
