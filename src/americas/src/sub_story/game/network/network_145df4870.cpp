#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df4870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144289dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144289dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e50.h"
#include "americas/src/sub_story/game/audio/audio_145943ce0.h"

uint64_t sub_145df4870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb6260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb6260)), ((uint64_t)(sub_144289dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144289dd0)), ((uint64_t)(sub_144289e20)), ((uint64_t)(sub_144289e50)));
        *(uint64_u *)&g_146cb6039 = sub_145943ce0();
    }
    return (uint64_t)v1;
}
