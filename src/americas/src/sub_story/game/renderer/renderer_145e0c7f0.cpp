#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0c7f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14434b820.h"
#include "americas/src/sub_story/game/scene/scene_14434b850.h"
#include "americas/src/sub_story/game/scene/scene_14434b860.h"
#include "americas/src/sub_story/game/renderer/renderer_145774730.h"
#include "americas/src/sub_story/game/renderer/renderer_145774740.h"
#include "americas/src/sub_story/game/renderer/renderer_145774750.h"
#include "americas/src/sub_story/game/network/network_145812780.h"

uint64_t sub_145e0c7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3d50)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434b820)), ((uint64_t)(sub_14434b850)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce3c5b = sub_145812780();
        *(uint64_u *)&g_146ce3cb7 = sub_145774730();
        *(uint64_u *)&g_146ce3d13 = sub_145774740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145774750());
    }
    return (uint64_t)v1;
}
