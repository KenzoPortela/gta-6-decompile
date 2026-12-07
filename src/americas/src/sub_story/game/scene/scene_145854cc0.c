#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2bd0.h"
#include "americas/src/sub_story/game/stats/stats_14586e3a0.h"

uint64_t sub_145854cc0(void)
{
    return sub_145854cd0();
}

uint64_t sub_145854cd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac7d88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac7d88, sub_1408cefd0);
        *(uint64_u *)&g_146ac7d4e = sub_14586e410();
    }
    return (uint64_t)v1;
}
