#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df4810.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144289ed0.h"
#include "americas/src/sub_story/game/audio/audio_145943ce0.h"

uint64_t sub_145df4810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb5ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb5ea0)), ((uint64_t)(sub_144289e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144289e90)), ((uint64_t)(sub_144289ed0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146cb5cf5 = sub_145943ce0();
    }
    return (uint64_t)v1;
}
