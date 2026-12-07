#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9a8c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b80.h"
#include "americas/src/sub_story/game/network/network_145f02790.h"
#include "americas/src/sub_story/game/network/network_145f027c0.h"

uint64_t sub_145a9a8c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c748c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c748c8)), ((uint64_t)(sub_144055b50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcdef0)), ((uint64_t)(sub_142fcdf20)), ((uint64_t)(sub_144055b60)));
        *(uint64_u *)&g_146c74849 = sub_145a9a960();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a9a970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9a960(void)
{
    return sub_145a9a980();
}

void sub_145a9a970(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145f02790;
    return;
}

uint64_t sub_145a9a980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74798)), ((uint64_t)(sub_144055b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055b80)), ((uint64_t)(sub_145f027c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
