#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141fca910.h"
#include "americas/src/sub_story/game/network/network_1429cb5f0.h"
#include "americas/src/sub_story/game/system/system_14378c520.h"

uint64_t sub_145d92cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc44f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc44f0)), ((uint64_t)(sub_14378c520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb5f0)), ((uint64_t)(sub_141fca910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
