#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d6b9e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1458167b0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"

uint64_t sub_145d6b9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68a40)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b689c1 = sub_14581cf20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458167b0());
    }
    return (uint64_t)v1;
}
